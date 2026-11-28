/*
 * XREFs of ?RemoveClient@CLauncherDragDropGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x180582830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherDragDropGestureProvider::RemoveClient(
        CLauncherDragDropGestureProvider *this,
        struct IGestureClient *a2)
{
  unsigned __int64 v2; // r9
  unsigned int v3; // ebx
  unsigned __int64 v5; // r8
  __int64 v6; // rcx

  v2 = *((_QWORD *)this + 6);
  v3 = 0;
  v5 = 0LL;
  if ( v2 )
  {
    v6 = *((_QWORD *)this + 5);
    while ( *(struct IGestureClient **)(v6 + 8 * v5) != a2 )
    {
      if ( ++v5 >= v2 )
        return (unsigned int)-2147319765;
    }
    if ( v5 < v2 )
    {
      if ( v5 != v2 - 1 )
        memmove((void *)(v6 + 8 * v5), (const void *)(v6 + 8 * v5 + 8), 8 * (v2 - v5) - 8);
      --*((_QWORD *)this + 6);
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
