/*
 * XREFs of ??1CBitBucket@@AEAA@XZ @ 0x18012CE6C
 * Callers:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180079D00 (-Release@CBitBucket@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?s_DestroyCallback@?$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z @ 0x18012D07C (-s_DestroyCallback@-$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CBitBucket::~CBitBucket(CBitBucket *this)
{
  __int64 i; // rsi
  _QWORD *v3; // rdi
  void *v4; // rcx
  _QWORD v5[2]; // [rsp+20h] [rbp-48h] BYREF

  *(_QWORD *)this = &CBitBucket::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 1) = &CBitBucket::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CBitBucket::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 3) = &CBitBucket::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 4) = &CBitBucket::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 5) = &CBitBucket::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 6) = &CBitBucket::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 7) = &CBitBucket::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CBitBucket::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 9) = &CBitBucket::`vftable'{for `IContainsDeletedItems'};
  v5[0] = CBitBucket::_RemoveBackReferenceCB;
  v5[1] = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 29); i = (unsigned int)(i + 1) )
  {
    v3 = *(_QWORD **)(*((_QWORD *)this + 15) + 8 * i);
    while ( v3 )
    {
      CHashTable<IUnknown,unsigned short>::s_DestroyCallback(
        (char *)v3 + *((unsigned int *)this + 33),
        *((unsigned int *)this + 32),
        v5);
      v4 = v3;
      v3 = (_QWORD *)*v3;
      LocalFree(v4);
    }
    *(_QWORD *)(*((_QWORD *)this + 15) + 8 * i) = 0LL;
  }
  *((_QWORD *)this + 14) = 0LL;
  LocalFree(*((HLOCAL *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
  ILFree(*((LPITEMIDLIST *)this + 11));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 18);
}
