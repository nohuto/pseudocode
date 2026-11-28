/*
 * XREFs of PciType1_SetResources @ 0x1C00034E0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciType1_SetResources(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int i; // r8d
  __int64 v5; // r10
  unsigned __int8 Type; // r11
  char v7; // al
  ULONGLONG v8; // rbx
  ULONGLONG v10; // rax
  ULONGLONG v11; // rcx
  int v12; // edx
  unsigned int v13; // edx
  ULONGLONG v14; // rcx
  __int16 v15; // eax^2
  int v16; // ecx
  ULONGLONG v17; // rax
  ULONGLONG v18; // rcx
  unsigned __int64 v19; // rcx
  __int16 v20; // cx
  ULONGLONG v21[4]; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v22[3]; // [rsp+40h] [rbp-40h] BYREF
  __int16 v23; // [rsp+4Ch] [rbp-34h] BYREF
  int v24; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+54h] [rbp-2Ch]
  __int64 v26; // [rsp+5Ch] [rbp-24h]
  unsigned int LowPart; // [rsp+C0h] [rbp+40h] BYREF
  ULONGLONG Start; // [rsp+C8h] [rbp+48h] BYREF

  for ( i = 0; i < 2; ++i )
  {
    v5 = 32LL * i;
    Type = a2[i].Type;
    v7 = *(_BYTE *)(v5 + a1 + 425);
    if ( Type != v7 )
    {
      if ( v7 == 1 )
        v20 = 1;
      else
        v20 = ((v7 - 3) & 0xFB) != 0 ? 0 : 2;
      if ( Type || (*(_WORD *)(a1 + 60) & (unsigned __int16)v20) != 0 )
        return 3221225485LL;
    }
    if ( Type )
    {
      v22[i] = a2[i].u.Generic.Start.LowPart;
      if ( *(_QWORD *)(v5 + a1 + 448) <= 0xFFFFFFFFuLL )
      {
        if ( a2[i].u.Generic.Start.HighPart )
          return 3221225485LL;
      }
      else if ( !i )
      {
        i = 1;
        v22[1] = a2->u.Generic.Start.HighPart;
      }
    }
    else
    {
      v22[i] = 0;
    }
  }
  PciWriteDeviceConfig(a1, (__int64)v22, 0x10u, 8);
  v23 = 255;
  v24 = 0xFFFF;
  v25 = 0xFFFFLL;
  v26 = 0LL;
  if ( a2[9].Type )
  {
    if ( a2[9].u.Generic.Start.HighPart )
      return 3221225485LL;
    v10 = RtlCmDecodeMemIoResource(a2 + 9, &Start);
    if ( v10 )
    {
      v11 = Start;
      v12 = v10 + Start - 1;
    }
    else
    {
      v11 = 4096LL;
      v12 = 0;
    }
    v13 = v12 & 0xFFFFF000;
    Start = v11 & 0xFFFFFFFFFFFFF000uLL;
    LOBYTE(v23) = (unsigned __int16)(v11 & 0xF000) >> 8;
    HIWORD(v26) = HIWORD(v13);
    WORD2(v26) = (v11 & 0xFFFFF000) >> 16;
    HIBYTE(v23) = BYTE1(v13);
  }
  v8 = 0x100000LL;
  if ( a2[7].Type )
  {
    if ( !a2[7].u.Generic.Start.HighPart )
    {
      v14 = RtlCmDecodeMemIoResource(a2 + 7, &Start);
      if ( v14 )
      {
        v15 = WORD1(Start);
        v16 = Start + v14 - 1;
      }
      else
      {
        v15 = 16;
        Start = 0x100000LL;
        HIWORD(v16) = 0;
      }
      LOWORD(v24) = v15 & 0xFFF0;
      HIWORD(v24) = HIWORD(v16) & 0xFFF0;
      goto LABEL_8;
    }
    return 3221225485LL;
  }
LABEL_8:
  if ( a2[8].Type )
  {
    v17 = RtlCmDecodeMemIoResource(a2 + 8, v21);
    if ( v17 )
    {
      v8 = v21[0];
      v18 = v17 + v21[0] - 1;
    }
    else
    {
      v18 = 0LL;
    }
    v19 = v18 & 0xFFFFFFFFFFF00000uLL;
    v21[0] = v8 & 0xFFFFFFFFFFF00000uLL;
    LOWORD(v25) = (v8 & 0xFFF00000) >> 16;
    LODWORD(v26) = HIDWORD(v19);
    HIDWORD(v25) = (v8 & 0xFFFFFFFFFFF00000uLL) >> 32;
    WORD1(v25) = WORD1(v19);
  }
  PciWriteDeviceConfig(a1, (__int64)&v23, 0x1Cu, 2);
  PciWriteDeviceConfig(a1, (__int64)&v24, 0x20u, 20);
  if ( a2[6].Type )
    LowPart = a2[6].u.Generic.Start.LowPart;
  else
    LowPart = 0;
  PciWriteDeviceConfig(a1, (__int64)&LowPart, 0x38u, 4);
  return 0LL;
}
