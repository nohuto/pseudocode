/*
 * XREFs of JobAddProcessNotify
 * Callers:
 *     <none>
 * Callees:
 *     ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 */

void __fastcall JobAddProcessNotify(Win32JobObject *this)
{
  __int64 ProcessWin32Process; // rax
  struct _EPROCESS *v3; // rdx

  ProcessWin32Process = PsGetProcessWin32Process((__int64)this);
  if ( ProcessWin32Process && *(_QWORD *)ProcessWin32Process && *(_BYTE *)(ProcessWin32Process + 1192) == 1 )
  {
    Win32JobObject::AddProcess(this, v3);
  }
}
