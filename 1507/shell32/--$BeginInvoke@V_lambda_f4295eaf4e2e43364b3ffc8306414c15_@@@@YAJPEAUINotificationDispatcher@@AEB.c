/*
 * XREFs of ??$BeginInvoke@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@Z @ 0x1803A312C
 * Callers:
 *     ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803A91B0 (-OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CDispatchNotification@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@QEAA@AEBV_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@Z @ 0x1803A4DC4 (--0-$CDispatchNotification@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@QEAA@AEBV_lambda_f4295e.c)
 */

__int64 __fastcall BeginInvoke<_lambda_f4295eaf4e2e43364b3ffc8306414c15_>(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  unsigned int v6; // esi

  v4 = 0LL;
  v5 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v4 = CDispatchNotification<_lambda_f4295eaf4e2e43364b3ffc8306414c15_>::CDispatchNotification<_lambda_f4295eaf4e2e43364b3ffc8306414c15_>(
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
