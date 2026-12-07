/*
 * XREFs of DpiFdoIsDevicePresent
 * Callers:
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleSurpriseRemoval
 *     DpiFdoStopAdapter
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DpiFdoIsDevicePresent(__int64 a1, char *a2)
{
  char v4; // bl
  int v5; // eax
  __int64 result; // rax
  _WORD *v7; // rcx
  _WORD v8[32]; // [rsp+30h] [rbp-58h] BYREF

  memset(v8, 0, sizeof(v8));
  *a2 = 0;
  v4 = 1;
  v5 = *(_DWORD *)(a1 + 1120);
  if ( v5 == 1 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _WORD *, _QWORD, int))(a1 + 616))(
           *(_QWORD *)(a1 + 568),
           0LL,
           v8,
           0LL,
           64) != 64 )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(a1 + 616), -1073741823LL);
      result = 3221225473LL;
      WdLogGlobalForLineNumber = 11902;
      return result;
    }
    v7 = *(_WORD **)(a1 + 1112);
    if ( v8[0] != *v7 || v8[1] != v7[1] )
    {
      v4 = 0;
    }
    goto LABEL_7;
  }
  if ( (unsigned int)(v5 - 2) <= 3 || *(_BYTE *)(a1 + 1158) )
  {
LABEL_7:
    *a2 = v4;
    return 0LL;
  }
  return 3221225659LL;
}
