/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1804D6FCC
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804D7480 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 *     ?Run@?$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18059DF20 (-Run@-$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1804D6D50 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<1,35184372088832,5>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *a1,
        wil::ActivityThreadWatcher *this,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  const struct _TlgProvider_t *v7; // rsi
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  v4 = *((_QWORD *)a1 + 6);
  if ( *(_DWORD *)v4 == 1 )
  {
    v7 = *(const struct _TlgProvider_t **)(v4 + 40);
    if ( *(_DWORD *)v7 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v12 = 4LL;
      TlgWrite(v7, &unk_180655774, (LPCGUID)(*((_QWORD *)a1 + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      this,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(*((_QWORD *)a1 + 6) + 48LL),
      a4);
  }
  else
  {
    memset_0(this, 0, 0x20uLL);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_DWORD *)this + 14) = 0;
    *((_QWORD *)this + 8) = 0LL;
  }
  return this;
}
