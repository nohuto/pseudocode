/*
 * XREFs of ?s_ResolveNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ
 */

__int64 __fastcall CConflictResolutionDlg::s_ResolveNotifyHandler(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        HWND *a5)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 == 78 && a3 && (*(_DWORD *)(a3 + 16) == -4 || *(_DWORD *)(a3 + 16) == -2) )
  {
    return CConflictResolutionDlg::OnResolve(a5);
  }
  return result;
}
