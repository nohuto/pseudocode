/*
 * XREFs of ?HandleMenuMsg2@CRegistryVerbsContextMenu@@UEAAJI_K_JPEA_J@Z
 * Callers:
 *     ?HandleMenuMsg@CRegistryVerbsContextMenu@@UEAAJI_K_J@Z
 * Callees:
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CRegistryVerbsContextMenu::HandleMenuMsg2(
        CRegistryVerbsContextMenu *this,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  unsigned int v7; // edi
  int i; // ebx
  struct _DSA *v9; // rcx
  int v10; // eax

  if ( a2 == 279 )
  {
    v7 = -2147467259;
    for ( i = 0; ; ++i )
    {
      v9 = (struct _DSA *)*((_QWORD *)this + 17);
      v10 = v9 ? *(_DWORD *)v9 : 0;
      if ( i >= v10 )
      {
        break;
      }
      if ( *((_QWORD *)DSA_GetItemPtr(v9, i) + 20) == a3 )
      {
        v7 = CRegistryVerbsContextMenu::_EnsureSubMenuHandler((CRegistryVerbsContextMenu *)((char *)this - 8), i);
        break;
      }
    }
  }
  else
  {
    v7 = -2147467263;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  return v7;
}
