/*
 * XREFs of HDXA_SetSite @ 0x180162728
 * Callers:
 *     ?SetSite@CDefFolderMenu@@UEAAJPEAUIUnknown@@@Z @ 0x1801626E0 (-SetSite@CDefFolderMenu@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 */

void __fastcall HDXA_SetSite(HDSA hdsa)
{
  int i; // ebx
  IUnknown **ItemPtr; // rax

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = (IUnknown **)DSA_GetItemPtr(hdsa, i);
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 16) >= 0 )
          IUnknown_SetSite(*ItemPtr, 0LL);
      }
    }
  }
}
