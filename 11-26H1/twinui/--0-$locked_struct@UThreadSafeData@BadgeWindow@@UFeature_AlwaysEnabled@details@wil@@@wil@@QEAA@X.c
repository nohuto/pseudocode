/*
 * XREFs of ??0?$locked_struct@UThreadSafeData@BadgeWindow@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1801446C4
 * Callers:
 *     ??0CHostedApplicationActivationManager@@QEAA@XZ @ 0x1801446F4 (--0CHostedApplicationActivationManager@@QEAA@XZ.c)
 *     ??0EnterpriseChromeServiceProvider@@QEAA@XZ @ 0x1801D4BE0 (--0EnterpriseChromeServiceProvider@@QEAA@XZ.c)
 *     ??0BadgeWindow@@QEAA@XZ @ 0x1801D62A8 (--0BadgeWindow@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::locked_struct<BadgeWindow::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::locked_struct<BadgeWindow::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        __int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  return a1;
}
