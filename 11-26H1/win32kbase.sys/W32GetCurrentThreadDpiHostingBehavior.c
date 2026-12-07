/*
 * XREFs of W32GetCurrentThreadDpiHostingBehavior
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 */

__int64 W32GetCurrentThreadDpiHostingBehavior()
{
  unsigned int v0; // edx
  int v1; // ecx
  struct tagTHREADINFO *v3; // [rsp+40h] [rbp+8h]
  int *v4; // [rsp+48h] [rbp+10h]

  v3 = PtiCurrent();
  v0 = 0;
  if ( v3 && *((_QWORD *)v3 + 51) )
  {
    v4 = (int *)*((_QWORD *)v3 + 51);
    if ( v4[1] )
    {
      v1 = *v4;
      if ( !*v4 || v1 == 1 )
      {
        *((_DWORD *)v3 + 99) = v1;
      }
      v4[1] = 0;
    }
    return *((unsigned int *)v3 + 99);
  }
  return v0;
}
