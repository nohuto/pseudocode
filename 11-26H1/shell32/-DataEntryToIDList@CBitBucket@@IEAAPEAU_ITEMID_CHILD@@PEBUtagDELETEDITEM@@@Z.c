/*
 * XREFs of ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x180161D84
 * Callers:
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x180161B1C (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?Next@CBitBucketIncrementalEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180161C70 (-Next@CBitBucketIncrementalEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18005C574 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180080430 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x180081504 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x180161F94 (-Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
struct _ITEMID_CHILD *__fastcall CBitBucket::DataEntryToIDList(CBitBucket *this, LPCWSTR *a2)
{
  int (__fastcall *v3)(void *, _QWORD, _QWORD, LPWSTR, _QWORD, LPITEMIDLIST *, _QWORD); // rbx
  LPWSTR FileNameW; // rax
  const struct _GUID *v5; // rcx
  __int64 (__fastcall *v6)(void *, _QWORD, LPVOID, LPWSTR, _QWORD, LPITEMIDLIST *, _QWORD); // rbx
  LPWSTR v7; // rax
  void *v8; // rbx
  unsigned __int16 v10; // [rsp+40h] [rbp+7h] BYREF
  void *v11; // [rsp+48h] [rbp+Fh] BYREF
  LPVOID pv; // [rsp+50h] [rbp+17h] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp+1Fh] BYREF
  _DWORD v14[2]; // [rsp+60h] [rbp+27h] BYREF
  _QWORD v15[4]; // [rsp+68h] [rbp+2Fh] BYREF

  pidl = 0LL;
  v11 = 0LL;
  if ( (int)CBitBucket::_FolderFromPath(
              this,
              (unsigned __int16 *)a2[3],
              &GUID_000214e6_0000_0000_c000_000000000046,
              (unsigned __int64)&v11) >= 0 )
  {
    v3 = *(int (__fastcall **)(void *, _QWORD, _QWORD, LPWSTR, _QWORD, LPITEMIDLIST *, _QWORD))(*(_QWORD *)v11 + 24LL);
    FileNameW = PathFindFileNameW(a2[3]);
    if ( v3(v11, 0LL, 0LL, FileNameW, 0LL, &pidl, 0LL) >= 0
      || (pv = 0LL, (int)_CreateFileSysBindCtx(v5, 0LL, (struct IBindCtx **)&pv) >= 0)
      && (v6 = *(__int64 (__fastcall **)(void *, _QWORD, LPVOID, LPWSTR, _QWORD, LPITEMIDLIST *, _QWORD))(*(_QWORD *)v11 + 24LL),
          v7 = PathFindFileNameW(a2[3]),
          LODWORD(v6) = v6(v11, 0LL, pv, v7, 0LL, &pidl, 0LL),
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv),
          (int)v6 >= 0) )
    {
      InitDeletedItem(0LL, 0LL, (struct tagDELETEDITEM *)v15);
      v14[0] = 65576;
      v14[1] = -1091633144;
      v15[0] = *a2;
      v15[1] = a2[1];
      if ( (int)InitDeletedItem(a2[2], a2[3], (struct tagDELETEDITEM *)v15) >= 0 )
      {
        pv = 0LL;
        v10 = 0;
        if ( (int)HIDDENRECYCLEBINDATAV2::Serialize((HIDDENRECYCLEBINDATAV2 *)v14, (unsigned __int8 **)&pv, &v10) >= 0 )
        {
          v8 = pv;
          if ( pv )
          {
            pidl = ILAppendHiddenID((struct _ITEMIDLIST_RELATIVE *)pidl, (const struct _HIDDENITEMID *)pv);
            CoTaskMemFree(v8);
          }
        }
      }
      UnInitDeletedItem((struct tagDELETEDITEM *)v15);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (struct _ITEMID_CHILD *)pidl;
}
