/*
 * XREFs of ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1804C5120
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801A8B98 (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z @ 0x1804C6AB4 (-SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1804C83A0 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

_BOOL8 __fastcall CPinList::ILWriteCallback(const struct _ITEMIDLIST_ABSOLUTE **p, void *pData)
{
  const struct _ITEMIDLIST_ABSOLUTE *v2; // rbp
  const ITEMIDLIST *v4; // rcx
  CPinList *v6; // rcx
  unsigned int i; // edi
  ITEMIDLIST *v9; // rcx
  LPITEMIDLIST v10; // rcx
  HRESULT v11; // eax
  _BYTE pv[16]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v14[526]; // [rsp+32h] [rbp-236h] BYREF

  v2 = *p;
  v4 = (const ITEMIDLIST *)*p;
  pv[0] = 0;
  if ( IsExpiredTombstone(v4) )
  {
    pszPath = 0;
    memset_0(v14, 0, 0x206uLL);
    CPinList::_GetBackupShortcutToDelete(v6, *((struct CPinnedList **)pData + 24), *p, &pszPath);
    if ( pszPath )
    {
      SHRemoveLocalizedName(&pszPath);
      DeleteFileW(&pszPath);
    }
    return 1LL;
  }
  else
  {
    for ( i = 0; i < 0x14; ++i )
    {
      v9 = (ITEMIDLIST *)*((_QWORD *)pData + (int)i + 4);
      if ( v9 )
      {
        v10 = ILFindChild(v9, (LPCITEMIDLIST)*p);
        if ( v10 )
        {
          v2 = (const struct _ITEMIDLIST_ABSOLUTE *)v10;
          pv[0] = dword_18067B7F0[i];
          break;
        }
      }
    }
    v11 = IStream_Write(*(IStream **)pData, pv, 1u);
    *((_DWORD *)pData + 6) = v11;
    if ( v11 >= 0 )
    {
      v11 = IStream_WritePidl(*(IStream **)pData, (LPCITEMIDLIST)v2);
      *((_DWORD *)pData + 6) = v11;
      if ( v11 >= 0 )
      {
        v11 = CPinList::SaveShellLink(*((CPinList **)pData + 2), (struct PINENTRY *)p, *((struct IStream **)pData + 1));
        *((_DWORD *)pData + 6) = v11;
      }
    }
    return v11 >= 0;
  }
}
