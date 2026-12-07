/*
 * XREFs of GetDesktopHeapSize
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDesktopHeapSize(int a1, __int64 a2)
{
  int v2; // ecx
  __int64 v3; // rcx
  int v4; // eax

  v2 = a1 - 1;
  if ( v2 )
  {
    v3 = (unsigned int)(v2 - 1);
    if ( (_DWORD)v3 )
    {
      if ( (_DWORD)v3 == 1 )
      {
        v4 = *(_DWORD *)(W32GetUserSessionState(v3, a2) + 64060);
      }
      else
      {
        v4 = *(_DWORD *)(W32GetUserSessionState(v3, a2) + 64056);
      }
    }
    else
    {
      v4 = 96;
    }
  }
  else
  {
    v4 = 192;
  }
  return (unsigned int)(v4 << 10);
}
