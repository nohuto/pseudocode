/*
 * XREFs of PciType1_SetResources
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciEtwLogDevicePciMmioResource
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciType1_SetResources(__int64 a1, _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int i; // ebx
  __int64 v5; // r14
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v6; // rsi
  unsigned __int64 v7; // rax
  bool v8; // cf
  bool v9; // zf
  char v10; // al
  unsigned __int8 Type; // dl
  char v12; // r12
  char v13; // r13
  __int16 v14; // cx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v16; // rsi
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
  char v28; // [rsp+28h] [rbp-71h]
  wchar_t *v29; // [rsp+50h] [rbp-49h]
  int v30; // [rsp+58h] [rbp-41h]
  ULONGLONG v31; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int64 v32; // [rsp+68h] [rbp-31h]
  _DWORD v33[32]; // [rsp+70h] [rbp-29h] BYREF
  unsigned int LowPart; // [rsp+110h] [rbp+77h] BYREF
  ULONGLONG Start; // [rsp+118h] [rbp+7Fh] BYREF

  Start = 0LL;
  v31 = 0LL;
  memset(v33, 0, 0x48uLL);
  LowPart = 0;
  for ( i = 0; i < 2; ++i )
  {
    v5 = 32LL * i + a1 + 760;
    v6 = &a2[i];
    v7 = *(_QWORD *)(v5 + 24);
    v8 = v7 < 0xFFFFFFFF;
    v9 = v7 == 0xFFFFFFFF;
    v32 = v7;
    v10 = *(_BYTE *)(v5 + 1);
    Type = v6->Type;
    v12 = !v8 && !v9;
    v13 = v10 == 1;
    if ( v6->Type != v10 )
    {
      if ( v10 == 1 )
      {
        v14 = 1;
      }
      else
      {
        v14 = ((v10 - 3) & 0xFB) != 0 ? 0 : 2;
      }
      if ( Type || ((unsigned __int16)v14 & *(_WORD *)(a1 + 68)) != 0 )
      {
        PciEtwLogDevicePciMmioResource(
          a1,
          -1073741811,
          v6,
          v5,
          1,
          v10 == 1,
          0,
          !v8 && !v9,
          i,
          0,
          L"Device failed programming resource: illegal filtering",
          54);
        return 3221225485LL;
      }
    }
    if ( Type )
    {
      v33[i + 4] = v6->u.Generic.Start.LowPart;
      PciEtwLogDevicePciMmioResource(a1, 0, &a2[i], v5, 1, v13, 0, v12, i, 0, 0LL, 0);
      if ( v32 <= 0xFFFFFFFF )
      {
        if ( v6->u.Generic.Start.HighPart )
        {
          PciEtwLogDevicePciMmioResource(
            a1,
            -1073741811,
            v6,
            v5,
            1,
            v13,
            0,
            v12,
            i,
            0,
            L"Device failed programming resource: cannot fit resource greater than 4GB into 32bit BAR",
            88);
          return 3221225485LL;
        }
      }
      else if ( !i )
      {
        i = 1;
        v33[5] = v6->u.Generic.Start.HighPart;
      }
    }
    else
    {
      v33[i + 4] = 0;
    }
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v33[4], 0x10u, 8u);
  v16 = a2 + 9;
  LOWORD(v33[7]) = 255;
  v33[8] = 0xFFFF;
  *(_QWORD *)&v33[9] = 0xFFFFLL;
  *(_QWORD *)&v33[11] = 0LL;
  if ( a2[9].Type )
  {
    if ( a2[9].u.Generic.Start.HighPart )
    {
      v30 = 71;
      v29 = L"Device failed programming resource: cannot fit resource into IO window";
      v28 = 1;
LABEL_24:
      PciEtwLogDevicePciMmioResource(a1, -1073741811, v16, 0LL, 0, v28, 0, 0, 0, 0, v29, v30);
      return 3221225485LL;
    }
    v17 = RtlCmDecodeMemIoResource(a2 + 9, &Start);
    if ( v17 )
    {
      v19 = v17 + Start - 1;
      PciEtwLogDevicePciMmioResource(a1, 0, a2 + 9, 0LL, 0, 1, 0, 0, 0, 0, 0LL, 0);
      v18 = Start;
    }
    else
    {
      v18 = 4096LL;
      v19 = 0;
    }
    v20 = v19 & 0xFFFFF000;
    Start = v18 & 0xFFFFFFFFFFFFF000uLL;
    LOBYTE(v33[7]) = (unsigned __int16)(v18 & 0xF000) >> 8;
    HIWORD(v33[12]) = HIWORD(v20);
    LOWORD(v33[12]) = (v18 & 0xFFFFF000) >> 16;
    BYTE1(v33[7]) = BYTE1(v20);
  }
  v16 = a2 + 7;
  v21 = 0x100000LL;
  if ( a2[7].Type )
  {
    if ( a2[7].u.Generic.Start.HighPart )
    {
      v30 = 75;
      v29 = L"Device failed programming resource: cannot fit resource into Memory window";
      v28 = 0;
      goto LABEL_24;
    }
    v22 = RtlCmDecodeMemIoResource(a2 + 7, &Start);
    if ( v22 )
    {
      v24 = v22 + Start - 1;
      PciEtwLogDevicePciMmioResource(a1, 0, a2 + 7, 0LL, 0, 0, 0, 0, 0, 0, 0LL, 0);
      v23 = WORD1(Start);
    }
    else
    {
      v23 = 16;
      Start = 0x100000LL;
      HIWORD(v24) = 0;
    }
    LOWORD(v33[8]) = v23 & 0xFFF0;
    HIWORD(v33[8]) = HIWORD(v24) & 0xFFF0;
  }
  if ( a2[8].Type )
  {
    v25 = RtlCmDecodeMemIoResource(a2 + 8, &v31);
    if ( v25 )
    {
      v26 = v25 + v31 - 1;
      PciEtwLogDevicePciMmioResource(a1, 0, a2 + 8, 0LL, 0, 0, 0, 1, 0, 0, 0LL, 0);
      v21 = v31;
    }
    else
    {
      v26 = 0LL;
    }
    v27 = v26 & 0xFFFFFFFFFFF00000uLL;
    v31 = v21 & 0xFFFFFFFFFFF00000uLL;
    LOWORD(v33[9]) = (v21 & 0xFFF00000) >> 16;
    v33[11] = HIDWORD(v27);
    v33[10] = (v21 & 0xFFFFFFFFFFF00000uLL) >> 32;
    HIWORD(v33[9]) = WORD1(v27);
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v33[7], 0x1Cu, 2u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v33[8], 0x20u, 0x14u);
  if ( a2[6].Type )
  {
    LowPart = a2[6].u.Generic.Start.LowPart;
    PciEtwLogDevicePciMmioResource(a1, 0, a2 + 6, 0LL, 0, 0, 1, 0, 0, 0, 0LL, 0);
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&LowPart, 0x38u, 4u);
  return 0LL;
}
