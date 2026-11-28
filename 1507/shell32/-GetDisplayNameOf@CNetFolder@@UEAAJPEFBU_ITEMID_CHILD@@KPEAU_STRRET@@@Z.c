/*
 * XREFs of ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180302F30
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     IsSelf @ 0x180051FF0 (IsSelf.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PathGetPathDisplayName @ 0x18024DE60 (PathGetPathDisplayName.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180304668 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180304CB4 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180305558 (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1803055F4 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180306050 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetDisplayNameOf(CNetFolder *this, WCHAR *a2, __int64 a3, struct _STRRET *a4)
{
  int v5; // ebx
  const struct _ITEMIDLIST_RELATIVE *v6; // r9
  __int64 v7; // r10
  const WCHAR *v8; // rcx
  const struct IDNETRESOURCE *v9; // rax
  unsigned int v10; // r8d
  __int64 v11; // r10
  int PathForItem; // eax
  char *FileNameW; // rax
  LPWSTR NameBuffer; // [rsp+20h] [rbp-E0h] BYREF
  LPCWSTR psz; // [rsp+28h] [rbp-D8h] BYREF
  enum _NETSETUP_JOIN_STATUS BufferType[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v18[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF

  NameBuffer = a2;
  v5 = 1;
  if ( !(unsigned int)IsSelf(1, &NameBuffer) || *(_DWORD *)(v7 + 136) )
  {
    v9 = CNetFolder::_IsValidID(v6);
    if ( v9 )
    {
      if ( (v10 & 0x8000) != 0 )
      {
        if ( (v10 & 1) != 0 || (v10 & 0x4000) != 0 && (*((_BYTE *)v9 + 2) & 0xF) == 7 )
        {
          CNetFolder::_CopyResName(v9, pszPath, v10);
          FileNameW = (char *)PathFindFileNameW(pszPath);
          PathForItem = StringCchCopyW((char *)v18, 260LL, FileNameW);
        }
        else
        {
          PathForItem = CNetFolder::_GetPathForItem((CNetFolder *)(v11 - 48), v9, v18, (unsigned int)v9);
        }
      }
      else if ( (v10 & 1) != 0 || *((char *)v9 + 2) >= 0 )
      {
        PathForItem = CNetFolder::_GetDisplayName((CNetFolder *)(v11 - 48), v9, v18, (unsigned int)v9);
      }
      else
      {
        CNetFolder::_GetPathForShare((CNetFolder *)(v11 - 48), v9, pszPath, (unsigned int)v9);
        PathForItem = PathGetPathDisplayName((__int64)pszPath, (char *)v18, 0x104u);
      }
      v5 = PathForItem;
      if ( PathForItem >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v18, &a4->pOleStr);
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else if ( !NetGetJoinInformation(0LL, &NameBuffer, BufferType) )
  {
    if ( (unsigned int)(BufferType[0] - 2) <= 1 )
    {
      v5 = SHFormatResMessageArgAlloc((__int64)g_hinst, 30994LL, (__int64)&psz, NameBuffer);
      if ( v5 >= 0 )
      {
        v8 = psz;
        a4->uType = 0;
        v5 = SHStrDupW(v8, &a4->pOleStr);
        LocalFree((HLOCAL)psz);
      }
    }
    NetApiBufferFree(NameBuffer);
  }
  return (unsigned int)v5;
}
