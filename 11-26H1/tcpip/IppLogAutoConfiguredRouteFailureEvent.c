/*
 * XREFs of IppLogAutoConfiguredRouteFailureEvent @ 0x14013A7BC
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x14009A660 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     McTemplateK0qqsqqqbr3br4qqq_EtwWriteTransfer @ 0x14018C890 (McTemplateK0qqsqqqbr3br4qqq_EtwWriteTransfer.c)
 */

_DWORD *__fastcall IppLogAutoConfiguredRouteFailureEvent(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        int *a4,
        char a5,
        _DWORD *a6)
{
  __int64 v6; // rsi
  int v7; // ebp
  int v8; // r11d
  _DWORD *result; // rax
  int v11; // r8d
  char v12; // di
  __int64 v13; // rbx
  int v14; // r10d

  v6 = 0LL;
  v7 = 0;
  LOBYTE(v8) = 0;
  result = a6;
  if ( (int *)a3 == &Ipv4Global )
  {
    v11 = *a4;
    v12 = 4;
    v13 = 0LL;
    v14 = 0;
    if ( a6 )
      v8 = *a6;
  }
  else
  {
    v11 = 0;
    v13 = (__int64)a4;
    v12 = 6;
    v14 = 16;
    if ( a6 )
    {
      v6 = (__int64)a6;
      v7 = 16;
    }
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && byte_14023682F < 0 )
    return (_DWORD *)McTemplateK0qqsqqqbr3br4qqq_EtwWriteTransfer(
                       (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                       (_DWORD)a2,
                       v11,
                       *(_DWORD *)(a1 + 8),
                       *a2,
                       *(_QWORD *)(a3 + 8),
                       v14,
                       v7,
                       a5,
                       v13,
                       v6,
                       v11,
                       v8,
                       v12);
  return result;
}
