/*
 * XREFs of ShutdownActionToFlags @ 0x1400937DC
 * Callers:
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140093838 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ShutdownActionToFlags(int a1, int *a2, int *a3, _DWORD *a4)
{
  int v5; // ecx
  int v6; // edx
  __int64 result; // rax

  if ( a1 )
  {
    if ( a1 == 2 )
    {
      v5 = 43;
      v6 = 65565;
      result = 3LL;
    }
    else
    {
      v5 = 39;
      v6 = 65559;
      result = 2LL;
    }
  }
  else
  {
    v5 = 51;
    v6 = 65557;
    result = 4LL;
  }
  if ( a2 )
    *a2 = v6;
  if ( a3 )
    *a3 = v5;
  if ( a4 )
    *a4 = result;
  return result;
}
