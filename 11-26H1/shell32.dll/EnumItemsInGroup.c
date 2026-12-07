/*
 * XREFs of ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z
 * Callees:
 *     ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 *     DSA_DestroyCallback
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     memset_0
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
  void **ppv; // [rsp+20h] [rbp-E0h]
  struct IPersistFile *v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  HSZ hszItem; // [rsp+60h] [rbp-A0h]
  struct IShellLinkW *v25; // [rsp+68h] [rbp-98h] BYREF
  struct IShellFolder *v26; // [rsp+70h] [rbp-90h] BYREF
  LPITEMIDLIST pidl; // [rsp+78h] [rbp-88h] BYREF
  struct IPersistFile *v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h] BYREF
  int v30; // [rsp+90h] [rbp-70h] BYREF
  _OWORD pitem[3]; // [rsp+98h] [rbp-68h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszPath[264]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR String[1040]; // [rsp+530h] [rbp+430h] BYREF

  hszItem = a1;
  LODWORD(ppv) = 260;
  DataHandleFromUnicode = 0LL;
  if ( (int)SHGetFolderPathEx((__int64)&FOLDERID_Programs, 0LL, 0LL, (__int64)pszPath, (__int64)ppv) < 0 )
  {
    return DataHandleFromUnicode;
  }
  PathCchAddBackslash(pszPath, 0x104uLL);
  if ( (int)StringCchCatW(pszPath, 260LL, a2) < 0 )
  {
    return DataHandleFromUnicode;
  }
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
    {
      return DataHandleFromUnicode;
    }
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
      v26 = 0LL;
      v9 = 0;
      if ( SHBindToObject(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v26) >= 0 )
      {
        v29 = 0LL;
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))v26->lpVtbl->EnumObjects)(
                v26,
                0LL,
                64LL,
                &v29) )
        {
          v25 = 0LL;
          if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, (LPVOID *)&v25) >= 0 )
          {
            v28 = 0LL;
            if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IPersistFile **))v25->lpVtbl->QueryInterface)(
                   v25,
                   &GUID_0000010b_0000_0000_c000_000000000046,
                   &v28) >= 0 )
            {
              pidl = 0LL;
              v9 = 1;
              v30 = 0;
              while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v29 + 24LL))(
                         v29,
                         1LL,
                         &pidl,
                         &v30)
                   && v30 == 1 )
              {
                memset(pitem, 0, sizeof(pitem));
                if ( (unsigned int)GroupItem_GetLinkInfo(pszPath, (struct GROUPITEM *)pitem, pidl, v26, v25, v28) )
                {
                  DSA_InsertItem(v6, v8++, pitem);
                }
                ILFree(pidl);
              }
              ((void (__fastcall *)(struct IPersistFile *))v28->lpVtbl->Release)(v28);
            }
            ((void (__fastcall *)(struct IShellLinkW *))v25->lpVtbl->Release)(v25);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        ((void (__fastcall *)(struct IShellFolder *))v26->lpVtbl->Release)(v26);
      }
      ILFree(v7);
      if ( v9 )
      {
        PathGetShortPath(pszPath);
        LODWORD(v18) = v8;
        if ( (int)StringCchPrintfW(String, 0x410uLL, L"\"%s\",%s,%d,%d,%d\r\n", a2, pszPath, v18, 1, v5) >= 0 )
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
              LODWORD(v23) = ItemPtr[9];
              LODWORD(v22) = *((unsigned __int16 *)ItemPtr + 20);
              LODWORD(v21) = ItemPtr[8];
              LODWORD(v20) = ((v8 / 7) << 6) | 0x20;
              LODWORD(v19) = ((v8 % 7) << 6) | 0x20;
              if ( (int)StringCchPrintfW(
                          String,
                          0x410uLL,
                          L"\"%s\",\"%s\",%s,%s,%d,%d,%d,%d,%d\r\n",
                          *(_QWORD *)ItemPtr,
                          *((_QWORD *)ItemPtr + 1),
                          *((_QWORD *)ItemPtr + 2),
                          *((_QWORD *)ItemPtr + 3),
                          v19,
                          v20,
                          v21,
                          v22,
                          v23,
                          hszItem) < 0 )
              {
                goto LABEL_38;
              }
              v10 = (unsigned int)(lstrlenW(String) + 1 + v10);
              v14 = 2 * v10;
              v15 = (unsigned __int16 *)(v12 ? LocalReAlloc(v12, v14, 0x42u) : LocalAlloc(0x40u, v14));
              if ( !v15 )
              {
                goto LABEL_38;
              }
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
    DSA_DestroyCallback(v6, DSA_DestroyGroupCallback, 0LL);
  }
  return DataHandleFromUnicode;
}
