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
  char v6; // si
  unsigned int i; // r14d
  _IO_RESOURCE_DESCRIPTOR *v8; // r8
  unsigned __int8 Type; // cl
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v10; // r9
  int v11; // edx
  unsigned int v12; // eax
  _LARGE_INTEGER v13; // r8
  unsigned int v14; // edx
  unsigned int v15; // ecx
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // r10d
  ULONGLONG v19; // r9
  ULONGLONG v20; // rax
  ULONGLONG v21; // r8
  NTSTATUS v22; // eax
  _DWORD v23[20]; // [rsp+20h] [rbp-50h] BYREF
  ULONGLONG v24; // [rsp+B0h] [rbp+40h] BYREF
  ULONGLONG Start; // [rsp+B8h] [rbp+48h] BYREF

  memset(v23, 0, 0x48uLL);
  LODWORD(v24) = 0;
  v4 = 0;
  memset(a2, 0, 0x104uLL);
  Start = 0LL;
  if ( PciKsrGetValidData(a1, &Start, &v24) && (_DWORD)v24 == 1 )
  {
    LOWORD(v23[1]) = *(_WORD *)(Start + 8);
  }
  else
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v23[1], 4u, 2u);
  }
  if ( (v23[1] & 3) == 0 )
  {
    return 0LL;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v23[4], 0x10u, 8u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v23[7], 0x1Cu, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v23[8], 0x20u, 0x14u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v23[14], 0x38u, 4u);
  v6 = v23[1];
  for ( i = 0; i < 2; ++i )
  {
    v8 = (_IO_RESOURCE_DESCRIPTOR *)(a1 + 32LL * i + 760);
    Type = v8->Type;
    v10 = &a2[i];
    if ( Type && (((Type - 3) & 0xFB) != 0 || (v6 & 2) != 0) && (Type != 1 || (v6 & 1) != 0) )
    {
      if ( i )
      {
        v11 = 0;
      }
      else
      {
        v11 = v23[5];
      }
      result = PciResourceFromBar(v23[i + 4], v11, v8, v10);
      v4 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    else
    {
      v10->Type = 0;
    }
  }
  if ( *(_BYTE *)(a1 + 1049)
    && (v6 & 1) != 0
    && (PciType1_IoBase((__int64)v23), v12 = PciType1_IoLimit((__int64)v23), v13.LowPart <= v12) )
  {
    a2[9].Type = 1;
    a2[9].ShareDisposition = *(_BYTE *)(a1 + 1050);
    a2[9].Flags = *(_WORD *)(a1 + 1052);
    a2[9].u.Generic.Start = v13;
    a2[9].u.Generic.Length = v12 - v13.LowPart + 1;
  }
  else
  {
    a2[9].Type = 0;
  }
  if ( *(_BYTE *)(a1 + 985)
    && (v6 & 2) != 0
    && (v14 = (LOWORD(v23[8]) << 16) & 0xFFF00000, v15 = (HIWORD(v23[8]) << 16) | 0xFFFFF, v14 <= v15)
    && v14 )
  {
    a2[7].Type = 3;
    a2[7].ShareDisposition = *(_BYTE *)(a1 + 986);
    a2[7].Flags = *(_WORD *)(a1 + 988);
    a2[7].u.Generic.Start.QuadPart = v14;
    a2[7].u.Generic.Length = v15 - v14 + 1;
  }
  else
  {
    a2[7].Type = 0;
  }
  if ( !*(_BYTE *)(a1 + 1017) || (v6 & 2) == 0 )
  {
    goto LABEL_45;
  }
  v24 = 0LL;
  Start = 0LL;
  v16 = 0;
  if ( (v23[9] & 1) != 0 )
  {
    v16 = v23[10];
  }
  HIDWORD(Start) = v16;
  v17 = HIDWORD(v24);
  v18 = (HIWORD(v23[9]) << 16) | 0xFFFFF;
  LODWORD(Start) = (LOWORD(v23[9]) << 16) & 0xFFF00000;
  v19 = Start;
  if ( (v23[9] & 0x10000) != 0 )
  {
    v17 = v23[11];
  }
  v20 = __PAIR64__(v17, v18);
  v24 = v20;
  if ( Start > v20 || !Start )
  {
    goto LABEL_45;
  }
  v21 = v20 - Start + 1;
  if ( v21 > 0xFFFFFFFF0000LL && SHIDWORD(v20) > SHIDWORD(Start) && v18 > ((LOWORD(v23[9]) << 16) & 0xFFF00000) )
  {
    HIDWORD(v24) = HIDWORD(Start);
    v21 = v24 - Start + 1;
  }
  a2[8].Flags = *(_WORD *)(a1 + 1020);
  a2[8].ShareDisposition = *(_BYTE *)(a1 + 1018);
  v22 = RtlCmEncodeMemIoResource(a2 + 8, *(_BYTE *)(a1 + 1017), v21, v19);
  v6 = v23[1];
  v4 = v22;
  if ( v22 < 0 )
  {
LABEL_45:
    a2[8].Type = 0;
  }
  if ( (v6 & 2) != 0 && (v23[14] & 1) != 0 )
  {
    return (unsigned int)PciResourceFromRomBar(v23[14], a1 + 952, a2 + 6);
  }
  return v4;
}
