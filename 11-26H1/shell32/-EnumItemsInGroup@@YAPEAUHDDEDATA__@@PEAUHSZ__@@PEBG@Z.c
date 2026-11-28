/*
 * XREFs of ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1804DDFCC
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x1804DD6DC (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1804DECB8 (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 *     ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z @ 0x1804DFD98 (-_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HDDEDATA __fastcall EnumItemsInGroup(HSZ a1, unsigned __int16 *a2)
{
  HDDEDATA DataHandleFromUnicode; // r13
  HANDLE FirstFileW; // rax
  BOOL v5; // ebx
  struct _DSA *v6; // r14
  LPITEMIDLIST v7; // rsi
  int v8; // edi
  int v9; // r12d
  __int64 v10; // rsi
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbx
  _DWORD *ItemPtr; // rax
  SIZE_T v14; // rdx
  unsigned __int16 *v15; // rax
  struct IPersistFile *v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  HSZ hszItem; // [rsp+60h] [rbp-A0h]
  struct IShellLinkW *v24; // [rsp+68h] [rbp-98h] BYREF
  struct IShellFolder *ppv; // [rsp+70h] [rbp-90h] BYREF
  LPITEMIDLIST pidl; // [rsp+78h] [rbp-88h] BYREF
  struct IPersistFile *v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h] BYREF
  int v29; // [rsp+90h] [rbp-70h] BYREF
  _OWORD pitem[3]; // [rsp+98h] [rbp-68h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszPath[264]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR String[1040]; // [rsp+530h] [rbp+430h] BYREF

  hszItem = a1;
  DataHandleFromUnicode = 0LL;
  if ( (int)SHGetFolderPathEx(&FOLDERID_Programs, 0LL, 0LL, pszPath, 260) < 0 )
    return DataHandleFromUnicode;
  PathCchAddBackslash(pszPath, 0x104uLL);
  if ( (int)StringCchCatW(pszPath, 260LL, a2) < 0 )
    return DataHandleFromUnicode;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFileW = FindFirstFileW(pszPath, &FindFileData);
  v5 = 0;
  if ( FirstFileW == (HANDLE)-1LL )
  {
    if ( !SHRestricted(REST_NOCOMMONGROUPS) && SHGetSpecialFolderPathW(0LL, pszPath, 23, 0) )
    {
      PathCchAddBackslash(pszPath, 0x104uLL);
      v5 = (int)StringCchCatW(pszPath, 260LL, a2) >= 0;
    }
    if ( !v5 )
      return DataHandleFromUnicode;
  }
  else
  {
    FindClose(FirstFileW);
  }
  v6 = DSA_Create(48, 0);
  if ( v6 )
  {
    v7 = ILCreateFromPathW(pszPath);
    if ( v7 )
    {
      v8 = 0;
      ppv = 0LL;
      v9 = 0;
      if ( SHBindToObject(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv) >= 0 )
      {
        v28 = 0LL;
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))ppv->lpVtbl->EnumObjects)(
                ppv,
                0LL,
                64LL,
                &v28) )
        {
          v24 = 0LL;
          if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, (LPVOID *)&v24) >= 0 )
          {
            v27 = 0LL;
            if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IPersistFile **))v24->lpVtbl->QueryInterface)(
                   v24,
                   &GUID_0000010b_0000_0000_c000_000000000046,
                   &v27) >= 0 )
            {
              pidl = 0LL;
              v9 = 1;
              v29 = 0;
              while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v28 + 24LL))(
                         v28,
                         1LL,
                         &pidl,
                         &v29)
                   && v29 == 1 )
              {
                memset(pitem, 0, sizeof(pitem));
                if ( (unsigned int)GroupItem_GetLinkInfo(
                                     pszPath,
                                     (struct GROUPITEM *)pitem,
                                     (const struct _ITEMID_CHILD *)pidl,
                                     ppv,
                                     v24,
                                     v27) )
                  DSA_InsertItem(v6, v8++, pitem);
                ILFree(pidl);
              }
              ((void (__fastcall *)(struct IPersistFile *))v27->lpVtbl->Release)(v27);
            }
            ((void (__fastcall *)(struct IShellLinkW *))v24->lpVtbl->Release)(v24);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
      }
      ILFree(v7);
      if ( v9 )
      {
        PathGetShortPath(pszPath);
        LODWORD(v17) = v8;
        if ( (int)StringCchPrintfW(String, 0x410uLL, L"\"%s\",%s,%d,%d,%d\r\n", a2, pszPath, v17, 1, v5) >= 0 )
        {
          v10 = (unsigned int)(lstrlenW(String) + 1);
          v11 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v10);
          v12 = v11;
          if ( v11 )
          {
            StringCchCopyW(v11, (unsigned int)v10, String);
            while ( --v8 >= 0 )
            {
              ItemPtr = DSA_GetItemPtr(v6, v8);
              LODWORD(v22) = ItemPtr[9];
              LODWORD(v21) = *((unsigned __int16 *)ItemPtr + 20);
              LODWORD(v20) = ItemPtr[8];
              LODWORD(v19) = ((v8 / 7) << 6) | 0x20;
              LODWORD(v18) = ((v8 % 7) << 6) | 0x20;
              if ( (int)StringCchPrintfW(
                          String,
                          0x410uLL,
                          L"\"%s\",\"%s\",%s,%s,%d,%d,%d,%d,%d\r\n",
                          *(_QWORD *)ItemPtr,
                          *((_QWORD *)ItemPtr + 1),
                          *((_QWORD *)ItemPtr + 2),
                          *((_QWORD *)ItemPtr + 3),
                          v18,
                          v19,
                          v20,
                          v21,
                          v22,
                          hszItem) < 0 )
                goto LABEL_38;
              v10 = (unsigned int)(lstrlenW(String) + 1 + v10);
              v14 = 2 * v10;
              v15 = (unsigned __int16 *)(v12 ? LocalReAlloc(v12, v14, 0x42u) : LocalAlloc(0x40u, v14));
              if ( !v15 )
                goto LABEL_38;
              v12 = v15;
              StringCchCatW(v15, (unsigned int)v10, String);
            }
            DataHandleFromUnicode = _DdeCreateDataHandleFromUnicode(v12, hszItem);
LABEL_38:
            LocalFree(v12);
          }
        }
      }
    }
    DSA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DSA_DestroyGroupCallback, 0LL);
  }
  return DataHandleFromUnicode;
}
