/*
 * XREFs of ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z
 * Callers:
 *     SHELL32_AddToBackIconTable
 * Callees:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z
 *     ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z
 *     __security_check_cookie
 *     memset_0
 *     SHFullIDListFromFolderAndRelativeItem
 */

__int64 __fastcall CIconCache::AddToBackIconTable(CIconCache *this, const struct ADDICONSINFO *a2, int *a3)
{
  CIconCache *v4; // r14
  unsigned int v6; // edi
  int v7; // eax
  int v8; // esi
  int v9; // ebp
  int v10; // eax
  const ITEMIDLIST *v11; // r9
  int v12; // eax
  unsigned int v14; // eax
  int OriginalIconInfo; // eax
  const ITEMIDLIST *v16; // rdx
  IUnknown *v17; // rcx
  int v18; // eax
  unsigned int v19; // [rsp+28h] [rbp-260h]
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v21[520]; // [rsp+40h] [rbp-248h] BYREF
  int v22; // [rsp+248h] [rbp-40h]
  int v23; // [rsp+24Ch] [rbp-3Ch]

  v4 = g_pIconCache;
  v6 = -2147467259;
  v7 = CRecoveryTable::ConvertGILtoRE(*((_DWORD *)a2 + 8));
  v8 = *a3;
  v9 = v7;
  if ( *a3 < 0 )
  {
    if ( (*((_BYTE *)a2 + 32) & 8) == 0 || (*((_BYTE *)a2 + 32) & 0x20) != 0 )
    {
      v10 = *((_DWORD *)a2 + 6);
      v11 = (const ITEMIDLIST *)*((_QWORD *)a2 + 2);
      LOWORD(v19) = v9 | 1;
    }
    else
    {
      memset_0(v21, 0, 0x210uLL);
      OriginalIconInfo = IconCache_GetOriginalIconInfo(*(HICON *)a2, (struct ORIGINALICONINFO *)v21);
      if ( OriginalIconInfo != 1 )
      {
        if ( OriginalIconInfo == 2 )
        {
          v8 = v22;
LABEL_6:
          if ( v8 < 0 )
          {
            return v6;
          }
          goto LABEL_8;
        }
        v16 = (const ITEMIDLIST *)*((_QWORD *)a2 + 6);
        v17 = (IUnknown *)*((_QWORD *)a2 + 5);
        pidl = 0LL;
        v18 = SHFullIDListFromFolderAndRelativeItem(v17, v16, &pidl);
        v6 = v18;
        if ( v18 >= 0 )
        {
          v8 = CIconCache::AddSparseIcon(v4, (HICON *)a2, 1, pidl, *((_DWORD *)a2 + 7), v9 | 2u);
          ILFree(pidl);
          goto LABEL_6;
        }
        if ( v18 == -2147024882 )
        {
          return v6;
        }
        v12 = CIconCache::AddSparseIcon(v4, (HICON *)a2, 1, 0LL, 0, v9 | 3u);
LABEL_5:
        v8 = v12;
        goto LABEL_6;
      }
      v11 = (const ITEMIDLIST *)v21;
      v10 = v22;
      v19 = v9 | (v23 != 0 ? 17 : 1);
    }
    v12 = CIconCache::AddSparseIcon(v4, (HICON *)a2, 1, v11, v10, v19);
    goto LABEL_5;
  }
LABEL_8:
  *a3 = v8;
  v14 = *((_DWORD *)a2 + 8);
  if ( (v14 & 0x10) != 0 )
  {
    return 0;
  }
  else
  {
    return (unsigned int)CIconCache::AddToIconTable(
                           v4,
                           (CIconCache *)((char *)v4 + 24),
                           *((const unsigned __int16 **)a2 + 2),
                           *((_DWORD *)a2 + 6),
                           v14,
                           v8);
  }
}
