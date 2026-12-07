/*
 * XREFs of ?NpiPerformPageOut@NP_CONTEXT@@SAJPEAU1@PEAUNP_CTX@1@@Z
 * Callers:
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 *     ?NpiGetReservedBuffer@NP_CONTEXT@@SAPEAXPEAU1@PEAUNP_CTX@1@@Z
 *     ?NpNodeAllocate@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@KK@Z
 * Callees:
 *     ?NpNodeFree@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAXK@Z
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall NP_CONTEXT::NpiPerformPageOut(struct NP_CONTEXT *a1, struct NP_CONTEXT::NP_CTX *a2)
{
  __int64 *v4; // r14
  _QWORD *v5; // rdi
  __int64 v6; // rax

  while ( 1 )
  {
    *((_QWORD *)a1 + 7) = 0LL;
    guard_dispatch_icall_no_overrides((__int64)a2, NP_CONTEXT::NpiTreeWalkCallback, a1);
    v4 = (__int64 *)*((_QWORD *)a1 + 7);
    v5 = (_QWORD *)(*v4 & 0xFFFFFFFFFFFFF000uLL);
    v6 = *(_QWORD *)(((unsigned __int64)v5 + 11) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v6 || (v6 & 2) != 0 )
    {
      break;
    }
    --*((_DWORD *)a1 + 12);
LABEL_6:
    ++*((_DWORD *)a1 + 11);
    *v4 = v6;
    NP_CONTEXT::NpNodeFree(a2, v5, 1);
    if ( *((_DWORD *)a1 + 10) <= *(_DWORD *)a1 )
    {
      return 0LL;
    }
  }
  v6 = guard_dispatch_icall_no_overrides((__int64)a2, *v4 & 0xFFFFFFFFFFFFF000uLL);
  if ( v6 )
  {
    ++*((_DWORD *)a1 + 20);
    goto LABEL_6;
  }
  ++*((_DWORD *)a1 + 22);
  return 3221225861LL;
}
