/*
 * XREFs of ??0CDisableILCheckAuto@@QEAA@XZ
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     NtUserApplyWindowAction
 *     NtUserSetInteractiveControlFocus
 *     UserRecreateRedirectionBitmap
 *     ValidateHwndIAM
 * Callees:
 *     <none>
 */

CDisableILCheckAuto *__fastcall CDisableILCheckAuto::CDisableILCheckAuto(CDisableILCheckAuto *this, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdx
  bool v5; // al

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)this = v4;
  v5 = *(_BYTE *)(v4 + 1764) == 1;
  *((_BYTE *)this + 8) = v5;
  if ( v5 )
  {
    *(_BYTE *)(v4 + 1764) = 0;
  }
  return this;
}
