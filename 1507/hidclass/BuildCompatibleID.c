/*
 * XREFs of BuildCompatibleID @ 0x1C0020960
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C0020EE0 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     WStrLen @ 0x1C0006AD0 (WStrLen.c)
 *     HexToString @ 0x1C0006AF0 (HexToString.c)
 *     RtlStringCbPrintfW @ 0x1C0006B30 (RtlStringCbPrintfW.c)
 *     memmove @ 0x1C0007940 (memmove.c)
 *     memset @ 0x1C0007C80 (memset.c)
 */

wchar_t *__fastcall BuildCompatibleID(__int64 a1)
{
  __int64 v1; // r8
  wchar_t *v2; // rbp
  __int64 v3; // rdx
  unsigned __int16 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rax
  int v8; // r15d
  unsigned __int16 v9; // dx
  unsigned int v10; // r13d
  wchar_t *result; // rax
  wchar_t *v12; // rsi
  wchar_t *v13; // rbx
  _OWORD *v14; // rbx
  char v15; // [rsp+70h] [rbp+8h]
  unsigned __int16 v16; // [rsp+78h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 96);
  v2 = 0LL;
  v3 = a1;
  v4 = *(_WORD *)(v1 + 64);
  if ( v4 )
    v5 = (unsigned int)WStrLen(L"HID\\VID_%04X&UP:%04X_U:%04X") + 1;
  else
    v5 = 0LL;
  v15 = 0;
  v6 = 5LL * *(unsigned int *)(v3 + 44);
  v7 = *(_QWORD *)(v1 + 120);
  v8 = *(unsigned __int16 *)(v7 + 8 * v6);
  v9 = *(_WORD *)(v7 + 8 * v6 + 2);
  v16 = v9;
  if ( v8 == 1 )
  {
    switch ( v9 )
    {
      case 1u:
      case 2u:
        v2 = L"HID_DEVICE_SYSTEM_MOUSE";
        break;
      case 4u:
      case 5u:
        v2 = L"HID_DEVICE_SYSTEM_GAME";
        break;
      case 6u:
      case 7u:
        v2 = L"HID_DEVICE_SYSTEM_KEYBOARD";
        break;
      case 0x80u:
        v2 = L"HID_DEVICE_SYSTEM_CONTROL";
        break;
      default:
        break;
    }
  }
  else if ( v8 == 12 )
  {
    v2 = L"HID_DEVICE_SYSTEM_CONSUMER";
  }
  if ( (unsigned __int16)v8 >= 0xFF00u )
  {
    v2 = L"HID_DEVICE_UPR:FF00-FFFF";
    v15 = 1;
  }
  else if ( !v2 )
  {
    v10 = 0;
    goto LABEL_9;
  }
  v10 = WStrLen(v2) + 1;
LABEL_9:
  result = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * (v10 + (_DWORD)v5 + 38), 0x43646948u);
  v12 = result;
  if ( result )
  {
    memset(result, 0, 2LL * (v10 + (_DWORD)v5 + 38));
    v13 = v12;
    if ( (_DWORD)v5 )
    {
      RtlStringCbPrintfW(v12, 2 * v5, L"HID\\VID_%04X&UP:%04X_U:%04X", v4, v8, v16);
      v13 = &v12[v5];
    }
    if ( v2 && !v15 )
    {
      memmove(v13, v2, 2LL * v10);
      v13 += v10;
      v2 = 0LL;
    }
    *(_OWORD *)v13 = *(_OWORD *)L"HID_DEVICE_UP:%04x_U:%04x";
    *((_OWORD *)v13 + 1) = *(_OWORD *)L"CE_UP:%04x_U:%04x";
    *((_OWORD *)v13 + 2) = *(_OWORD *)L"4x_U:%04x";
    *((_DWORD *)v13 + 12) = *(_DWORD *)L"x";
    HexToString((__int64)(v13 + 14), v8, 4u);
    HexToString((__int64)(v13 + 21), v16, 4u);
    v14 = v13 + 26;
    if ( v2 )
    {
      memmove(v14, v2, 2LL * v10);
      v14 = (_OWORD *)((char *)v14 + 2 * v10);
    }
    *v14 = *(_OWORD *)L"HID_DEVICE";
    *((_DWORD *)v14 + 4) = *(_DWORD *)L"CE";
    *((_WORD *)v14 + 10) = aHidDevice[10];
    return v12;
  }
  return result;
}
