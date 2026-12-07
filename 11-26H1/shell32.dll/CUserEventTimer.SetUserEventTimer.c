/*
 * XREFs of ?SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z
 *     ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z
 *     DPA_GetPtr
 */

__int64 __fastcall CUserEventTimer::SetUserEventTimer(
        CUserEventTimer *this,
        HWND a2,
        int a3,
        unsigned int a4,
        IUnknown *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebp
  int v7; // r15d
  CUserEventTimer *v9; // rbx
  int TimerDetailsIndex; // eax
  _DWORD *Ptr; // rcx
  int v13; // eax
  HWND v14; // rdx

  v6 = a4;
  v7 = a3;
  v9 = this;
  if ( !*((_QWORD *)this + 4) )
  {
    return 2147500037LL;
  }
  if ( !*((_QWORD *)this + 2) )
  {
    return 2147942414LL;
  }
  if ( !a2 && !a5 || !a6 || !a4 )
  {
    return 2147942487LL;
  }
  if ( a2 )
  {
    TimerDetailsIndex = CUserEventTimer::_GetTimerDetailsIndex(this, a2, *a6);
    if ( TimerDetailsIndex >= 0 )
    {
      Ptr = DPA_GetPtr(*((HDPA *)v9 + 2), TimerDetailsIndex);
      Ptr[4] = v6;
      v13 = v6 / *((_DWORD *)v9 + 11);
      Ptr[8] = 1;
      Ptr[5] = v13;
      return 0LL;
    }
    a4 = v6;
    a3 = v7;
    v14 = a2;
    this = v9;
  }
  else
  {
    v14 = 0LL;
  }
  return CUserEventTimer::_SetUserEventTimer(this, v14, a3, a4, a5, a6);
}
