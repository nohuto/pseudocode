/*
 * XREFs of ??1?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     ??1CShellFolderViewOC@@IEAA@XZ
 * Callees:
 *     ??1CComDynamicUnkArray@ATL@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::~IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>(
        __int64 a1)
{
  void **v2; // rbx
  char *v3; // rdi
  char *v4; // rax

  v2 = (void **)(a1 + 8);
  v3 = (char *)(a1 + 8);
  if ( *(int *)(a1 + 16) >= 2 )
  {
    v3 = (char *)*v2;
  }
  while ( 1 )
  {
    v4 = (char *)v2;
    if ( *(int *)(a1 + 16) >= 2 )
    {
      v4 = (char *)*v2;
    }
    if ( v3 >= &v4[8 * *(int *)(a1 + 16)] )
    {
      break;
    }
    if ( *(_QWORD *)v3 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v3 + 16LL))(*(_QWORD *)v3);
    }
    v3 += 8;
  }
  ATL::CComDynamicUnkArray::~CComDynamicUnkArray(v2);
}
