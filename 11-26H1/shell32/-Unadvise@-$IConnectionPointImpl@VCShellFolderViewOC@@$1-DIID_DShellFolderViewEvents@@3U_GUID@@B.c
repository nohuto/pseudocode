/*
 * XREFs of ?Unadvise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJK@Z @ 0x1804EBF10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::Unadvise(
        __int64 a1,
        int a2)
{
  int v2; // r8d
  _QWORD *v3; // rax
  _QWORD *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r10
  __int64 v7; // rdx
  unsigned int v8; // ebx

  if ( !a2 )
    return (unsigned int)-2147220992;
  v2 = *(_DWORD *)(a1 + 16);
  v3 = (_QWORD *)(a1 + 8);
  v4 = (_QWORD *)(a1 + 8);
  if ( v2 >= 2 )
    v4 = (_QWORD *)*v3;
  if ( v2 && (v5 = (unsigned int)(a2 - 1), (unsigned int)v5 < v2) )
  {
    v6 = (unsigned int)v5;
    v7 = v4[v5];
    if ( v2 == 1 )
    {
      *(_DWORD *)(a1 + 16) = 0;
    }
    else
    {
      if ( v2 >= 2 )
        v3 = (_QWORD *)*v3;
      v3[v6] = 0LL;
    }
    v8 = 0;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147220992;
  }
  return v8;
}
