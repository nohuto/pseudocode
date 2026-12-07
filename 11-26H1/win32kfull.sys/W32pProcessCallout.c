/*
 * XREFs of W32pProcessCallout
 * Callers:
 *     <none>
 * Callees:
 *     FreeW32Process
 *     GreIsCurrentProcessSystemCritical
 *     GreSystemProcessCallout
 */

__int64 __fastcall W32pProcessCallout(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 ProcessWin32Process; // rbx
  bool v5; // si
  int W32ProcessImpl; // eax
  int v7; // edi
  __int64 result; // rax
  __int64 v9; // rdx

  v2 = *(_QWORD *)(a1 + 16);
  ProcessWin32Process = 0LL;
  v5 = 1;
  if ( GreIsCurrentProcessSystemCritical(a1, a2) )
  {
    return GreSystemProcessCallout(a1);
  }
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    W32ProcessImpl = AllocateW32ProcessImpl(v2);
    v7 = W32ProcessImpl;
    if ( W32ProcessImpl >= 0 )
    {
      v5 = W32ProcessImpl != 1073741851;
      ProcessWin32Process = PsGetProcessWin32Process(v2);
      result = xxxUserProcessCallout(ProcessWin32Process, a1);
      v7 = result;
      if ( (_DWORD)result == 1073741851 )
      {
        return result;
      }
      if ( (int)result >= 0 )
      {
        LOBYTE(v9) = 1;
        v7 = GdiProcessCallout(ProcessWin32Process, v9);
        if ( v7 < 0 )
        {
          xxxUserProcessCallout(ProcessWin32Process, 0LL);
        }
        else
        {
          v7 = DCompositionProcessCallout(ProcessWin32Process);
          if ( v7 < 0 )
          {
            xxxUserProcessCallout(ProcessWin32Process, 0LL);
            GdiProcessCallout(ProcessWin32Process, 0LL);
          }
        }
      }
    }
  }
  else
  {
    ProcessWin32Process = PsGetProcessWin32Process(v2);
    xxxUserProcessCallout(ProcessWin32Process, 0LL);
    DCompositionProcessCallout(ProcessWin32Process);
    GdiProcessCallout(ProcessWin32Process, 0LL);
    v7 = 0;
  }
  if ( (*(_DWORD *)(a1 + 24) & 1) == 0 || v7 < 0 )
  {
    if ( ProcessWin32Process )
    {
      GdiUnmapGDIW32PIDLockedBitmaps(ProcessWin32Process);
      if ( v5 )
      {
        FreeW32Process(ProcessWin32Process, 1u);
      }
    }
  }
  return (unsigned int)v7;
}
