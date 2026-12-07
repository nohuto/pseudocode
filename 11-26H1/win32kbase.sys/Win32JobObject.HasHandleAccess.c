/*
 * XREFs of ?HasHandleAccess@Win32JobObject@@YA_NKPEAX@Z
 * Callers:
 *     ?IsHandleEntrySecure_New@@YA_NPEAXPEAU_HANDLEENTRY@@@Z
 *     IsHandleEntrySecure
 * Callees:
 *     Win32JobObject::_anonymous_namespace_::FindW32Job
 */

char __fastcall Win32JobObject::HasHandleAccess(Win32JobObject *this, __int64 a2, void *a3)
{
  unsigned int v4; // edi
  unsigned __int64 *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 *W32Job; // rax
  _QWORD *v9; // rcx
  unsigned int v10; // r8d
  unsigned int v11; // edx
  char v12; // di

  v4 = (unsigned int)this;
  v5 = (unsigned __int64 *)(W32GetUserSessionState(this, a2, a3) + 70472);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v5, 0);
  W32Job = Win32JobObject::_anonymous_namespace_::FindW32Job(v4, v6, v7);
  if ( W32Job && (v9 = (_QWORD *)W32Job[4]) != 0LL && (v10 = *((_DWORD *)W32Job + 6), v11 = 0, v10) )
  {
    v12 = 1;
    while ( *v9 != a2 )
    {
      ++v11;
      ++v9;
      if ( v11 >= v10 )
      {
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    v12 = 0;
  }
  ExReleasePushLockSharedEx(v5, 0);
  KeLeaveCriticalRegion();
  return v12;
}
