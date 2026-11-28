/*
 * XREFs of PciType1_GetResources @ 0x140018FA0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x140019488 (PciKsrGetValidData.c)
 *     PciResourceFromBar @ 0x1400197A0 (PciResourceFromBar.c)
 *     PciType1_IoBase @ 0x1400202A4 (PciType1_IoBase.c)
 *     PciResourceFromRomBar @ 0x14003A34C (PciResourceFromRomBar.c)
 *     PciType1_IoLimit @ 0x14003B690 (PciType1_IoLimit.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciType1_GetResources(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int v4; // r15d
  __int64 result; // rax
  char v6; // si
  unsigned int i; // r14d
  __int64 v8; // r8
  char v9; // cl
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v10; // r9
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // eax
  _LARGE_INTEGER v15; // r8
  unsigned int v16; // edx
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // r10d
  ULONGLONG v21; // r9
  ULONGLONG v22; // rax
  ULONGLONG v23; // r8
  NTSTATUS v24; // eax
  _DWORD v25[20]; // [rsp+20h] [rbp-50h] BYREF
  ULONGLONG v26; // [rsp+B0h] [rbp+40h] BYREF
  ULONGLONG Start; // [rsp+B8h] [rbp+48h] BYREF

  memset(v25, 0, 0x48uLL);
  LODWORD(v26) = 0;
  v4 = 0;
  memset(a2, 0, 0x104uLL);
  Start = 0LL;
  if ( (unsigned __int8)PciKsrGetValidData(a1, &Start, &v26) && (_DWORD)v26 == 1 )
    LOWORD(v25[1]) = *(_WORD *)(Start + 8);
  else
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[1], 4u, 2u);
  if ( (v25[1] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[4], 0x10u, 8u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[7], 0x1Cu, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[8], 0x20u, 0x14u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[14], 0x38u, 4u);
  v6 = v25[1];
  for ( i = 0; i < 2; ++i )
  {
    v8 = a1 + 32LL * i + 760;
    v9 = *(_BYTE *)(v8 + 1);
    v10 = &a2[i];
    if ( v9 && (((v9 - 3) & 0xFB) != 0 || (v6 & 2) != 0) && (v9 != 1 || (v6 & 1) != 0) )
    {
      if ( i )
        v11 = 0LL;
      else
        v11 = v25[5];
      result = PciResourceFromBar((unsigned int)v25[i + 4], v11, v8, v10);
      v4 = result;
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      v10->Type = 0;
    }
  }
  if ( *(_BYTE *)(a1 + 1049)
    && (v6 & 1) != 0
    && (v12 = PciType1_IoBase(v25), v14 = PciType1_IoLimit(v25, v13, v12), v15.LowPart <= v14) )
  {
    a2[9].Type = 1;
    a2[9].ShareDisposition = *(_BYTE *)(a1 + 1050);
    a2[9].Flags = *(_WORD *)(a1 + 1052);
    a2[9].u.Generic.Start = v15;
    a2[9].u.Generic.Length = v14 - v15.LowPart + 1;
  }
  else
  {
    a2[9].Type = 0;
  }
  if ( *(_BYTE *)(a1 + 985)
    && (v6 & 2) != 0
    && (v16 = (LOWORD(v25[8]) << 16) & 0xFFF00000, v17 = (HIWORD(v25[8]) << 16) | 0xFFFFF, v16 <= v17)
    && v16 )
  {
    a2[7].Type = 3;
    a2[7].ShareDisposition = *(_BYTE *)(a1 + 986);
    a2[7].Flags = *(_WORD *)(a1 + 988);
    a2[7].u.Generic.Start.QuadPart = v16;
    a2[7].u.Generic.Length = v17 - v16 + 1;
  }
  else
  {
    a2[7].Type = 0;
  }
  if ( !*(_BYTE *)(a1 + 1017) || (v6 & 2) == 0 )
    goto LABEL_45;
  v26 = 0LL;
  Start = 0LL;
  v18 = 0;
  if ( (v25[9] & 1) != 0 )
    v18 = v25[10];
  HIDWORD(Start) = v18;
  v19 = HIDWORD(v26);
  v20 = (HIWORD(v25[9]) << 16) | 0xFFFFF;
  LODWORD(Start) = (LOWORD(v25[9]) << 16) & 0xFFF00000;
  v21 = Start;
  if ( (v25[9] & 0x10000) != 0 )
    v19 = v25[11];
  v22 = __PAIR64__(v19, v20);
  v26 = v22;
  if ( Start > v22 || !Start )
    goto LABEL_45;
  v23 = v22 - Start + 1;
  if ( v23 > 0xFFFFFFFF0000LL && SHIDWORD(v22) > SHIDWORD(Start) && v20 > ((LOWORD(v25[9]) << 16) & 0xFFF00000) )
  {
    HIDWORD(v26) = HIDWORD(Start);
    v23 = v26 - Start + 1;
  }
  a2[8].Flags = *(_WORD *)(a1 + 1020);
  a2[8].ShareDisposition = *(_BYTE *)(a1 + 1018);
  v24 = RtlCmEncodeMemIoResource(a2 + 8, *(_BYTE *)(a1 + 1017), v23, v21);
  v6 = v25[1];
  v4 = v24;
  if ( v24 < 0 )
LABEL_45:
    a2[8].Type = 0;
  if ( (v6 & 2) != 0 && (v25[14] & 1) != 0 )
    return (unsigned int)PciResourceFromRomBar(v25[14], a1 + 952, &a2[6]);
  return v4;
}
