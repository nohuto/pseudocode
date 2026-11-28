/*
 * XREFs of PciType1_SetResources @ 0x14001D4B0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciEtwLogDevicePciMmioResource @ 0x14002E928 (PciEtwLogDevicePciMmioResource.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciType1_SetResources(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int i; // ebx
  __int64 v5; // r14
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v6; // rsi
  unsigned __int64 v7; // rax
  bool v8; // cf
  bool v9; // zf
  char v10; // al
  unsigned __int8 Type; // dl
  bool v12; // r12
  bool v13; // r13
  __int16 v14; // cx
  __int64 v15; // r9
  ULONGLONG v17; // rax
  ULONGLONG v18; // rcx
  int v19; // ebx
  unsigned int v20; // ebx
  ULONGLONG v21; // rbx
  ULONGLONG v22; // rax
  __int16 v23; // eax^2
  int v24; // r14d
  ULONGLONG v25; // rax
  ULONGLONG v26; // rsi
  unsigned __int64 v27; // rsi
  int v28; // [rsp+20h] [rbp-79h]
  int v29; // [rsp+28h] [rbp-71h]
  int v30; // [rsp+30h] [rbp-69h]
  int v31; // [rsp+38h] [rbp-61h]
  int v32; // [rsp+40h] [rbp-59h]
  int v33; // [rsp+48h] [rbp-51h]
  const wchar_t *v34; // [rsp+50h] [rbp-49h]
  int v35; // [rsp+58h] [rbp-41h]
  ULONGLONG v36; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int64 v37; // [rsp+68h] [rbp-31h]
  _DWORD v38[32]; // [rsp+70h] [rbp-29h] BYREF
  unsigned int LowPart; // [rsp+110h] [rbp+77h] BYREF
  ULONGLONG Start; // [rsp+118h] [rbp+7Fh] BYREF

  Start = 0LL;
  v36 = 0LL;
  memset(v38, 0, 0x48uLL);
  LowPart = 0;
  for ( i = 0; i < 2; ++i )
  {
    v5 = 32LL * i + a1 + 760;
    v6 = &a2[i];
    v7 = *(_QWORD *)(v5 + 24);
    v8 = v7 < 0xFFFFFFFF;
    v9 = v7 == 0xFFFFFFFF;
    v37 = v7;
    v10 = *(_BYTE *)(v5 + 1);
    Type = v6->Type;
    v12 = !v8 && !v9;
    v13 = v10 == 1;
    if ( v6->Type != v10 )
    {
      if ( v10 == 1 )
        v14 = 1;
      else
        v14 = ((v10 - 3) & 0xFB) != 0 ? 0 : 2;
      if ( Type || ((unsigned __int16)v14 & *(_WORD *)(a1 + 68)) != 0 )
      {
        v35 = 54;
        v34 = L"Device failed programming resource: illegal filtering";
        LOBYTE(v33) = 0;
        LOBYTE(v32) = i;
        LOBYTE(v31) = !v8 && !v9;
        LOBYTE(v30) = 0;
        LOBYTE(v29) = v10 == 1;
        LOBYTE(v28) = 1;
        goto LABEL_19;
      }
    }
    if ( Type )
    {
      LOBYTE(v33) = 0;
      LOBYTE(v32) = i;
      LOBYTE(v31) = !v8 && !v9;
      LOBYTE(v30) = 0;
      v38[i + 4] = v6->u.Generic.Start.LowPart;
      LOBYTE(v29) = v10 == 1;
      LOBYTE(v28) = 1;
      PciEtwLogDevicePciMmioResource(a1, 0LL, &a2[i], v5, v28, v29, v30, v31, v32, v33, 0LL, 0);
      if ( v37 <= 0xFFFFFFFF )
      {
        if ( v6->u.Generic.Start.HighPart )
        {
          v35 = 88;
          v34 = L"Device failed programming resource: cannot fit resource greater than 4GB into 32bit BAR";
          LOBYTE(v33) = 0;
          LOBYTE(v32) = i;
          LOBYTE(v31) = v12;
          LOBYTE(v30) = 0;
          LOBYTE(v29) = v13;
          LOBYTE(v28) = 1;
LABEL_19:
          v15 = 32LL * i + a1 + 760;
LABEL_20:
          PciEtwLogDevicePciMmioResource(a1, 3221225485LL, v6, v15, v28, v29, v30, v31, v32, v33, v34, v35);
          return 3221225485LL;
        }
      }
      else if ( !i )
      {
        i = 1;
        v38[5] = v6->u.Generic.Start.HighPart;
      }
    }
    else
    {
      v38[i + 4] = 0;
    }
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v38[4], 0x10u, 8u);
  v6 = a2 + 9;
  LOWORD(v38[7]) = 255;
  v38[8] = 0xFFFF;
  *(_QWORD *)&v38[9] = 0xFFFFLL;
  *(_QWORD *)&v38[11] = 0LL;
  if ( a2[9].Type )
  {
    if ( a2[9].u.Generic.Start.HighPart )
    {
      v35 = 71;
      v34 = L"Device failed programming resource: cannot fit resource into IO window";
      LOBYTE(v33) = 0;
      LOBYTE(v32) = 0;
      LOBYTE(v31) = 0;
      LOBYTE(v30) = 0;
      LOBYTE(v29) = 1;
LABEL_25:
      LOBYTE(v28) = 0;
      v15 = 0LL;
      goto LABEL_20;
    }
    v17 = RtlCmDecodeMemIoResource(a2 + 9, &Start);
    if ( v17 )
    {
      v19 = v17 + Start - 1;
      LOBYTE(v33) = 0;
      LOBYTE(v32) = 0;
      LOBYTE(v31) = 0;
      LOBYTE(v30) = 0;
      LOBYTE(v29) = 1;
      LOBYTE(v28) = 0;
      PciEtwLogDevicePciMmioResource(a1, 0LL, &a2[9], 0LL, v28, v29, v30, v31, v32, v33, 0LL, 0);
      v18 = Start;
    }
    else
    {
      v18 = 4096LL;
      v19 = 0;
    }
    v20 = v19 & 0xFFFFF000;
    Start = v18 & 0xFFFFFFFFFFFFF000uLL;
    LOBYTE(v38[7]) = (unsigned __int16)(v18 & 0xF000) >> 8;
    HIWORD(v38[12]) = HIWORD(v20);
    LOWORD(v38[12]) = (v18 & 0xFFFFF000) >> 16;
    BYTE1(v38[7]) = BYTE1(v20);
  }
  v6 = a2 + 7;
  v21 = 0x100000LL;
  if ( a2[7].Type )
  {
    if ( a2[7].u.Generic.Start.HighPart )
    {
      v35 = 75;
      v34 = L"Device failed programming resource: cannot fit resource into Memory window";
      LOBYTE(v33) = 0;
      LOBYTE(v32) = 0;
      LOBYTE(v31) = 0;
      LOBYTE(v30) = 0;
      LOBYTE(v29) = 0;
      goto LABEL_25;
    }
    v22 = RtlCmDecodeMemIoResource(a2 + 7, &Start);
    if ( v22 )
    {
      v24 = v22 + Start - 1;
      LOBYTE(v33) = 0;
      LOBYTE(v32) = 0;
      LOBYTE(v31) = 0;
      LOBYTE(v30) = 0;
      LOBYTE(v29) = 0;
      LOBYTE(v28) = 0;
      PciEtwLogDevicePciMmioResource(a1, 0LL, &a2[7], 0LL, v28, v29, v30, v31, v32, v33, 0LL, 0);
      v23 = WORD1(Start);
    }
    else
    {
      v23 = 16;
      Start = 0x100000LL;
      HIWORD(v24) = 0;
    }
    LOWORD(v38[8]) = v23 & 0xFFF0;
    HIWORD(v38[8]) = HIWORD(v24) & 0xFFF0;
  }
  if ( a2[8].Type )
  {
    v25 = RtlCmDecodeMemIoResource(a2 + 8, &v36);
    if ( v25 )
    {
      v26 = v25 + v36 - 1;
      LOBYTE(v33) = 0;
      LOBYTE(v32) = 0;
      LOBYTE(v31) = 1;
      LOBYTE(v30) = 0;
      LOBYTE(v29) = 0;
      LOBYTE(v28) = 0;
      PciEtwLogDevicePciMmioResource(a1, 0LL, &a2[8], 0LL, v28, v29, v30, v31, v32, v33, 0LL, 0);
      v21 = v36;
    }
    else
    {
      v26 = 0LL;
    }
    v27 = v26 & 0xFFFFFFFFFFF00000uLL;
    v36 = v21 & 0xFFFFFFFFFFF00000uLL;
    LOWORD(v38[9]) = (v21 & 0xFFF00000) >> 16;
    v38[11] = HIDWORD(v27);
    v38[10] = (v21 & 0xFFFFFFFFFFF00000uLL) >> 32;
    HIWORD(v38[9]) = WORD1(v27);
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v38[7], 0x1Cu, 2u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v38[8], 0x20u, 0x14u);
  if ( a2[6].Type )
  {
    LOBYTE(v33) = 0;
    LOBYTE(v32) = 0;
    LOBYTE(v31) = 0;
    LOBYTE(v30) = 1;
    LOBYTE(v29) = 0;
    LOBYTE(v28) = 0;
    LowPart = a2[6].u.Generic.Start.LowPart;
    PciEtwLogDevicePciMmioResource(a1, 0LL, &a2[6], 0LL, v28, v29, v30, v31, v32, v33, 0LL, 0);
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&LowPart, 0x38u, 4u);
  return 0LL;
}
