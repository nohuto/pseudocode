/*
 * XREFs of ??0CAppSuggestedLocationsFolder@@QEAA@XZ @ 0x1804591B8
 * Callers:
 *     CAppSuggestedLocationsFolder_CreateInstance @ 0x18045AE80 (CAppSuggestedLocationsFolder_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ @ 0x180099EDC (--0-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ.c)
 */

CAppSuggestedLocationsFolder *__fastcall CAppSuggestedLocationsFolder::CAppSuggestedLocationsFolder(
        CAppSuggestedLocationsFolder *this)
{
  __int64 v1; // r8
  __int64 v2; // r8
  int v3; // r10d
  _QWORD *v4; // rcx
  CAppSuggestedLocationsFolder *result; // rax

  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 3) = (char *)this + 8;
  CObjectWithSite::CObjectWithSite((CAppSuggestedLocationsFolder *)((char *)this + 64));
  CItemIDFactory<PCSETTINGIDL,2226236028>::CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)(v1 + 80));
  *(_DWORD *)(v2 + 96) = v3;
  *(_QWORD *)(v2 + 32) = &CAppSuggestedLocationsFolder::`vftable'{for `IPersistFolder2'};
  *(_QWORD *)v2 = &CAppSuggestedLocationsFolder::`vftable'{for `CAggregatedUnknown'};
  *(_QWORD *)(v2 + 40) = &CAppSuggestedLocationsFolder::`vftable'{for `IShellFolder2'};
  *(_QWORD *)(v2 + 48) = &CAppSuggestedLocationsFolder::`vftable'{for `IAliasedNamespace'};
  *(_QWORD *)(v2 + 56) = &CAppSuggestedLocationsFolder::`vftable'{for `IFolderWithNavigationOptions'};
  *(_QWORD *)(v2 + 64) = &CAppSuggestedLocationsFolder::`vftable'{for `CObjectWithSite'};
  *v4 = &CAppSuggestedLocationsFolder::`vftable'{for `CItemIDFactory<NSITEM,602722783>'};
  result = (CAppSuggestedLocationsFolder *)v2;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  return result;
}
