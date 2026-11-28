/*
 * XREFs of ?InitNew@CClientExtractIcon@@UEAAJXZ @ 0x180430710
 * Callers:
 *     ??1?$CComObject@VCClientExtractIcon@@@ATL@@QEAA@XZ @ 0x18043000C (--1-$CComObject@VCClientExtractIcon@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CClientExtractIcon::InitNew(CClientExtractIcon *this)
{
  HKEY v2; // rcx
  __int64 v3; // rax
  OLECHAR *v4; // rcx
  OLECHAR *v5; // rcx
  __int64 result; // rax

  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  ILFree(*((LPITEMIDLIST *)this + 7));
  v2 = (HKEY)*((_QWORD *)this + 12);
  if ( v2 )
    RegCloseKey(v2);
  v3 = *((_QWORD *)this + 11);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 16) = 0LL;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 16LL))(*((_QWORD *)this + 11));
    *((_QWORD *)this + 11) = 0LL;
  }
  SysFreeString(*((BSTR *)this + 8));
  v4 = (OLECHAR *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 8) = 0LL;
  SysFreeString(v4);
  v5 = (OLECHAR *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 9) = 0LL;
  SysFreeString(v5);
  result = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  return result;
}
