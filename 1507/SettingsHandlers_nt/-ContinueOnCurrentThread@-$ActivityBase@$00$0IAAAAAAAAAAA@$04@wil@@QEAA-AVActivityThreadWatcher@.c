/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800BA224
 * Callers:
 *     _lambda_10f2b037cc456c50016593208b588a09_::operator() @ 0x1800B8D38 (_lambda_10f2b037cc456c50016593208b588a09_--operator().c)
 *     _lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_::operator() @ 0x1801BD5AC (_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_--operator().c)
 *     _lambda_e2db3734cd88bc0c35477ea0c031ff6c_::operator() @ 0x1801BD98C (_lambda_e2db3734cd88bc0c35477ea0c031ff6c_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800B6AAC (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<1,140737488355328,5>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *a1,
        wil::ActivityThreadWatcher *this)
{
  __int64 v2; // rax
  const struct _TlgProvider_t *v5; // rsi
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  v2 = *((_QWORD *)a1 + 6);
  if ( *(_DWORD *)v2 == 1 )
  {
    v5 = *(const struct _TlgProvider_t **)(v2 + 40);
    if ( *(_DWORD *)v5 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v10 = 4LL;
      TlgWrite(v5, &unk_180297FAD, (LPCGUID)(*((_QWORD *)a1 + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      this,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(*((_QWORD *)a1 + 6) + 48LL));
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
