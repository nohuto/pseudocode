/*
 * XREFs of ?CreateIDListArrayFromChildIdArray@@YAJPEBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x18033681C
 * Callers:
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1803365F0 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateIDListArrayFromChildIdArray(HDPA *a1, _QWORD *a2, _DWORD *a3)
{
  int v6; // esi
  unsigned __int64 v7; // rcx
  _QWORD *v8; // r14
  void *v9; // rcx
  int v10; // edi
  int v11; // eax
  int i; // r12d
  __int64 v13; // rbx
  PVOID Ptr; // rax
  unsigned __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  void *v17; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  if ( *a1 && (v6 = *(_DWORD *)*a1) != 0 )
  {
    v7 = *(int *)*a1;
    v17 = 0LL;
    v16 = 0LL;
    v8 = 0LL;
    v10 = ULongLongMult(v7, 8uLL, &v16);
    if ( v10 >= 0 )
    {
      v11 = CTLocalAllocPolicy::Alloc(v9, 64, v16, &v17);
      v8 = v17;
      v10 = v11;
    }
    if ( v10 >= 0 )
    {
      for ( i = 0; i < v6; v8[v13] = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr) )
      {
        v13 = i;
        Ptr = DPA_GetPtr(*a1, i++);
      }
      *a2 = v8;
      *a3 = v6;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v10;
}
