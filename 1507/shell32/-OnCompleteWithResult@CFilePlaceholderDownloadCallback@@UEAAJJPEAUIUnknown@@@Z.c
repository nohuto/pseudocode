/*
 * XREFs of ?OnCompleteWithResult@CFilePlaceholderDownloadCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x180413AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::OnCompleteWithResult(
        CFilePlaceholderDownloadCallback *this,
        unsigned int a2,
        struct IUnknown *a3)
{
  return (*(__int64 (__fastcall **)(CFilePlaceholderDownloadCallback *, _QWORD, struct IUnknown *))(*(_QWORD *)this
                                                                                                  + 40LL))(
           this,
           a2,
           a3);
}
