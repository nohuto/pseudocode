/*
 * XREFs of ?TransitionToApp@CHostedApplicationActivationManager@@UEAAJXZ @ 0x180145FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ?lock@?$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1801465B4 (-lock@-$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@de.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::TransitionToApp(CHostedApplicationActivationManager *this)
{
  __int64 v2; // rdi
  void (__fastcall *v3)(__int64, _QWORD, _QWORD); // rbx
  _QWORD **v4; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 90) )
  {
    *((_BYTE *)this + 90) = 1;
    v2 = *((_QWORD *)this + 21);
    v3 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 64LL);
    v4 = (_QWORD **)wil::locked_struct<EnterpriseChromeServiceProvider::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
                      (char *)this + 224,
                      v6);
    v3(v2, *((unsigned int *)this + 34), **v4);
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v6);
    SetEvent(*((HANDLE *)this + 22));
  }
  return 0LL;
}
