/*
 * XREFs of ?GetResizeLayoutSynchronizationType@@YA?AW4_LAYOUT_SYNCHRONIZATION_TYPE@@PEAUtagWND@@@Z
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     _IsTopLevelWindow
 */

__int64 __fastcall GetResizeLayoutSynchronizationType(__int64 a1)
{
  unsigned int v1; // r9d
  __int64 v2; // r10
  __int64 i; // rcx

  if ( IsTopLevelWindow(a1) && *(char *)(*(_QWORD *)(v2 + 40) + 25LL) < (char)v1 )
  {
    if ( *(_DWORD *)(v2 + 380) >= (signed int)v1 )
    {
      for ( i = *(_QWORD *)(v2 + 112); i; i = *(_QWORD *)(i + 88) )
      {
        if ( *(char *)(*(_QWORD *)(i + 40) + 25LL) < (char)v1 )
        {
          return 1;
        }
      }
    }
    else
    {
      return 2;
    }
  }
  return v1;
}
