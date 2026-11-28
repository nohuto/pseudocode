/*
 * XREFs of ?QueryNameSpace2@CMergedFolder@@UEAAJKPEAUQUERYNAMESPACEINFO@@@Z @ 0x1802C3760
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x1802C6D14 (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::QueryNameSpace2(CMergedFolder *this, int a2, struct QUERYNAMESPACEINFO *a3)
{
  int v4; // ebp
  struct CMergedFldrNamespace *v5; // rsi
  __int64 result; // rax
  __int64 v7; // r14
  struct CMergedFldrNamespace *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)a3 != 56 || (*((_DWORD *)a3 + 1) & 0xFFFFFFE0) != 0 )
    return 2147942487LL;
  v4 = CMergedFolder::_Namespace((CMergedFolder *)((char *)this - 16), a2, &v8);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v5 = v8;
  if ( (*((_BYTE *)a3 + 4) & 8) == 0
    || (result = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)v8 + 3), (struct _ITEMIDLIST_RELATIVE **)a3 + 5),
        v4 = result,
        (int)result >= 0) )
  {
    if ( (*((_BYTE *)a3 + 4) & 1) != 0 )
      *((_DWORD *)a3 + 2) = *((_DWORD *)v5 + 8);
    if ( (*((_BYTE *)a3 + 4) & 2) != 0 )
    {
      v7 = *(_QWORD *)v5;
      *((_QWORD *)a3 + 2) = *(_QWORD *)v5;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
    if ( (*((_BYTE *)a3 + 4) & 4) != 0 )
      *(_OWORD *)((char *)a3 + 24) = *(_OWORD *)((char *)v5 + 8);
    if ( (*((_BYTE *)a3 + 4) & 0x10) != 0 )
      *((_DWORD *)a3 + 12) = *((_DWORD *)v5 + 9);
    return (unsigned int)v4;
  }
  return result;
}
