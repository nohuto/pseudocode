/*
 * XREFs of PciType1_GetResources
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciKsrGetValidData
 *     PciReadDeviceConfig
 *     PciResourceFromBar
 *     PciResourceFromRomBar
 *     PciType1_IoBase
 *     PciType1_IoLimit
 */

__int64 __fastcall PciType1_GetResources(__int64 a1, _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int v4; // r15d
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // si
  unsigned int i; // r14d
  char v10; // cl
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v11; // r9
  int v12; // edx
  unsigned int v13; // eax
  _LARGE_INTEGER v14; // r8
  unsigned int v15; // edx
  unsigned int v16; // ecx
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // r10d
  ULONGLONG v20; // r9
  ULONGLONG v21; // rax
  ULONGLONG v22; // r8
  NTSTATUS v23; // eax
  _DWORD v24[20]; // [rsp+20h] [rbp-50h] BYREF
  ULONGLONG v25; // [rsp+B0h] [rbp+40h] BYREF
  ULONGLONG Start; // [rsp+B8h] [rbp+48h] BYREF

  memset(v24, 0, 0x48uLL);
  LODWORD(v25) = 0;
  v4 = 0;
  memset(a2, 0, 0x104uLL);
  Start = 0LL;
  if ( PciKsrGetValidData(a1, &Start, &v25) && (_DWORD)v25 == 1 )
  {
    LOWORD(v24[1]) = *(_WORD *)(Start + 8);
  }
  else
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v24[1], 4u, 2u);
  }
  if ( (v24[1] & 3) == 0 )
  {
    return 0LL;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v24[4], 0x10u, 8u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v24[7], 0x1Cu, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v24[8], 0x20u, 0x14u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v24[14], 0x38u, 4u);
  v8 = v24[1];
  for ( i = 0; i < 2; ++i )
  {
    v7 = a1 + 32LL * i + 760;
    v10 = *(_BYTE *)(v7 + 1);
    v11 = &a2[i];
    if ( v10 && (((v10 - 3) & 0xFB) != 0 || (v8 & 2) != 0) && (v10 != 1 || (v8 & 1) != 0) )
    {
      if ( i )
      {
        v12 = 0;
      }
      else
      {
        v12 = v24[5];
      }
      result = PciResourceFromBar(v24[i + 4], v12, v7, (__int64)v11);
      v4 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    else
    {
      v11->Type = 0;
    }
  }
  if ( *(_BYTE *)(a1 + 1049)
    && (v8 & 1) != 0
    && (PciType1_IoBase((__int64)v24, v6, v7), v13 = PciType1_IoLimit((__int64)v24), v14.LowPart <= v13) )
  {
    a2[9].Type = 1;
    a2[9].ShareDisposition = *(_BYTE *)(a1 + 1050);
    a2[9].Flags = *(_WORD *)(a1 + 1052);
    a2[9].u.Generic.Start = v14;
    a2[9].u.Generic.Length = v13 - v14.LowPart + 1;
  }
  else
  {
    a2[9].Type = 0;
  }
  if ( *(_BYTE *)(a1 + 985)
    && (v8 & 2) != 0
    && (v15 = (LOWORD(v24[8]) << 16) & 0xFFF00000, v16 = (HIWORD(v24[8]) << 16) | 0xFFFFF, v15 <= v16)
    && v15 )
  {
    a2[7].Type = 3;
    a2[7].ShareDisposition = *(_BYTE *)(a1 + 986);
    a2[7].Flags = *(_WORD *)(a1 + 988);
    a2[7].u.Generic.Start.QuadPart = v15;
    a2[7].u.Generic.Length = v16 - v15 + 1;
  }
  else
  {
    a2[7].Type = 0;
  }
  if ( !*(_BYTE *)(a1 + 1017) || (v8 & 2) == 0 )
  {
    goto LABEL_45;
  }
  v25 = 0LL;
  Start = 0LL;
  v17 = 0;
  if ( (v24[9] & 1) != 0 )
  {
    v17 = v24[10];
  }
  HIDWORD(Start) = v17;
  v18 = HIDWORD(v25);
  v19 = (HIWORD(v24[9]) << 16) | 0xFFFFF;
  LODWORD(Start) = (LOWORD(v24[9]) << 16) & 0xFFF00000;
  v20 = Start;
  if ( (v24[9] & 0x10000) != 0 )
  {
    v18 = v24[11];
  }
  v21 = __PAIR64__(v18, v19);
  v25 = v21;
  if ( Start > v21 || !Start )
  {
    goto LABEL_45;
  }
  v22 = v21 - Start + 1;
  if ( v22 > 0xFFFFFFFF0000LL && SHIDWORD(v21) > SHIDWORD(Start) && v19 > ((LOWORD(v24[9]) << 16) & 0xFFF00000) )
  {
    HIDWORD(v25) = HIDWORD(Start);
    v22 = v25 - Start + 1;
  }
  a2[8].Flags = *(_WORD *)(a1 + 1020);
  a2[8].ShareDisposition = *(_BYTE *)(a1 + 1018);
  v23 = RtlCmEncodeMemIoResource(a2 + 8, *(_BYTE *)(a1 + 1017), v22, v20);
  v8 = v24[1];
  v4 = v23;
  if ( v23 < 0 )
  {
LABEL_45:
    a2[8].Type = 0;
  }
  if ( (v8 & 2) != 0 && (v24[14] & 1) != 0 )
  {
    return (unsigned int)PciResourceFromRomBar(v24[14], a1 + 952, (__int64)&a2[6]);
  }
  return v4;
}
