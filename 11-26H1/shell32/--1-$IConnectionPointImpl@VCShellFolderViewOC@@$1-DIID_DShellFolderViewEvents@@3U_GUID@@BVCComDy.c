/*
 * XREFs of ??1?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@QEAA@XZ @ 0x1804E6948
 * Callers:
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804E6A68 (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::~IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>(
        __int64 a1)
{
  ATL::CComDynamicUnkArray *v2; // rbx
  ATL::CComDynamicUnkArray *v3; // rdi
  ATL::CComDynamicUnkArray *v4; // rax

  v2 = (ATL::CComDynamicUnkArray *)(a1 + 8);
  v3 = (ATL::CComDynamicUnkArray *)(a1 + 8);
  if ( *(int *)(a1 + 16) >= 2 )
    v3 = *(ATL::CComDynamicUnkArray **)v2;
  while ( 1 )
  {
    v4 = v2;
    if ( *(int *)(a1 + 16) >= 2 )
      v4 = *(ATL::CComDynamicUnkArray **)v2;
    if ( v3 >= (ATL::CComDynamicUnkArray *)((char *)v4 + 8 * *(int *)(a1 + 16)) )
      break;
    if ( *(_QWORD *)v3 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v3 + 16LL))(*(_QWORD *)v3);
    v3 = (ATL::CComDynamicUnkArray *)((char *)v3 + 8);
  }
  ATL::CComDynamicUnkArray::~CComDynamicUnkArray(v2);
}
