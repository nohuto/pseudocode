/*
 * XREFs of HDXA_DeleteAll
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     HDXA_Destroy
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DeleteAllItems
 *     DSA_GetItemPtr
 */

void __fastcall HDXA_DeleteAll(HDSA hdsa)
{
  int i; // edi
  _QWORD *ItemPtr; // rax
  _QWORD *v4; // rsi

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = DSA_GetItemPtr(hdsa, i);
      v4 = ItemPtr;
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 16) >= 0 )
        {
          IUnknown_SetSite((IUnknown *)*ItemPtr, 0LL);
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
      }
    }
    DSA_DeleteAllItems(hdsa);
  }
}
