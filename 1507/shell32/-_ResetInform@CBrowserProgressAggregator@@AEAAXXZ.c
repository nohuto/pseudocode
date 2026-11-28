/*
 * XREFs of ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x18007937C
 * Callers:
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800790B0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180079190 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x1800793F0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     DPA_DeleteAllPtrs @ 0x180052380 (DPA_DeleteAllPtrs.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CBrowserProgressAggregator::_ResetInform(CBrowserProgressAggregator *this)
{
  int i; // ebp
  _DWORD *v3; // rax
  struct _DPA *v4; // rcx
  struct _DSA *v5; // rcx
  PVOID Ptr; // rdi

  if ( *((_QWORD *)this + 19) )
  {
    v5 = (struct _DSA *)*((_QWORD *)this + 19);
    if ( v5 )
      g_pfn_DSA_DeleteAllItems(v5);
  }
  for ( i = 0; ; ++i )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 18);
    if ( v3 )
      LODWORD(v3) = *v3;
    v4 = (struct _DPA *)*((_QWORD *)this + 18);
    if ( i >= (int)v3 )
      break;
    Ptr = g_pfn_DPA_GetPtr(v4, i);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  if ( v4 )
    g_pfn_DPA_DeleteAllPtrs(v4);
}
