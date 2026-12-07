/*
 * XREFs of xxxGetControlColor
 * Callers:
 *     NtUserGetControlColor
 *     xxxGetControlBrush
 *     xxxPaintRect
 * Callees:
 *     xxxDefWindowProc
 *     xxxSendMessage
 */

__int64 __fastcall xxxGetControlColor(__int64 a1, __int64 *a2, __int64 a3, unsigned int a4)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rsi

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  LODWORD(v9) = 0;
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( CurrentProcessWin32Process == *(_QWORD *)(*(_QWORD *)(a1 + 16) + 456LL) )
  {
    v10 = 0LL;
    if ( a2 )
    {
      v10 = *a2;
    }
    v11 = xxxSendMessage(a1, a4, a3, v10);
    v12 = v11;
    if ( !v11 || !(unsigned int)GreValidateServerHandle(v11, 16LL) )
    {
      if ( a2 )
      {
        v9 = *a2;
      }
      return xxxDefWindowProc(a1, a4, a3, v9);
    }
    return v12;
  }
  else
  {
    if ( a2 )
    {
      v9 = *a2;
    }
    return xxxDefWindowProc(a1, a4, a3, v9);
  }
}
