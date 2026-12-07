/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 * Callers:
 *     ?ToggleAllUpView@TaskViewHost@@UEAAJXZ
 *     ?ViewLoaded@TaskViewHost@@UEAAJXZ
 *     _lambda_11e208870b4ed88b4a0e7c8871261ccc_::operator()
 *     _lambda_55084e4f2abaab1e6a5f5781ce063f25_::operator()
 *     _lambda_76841d795dbdf46837e71025e94146be_::operator()
 *     _lambda_79917a46c0d9777cd1553539ded46aa9_::operator()
 *     _lambda_872651ef2fbed137a92f03ff9b7f61da_::operator()
 *     _lambda_8e41b732be7d53e964bc70b8b004bb5f_::operator()
 *     _lambda_9a3222de221babd8ed80f71b88aa5d08_::operator()
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 */

// Hidden C++ exception states: #wind=1
wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *a1,
        wil::ActivityThreadWatcher *this)
{
  _DWORD *v3; // r8

  v3 = (_DWORD *)*((_QWORD *)a1 + 34);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      this,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    *(_OWORD *)this = 0LL;
    *((_OWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_DWORD *)this + 14) = 0;
    *((_QWORD *)this + 8) = 0LL;
    *((_BYTE *)this + 72) = 0;
  }
  return this;
}
