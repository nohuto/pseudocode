/*
 * XREFs of ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 * Callers:
 *     NtUserUpdateWindow
 *     xxxDragObject
 *     xxxInternalInvalidate
 *     xxxMNInvertItem
 *     xxxMNOpenHierarchy
 *     xxxPrintWindow
 * Callees:
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 */

void __fastcall xxxInternalUpdateWindow(struct tagWND *a1, __int64 a2)
{
  struct tagWND *v2; // r8
  __int64 v3; // rax

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 0x20) != 0 )
  {
    v2 = a1;
    while ( 1 )
    {
      v2 = (struct tagWND *)*((_QWORD *)v2 + 11);
      if ( !v2 )
      {
        break;
      }
      if ( *((_QWORD *)v2 + 2) == *((_QWORD *)a1 + 2) )
      {
        v3 = *((_QWORD *)v2 + 5);
        if ( *(_QWORD *)(v3 + 136) || (*(_BYTE *)(v3 + 17) & 0x10) != 0 )
        {
          return;
        }
      }
    }
  }
  xxxUpdateWindow2((struct tagTHREADINFO **)a1, a2);
}
