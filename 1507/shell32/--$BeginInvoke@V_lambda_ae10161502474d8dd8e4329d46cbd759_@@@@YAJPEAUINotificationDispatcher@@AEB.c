/*
 * XREFs of ??$BeginInvoke@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_ae10161502474d8dd8e4329d46cbd759_@@@Z @ 0x1803A2EE4
 * Callers:
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803A9C74 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CDispatchNotification@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@QEAA@AEBV_lambda_ae10161502474d8dd8e4329d46cbd759_@@@Z @ 0x1803A4CE0 (--0-$CDispatchNotification@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@QEAA@AEBV_lambda_ae1016.c)
 */

__int64 __fastcall BeginInvoke<_lambda_ae10161502474d8dd8e4329d46cbd759_>(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  unsigned int v6; // esi

  v4 = 0LL;
  v5 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v4 = CDispatchNotification<_lambda_ae10161502474d8dd8e4329d46cbd759_>::CDispatchNotification<_lambda_ae10161502474d8dd8e4329d46cbd759_>(
               v5,
               a2)) != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v4);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
