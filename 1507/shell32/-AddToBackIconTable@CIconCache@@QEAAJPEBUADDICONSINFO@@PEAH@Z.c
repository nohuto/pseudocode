/*
 * XREFs of ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800406AC
 * Callers:
 *     AddToBackIconTable @ 0x180044B28 (AddToBackIconTable.c)
 * Callees:
 *     ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z @ 0x18001BDDC (-IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800402D0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800405D8 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180045778 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x1800B70F8 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::AddToBackIconTable(CIconCache *this, const struct ADDICONSINFO *a2, int *a3)
{
  struct _HashTable ***v3; // r14
  unsigned int v6; // ebp
  __int16 v7; // ax
  const struct ADDICONSINFO *v8; // rdx
  char v9; // cl
  int *v10; // r8
  int v11; // esi
  __int16 v12; // bx
  int v13; // eax
  __int16 v14; // bx
  const ITEMIDLIST *v15; // r9
  int v16; // eax
  unsigned int v17; // eax
  int OriginalIconInfo; // eax
  int v20; // eax
  LPVOID pv[2]; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v22[520]; // [rsp+40h] [rbp-248h] BYREF
  int v23; // [rsp+248h] [rbp-40h]
  int v24; // [rsp+24Ch] [rbp-3Ch]

  v3 = (struct _HashTable ***)g_pIconCache;
  v6 = -2147467259;
  v7 = CRecoveryTable::ConvertGILtoRE(*((_DWORD *)a2 + 8));
  v11 = *v10;
  v12 = v7;
  if ( *v10 < 0 )
  {
    if ( (v9 & 8) == 0 || (v9 & 0x20) != 0 )
    {
      v13 = *((_DWORD *)v8 + 6);
      v14 = v12 | 1;
      v15 = (const ITEMIDLIST *)*((_QWORD *)v8 + 2);
    }
    else
    {
      OriginalIconInfo = IconCache_GetOriginalIconInfo(*(HICON *)a2, (struct ORIGINALICONINFO *)v22);
      if ( OriginalIconInfo != 1 )
      {
        if ( OriginalIconInfo == 2 )
        {
          v11 = v23;
        }
        else
        {
          v20 = SHFullIDListFromFolderAndRelativeItem(*((_QWORD *)a2 + 5), *((_QWORD *)a2 + 6), pv);
          v6 = v20;
          if ( v20 < 0 )
          {
            if ( v20 != -2147024882 )
            {
              v16 = CIconCache::AddSparseIcon(v3, a2, 1, 0LL, 0, v12 | 3u);
              goto LABEL_5;
            }
          }
          else
          {
            v11 = CIconCache::AddSparseIcon(v3, a2, 1, (const ITEMIDLIST *)pv[0], *((_DWORD *)a2 + 7), v12 | 2u);
            CoTaskMemFree(pv[0]);
          }
        }
LABEL_6:
        if ( v11 < 0 )
          return v6;
        goto LABEL_7;
      }
      v14 = v12 | 1;
      if ( v24 )
        v14 |= 0x10u;
      v13 = v23;
      v15 = (const ITEMIDLIST *)v22;
      v8 = a2;
    }
    v16 = CIconCache::AddSparseIcon(v3, v8, 1, v15, v13, v14);
LABEL_5:
    v11 = v16;
    goto LABEL_6;
  }
LABEL_7:
  *a3 = v11;
  v17 = *((_DWORD *)a2 + 8);
  if ( (v17 & 0x10) != 0 )
    return 0;
  else
    return (unsigned int)CIconCache::AddToIconTable(
                           v3,
                           (struct CNonFileTable *)(v3 + 3),
                           *((const unsigned __int16 **)a2 + 2),
                           *((_DWORD *)a2 + 6),
                           v17,
                           v11);
}
