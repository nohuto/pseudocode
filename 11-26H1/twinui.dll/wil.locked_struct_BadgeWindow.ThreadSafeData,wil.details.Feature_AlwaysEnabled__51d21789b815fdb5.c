/*
 * XREFs of ??0?$locked_struct@UThreadSafeData@BadgeWindow@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??0BadgeWindow@@QEAA@XZ
 *     ??0CHostedApplicationActivationManager@@QEAA@XZ
 *     ??0EnterpriseChromeServiceProvider@@QEAA@XZ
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
