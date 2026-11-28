/*
 * XREFs of BuildCompatibleID @ 0x18003D5D4
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x18003CDA8 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x18000ABDC (RtlStringCbPrintfW.c)
 *     WStrLen @ 0x1800136C4 (WStrLen.c)
 *     HexToString @ 0x180015A08 (HexToString.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

wchar_t *__fastcall BuildCompatibleID(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  unsigned int v3; // ebx
  unsigned int v4; // r12d
  unsigned int v5; // r15d
  wchar_t *v6; // rsi
  __int64 v7; // rcx
  int v8; // r13d
  int v9; // edx
  int v10; // eax
  unsigned __int16 v11; // r8
  unsigned int v12; // r14d
  wchar_t *Pool2; // rax
  wchar_t *v14; // rbp
  wchar_t *v15; // rdi
  unsigned __int16 v16; // r12
  unsigned int v17; // r10d
  _OWORD *v18; // rdi
  __int16 v20; // r10
  size_t v21; // rbx
  size_t v22; // rbx
  __int64 v23; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+28h] [rbp-70h]
  __int64 v25; // [rsp+30h] [rbp-68h]
  unsigned __int16 v26; // [rsp+40h] [rbp-58h]
  bool v28; // [rsp+A8h] [rbp+10h]
  unsigned __int16 v29; // [rsp+B0h] [rbp+18h]
  unsigned __int16 v30; // [rsp+B8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 96);
  v2 = a1;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  v30 = *(_WORD *)(v1 + 140);
  v26 = *(_WORD *)(v1 + 142);
  if ( v30 )
  {
    v5 = WStrLen(L"HID\\VID_%04X&UP:%04X_U:%04X") + 1;
    if ( *(_BYTE *)(v1 + 2009) )
    {
      if ( v20 )
      {
        if ( *(_DWORD *)(v1 + 200) <= 1u )
          v4 = WStrLen(L"HID\\VID_%04X&PID_%04X&UP:%04X_U:%04X") + 1;
        else
          v3 = WStrLen(L"HID\\VID_%04X&PID_%04X&Col%02X&UP:%04X_U:%04X") - 1;
      }
    }
  }
  v7 = *(_QWORD *)(v1 + 192);
  v8 = *(unsigned __int16 *)(v7 + 40LL * *(unsigned int *)(v2 + 44));
  v9 = *(unsigned __int16 *)(v7 + 40LL * *(unsigned int *)(v2 + 44) + 2);
  v29 = *(_WORD *)(v7 + 40LL * *(unsigned int *)(v2 + 44) + 2);
  if ( v8 == 1 )
  {
    switch ( v9 )
    {
      case 1:
      case 2:
        v6 = L"HID_DEVICE_SYSTEM_MOUSE";
        break;
      case 4:
      case 5:
        v6 = L"HID_DEVICE_SYSTEM_GAME";
        break;
      case 6:
      case 7:
        v6 = L"HID_DEVICE_SYSTEM_KEYBOARD";
        break;
      case 128:
        v6 = L"HID_DEVICE_SYSTEM_CONTROL";
        break;
    }
  }
  else if ( v8 == 12 )
  {
    v6 = L"HID_DEVICE_SYSTEM_CONSUMER";
  }
  if ( (unsigned __int16)v8 >= 0xFF00u )
  {
    v6 = L"HID_DEVICE_UPR:FF00-FFFF";
    goto LABEL_7;
  }
  if ( v6 )
  {
LABEL_7:
    v10 = WStrLen(v6);
    v28 = (unsigned __int16)v8 >= v11;
    v12 = v10 + 1;
    goto LABEL_8;
  }
  v12 = 0;
  v28 = 0;
LABEL_8:
  Pool2 = (wchar_t *)ExAllocatePool2(64LL, 2LL * (v3 + v4 + v5 + v12 + 38), 1130654024LL);
  v14 = Pool2;
  if ( Pool2 )
  {
    v15 = Pool2;
    if ( v3 )
    {
      v21 = v3;
      RtlStringCbPrintfW(
        Pool2,
        v21 * 2,
        L"HID\\VID_%04X&PID_%04X&Col%02X&UP:%04X_U:%04X",
        v30,
        v26,
        *(unsigned __int16 *)(a1 + 40),
        v8,
        v29);
      v15 = &v14[v21];
    }
    if ( v4 )
    {
      v22 = v4;
      v16 = v29;
      v22 *= 2LL;
      LODWORD(v25) = v29;
      LODWORD(v24) = v8;
      LODWORD(v23) = v26;
      RtlStringCbPrintfW(v15, v22, L"HID\\VID_%04X&PID_%04X&UP:%04X_U:%04X", v30, v23, v24, v25);
      v15 = (wchar_t *)((char *)v15 + v22);
    }
    else
    {
      v16 = v29;
    }
    if ( v5 )
    {
      LODWORD(v24) = v16;
      LODWORD(v23) = v8;
      RtlStringCbPrintfW(v15, 2LL * v5, L"HID\\VID_%04X&UP:%04X_U:%04X", v30, v23, v24);
      v15 += v5;
    }
    if ( v6 && !v28 )
    {
      memmove(v15, v6, 2LL * v12);
      v15 += v12;
      v6 = 0LL;
    }
    *(_OWORD *)v15 = *(_OWORD *)L"HID_DEVICE_UP:%04x_U:%04x";
    *((_OWORD *)v15 + 1) = *(_OWORD *)L"CE_UP:%04x_U:%04x";
    *((_OWORD *)v15 + 2) = *(_OWORD *)L"4x_U:%04x";
    *((_DWORD *)v15 + 12) = *(_DWORD *)L"x";
    HexToString((__int64)(v15 + 14), v8, 4LL);
    HexToString((__int64)(v15 + 21), v16, v17);
    v18 = v15 + 26;
    if ( v6 )
    {
      memmove(v18, v6, 2LL * v12);
      v18 = (_OWORD *)((char *)v18 + 2 * v12);
    }
    *v18 = *(_OWORD *)L"HID_DEVICE";
    *((_DWORD *)v18 + 4) = *(_DWORD *)L"CE";
    *((_WORD *)v18 + 10) = aHidDevice[10];
  }
  return v14;
}
