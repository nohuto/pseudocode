/*
 * XREFs of ?GetUserEventTimerElapsed@CUserEventTimer@@UEAAJPEAUHWND__@@KPEAI@Z @ 0x1803E6C80
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z @ 0x1803E7028 (-_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z.c)
 */

__int64 __fastcall CUserEventTimer::GetUserEventTimerElapsed(
        CUserEventTimer *this,
        HWND a2,
        unsigned int a3,
        unsigned int *a4)
{
  int TimerDetailsIndex; // eax
  _DWORD *Ptr; // rax
  unsigned int v8; // r8d
  int v9; // eax

  if ( !a4 || !a2 || !*((_QWORD *)this + 4) || !*((_QWORD *)this + 2) )
    return 2147500037LL;
  TimerDetailsIndex = CUserEventTimer::_GetTimerDetailsIndex(this, a2, a3);
  if ( TimerDetailsIndex < 0 )
  {
    v9 = 0;
    v8 = -2147467259;
  }
  else
  {
    Ptr = DPA_GetPtr(*((HDPA *)this + 2), TimerDetailsIndex);
    v8 = 0;
    v9 = *((_DWORD *)this + 11) * (Ptr[4] / *((_DWORD *)this + 11) - Ptr[5]);
  }
  *a4 = v9;
  return v8;
}
