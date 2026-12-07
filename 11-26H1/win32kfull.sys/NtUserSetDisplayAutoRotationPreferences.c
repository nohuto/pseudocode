/*
 * XREFs of NtUserSetDisplayAutoRotationPreferences
 * Callers:
 *     <none>
 * Callees:
 *     ?IsActivePpi@CRotationMgr@@SA_NPEAUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 *     xxxRefreshDisplayOrientation
 */

__int64 __fastcall NtUserSetDisplayAutoRotationPreferences(int a1)
{
  struct tagTHREADINFO *v2; // rax
  int v3; // edx
  __int64 v4; // r8
  struct tagPROCESSINFO *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx

  UserSessionSwitchEnterCrit();
  v2 = PtiCurrent();
  if ( (a1 & 0x3FFFFFF0) != 0 )
  {
    UserSetLastError(87);
    v10 = 0LL;
  }
  else
  {
    v5 = (struct tagPROCESSINFO *)*((_QWORD *)v2 + 57);
    *((_DWORD *)v5 + 224) = a1;
    if ( CRotationMgr::IsActivePpi(v5, v3, v4) )
    {
      xxxRefreshDisplayOrientation(v7, v6, v8, v9);
    }
    v10 = 1LL;
  }
  LeaveCrit();
  return v10;
}
