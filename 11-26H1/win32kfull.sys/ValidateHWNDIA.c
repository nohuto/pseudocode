/*
 * XREFs of ?ValidateHWNDIA@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 * Callers:
 *     NtUserDeferWindowPosAndBand
 *     NtUserSetWindowPos
 * Callees:
 *     ValidateHwndIAM
 */

__int64 __fastcall ValidateHWNDIA(struct tagWND *a1, struct tagWND **a2)
{
  unsigned int v3; // ebx
  struct tagWND *v5; // rax
  int v6; // ecx

  v3 = 1;
  if ( (unsigned __int64)a1 - 2 <= 0xFFFFFFFFFFFFFFFBuLL )
  {
    v5 = (struct tagWND *)ValidateHwndIAM((__int64)a1);
    *a2 = v5;
    if ( !v5 )
    {
      return 0;
    }
    v6 = *(_WORD *)(*((_QWORD *)v5 + 5) + 42LL) & 0x2FFF;
    if ( v6 == 669 || v6 == 671 )
    {
      return 0;
    }
  }
  else
  {
    *a2 = a1;
  }
  return v3;
}
