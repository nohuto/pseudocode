/*
 * XREFs of ?QueryNameSpace2@CMergedFolder@@UEAAJKPEAUQUERYNAMESPACEINFO@@@Z @ 0x180416180
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x18007D24C (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::QueryNameSpace2(CMergedFolder *this, int a2, struct QUERYNAMESPACEINFO *a3)
{
  int v4; // esi
  const ITEMIDLIST **v5; // rdi
  __int64 result; // rax
  const ITEMIDLIST *v7; // rcx
  const ITEMIDLIST **v8; // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)a3 != 56 || (*((_DWORD *)a3 + 1) & 0xFFFFFFE0) != 0 )
    return 2147942487LL;
  v8 = 0LL;
  v4 = CMergedFolder::_Namespace((CMergedFolder *)((char *)this - 16), a2, (struct CMergedFldrNamespace **)&v8);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v5 = v8;
  if ( (*((_BYTE *)a3 + 4) & 8) == 0
    || (result = SHILClone(v8[3], (struct _ITEMIDLIST_RELATIVE **)a3 + 5), v4 = result, (int)result >= 0) )
  {
    if ( (*((_BYTE *)a3 + 4) & 1) != 0 )
      *((_DWORD *)a3 + 2) = *((_DWORD *)v5 + 8);
    if ( (*((_BYTE *)a3 + 4) & 2) != 0 )
    {
      v7 = *v5;
      *((_QWORD *)a3 + 2) = *v5;
      if ( v7 )
        (*(void (__fastcall **)(const ITEMIDLIST *))(*(_QWORD *)&v7->mkid.cb + 8LL))(v7);
    }
    if ( (*((_BYTE *)a3 + 4) & 4) != 0 )
      *(_OWORD *)((char *)a3 + 24) = *(_OWORD *)(v5 + 1);
    if ( (*((_BYTE *)a3 + 4) & 0x10) != 0 )
      *((_DWORD *)a3 + 12) = *((_DWORD *)v5 + 9);
    return (unsigned int)v4;
  }
  return result;
}
