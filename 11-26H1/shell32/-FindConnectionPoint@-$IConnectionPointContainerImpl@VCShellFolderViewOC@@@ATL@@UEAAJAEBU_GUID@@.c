/*
 * XREFs of ?FindConnectionPoint@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x1804E8BC0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::FindConnectionPoint(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  __int64 *v7; // rbx
  unsigned int v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rdi
  GUID rguid2; // [rsp+20h] [rbp-48h] BYREF

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = (__int64 *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
  v8 = -2147220992;
  rguid2 = 0LL;
  while ( 1 )
  {
    v9 = *v7;
    if ( *v7 == -1 )
      break;
    v10 = v9 + a1;
    if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)(v9 + a1) + 24LL))(v9 + a1, &rguid2) >= 0
      && InlineIsEqualGUID(a2, &rguid2) )
    {
      *a3 = v10;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      return 0;
    }
    ++v7;
  }
  return v8;
}
