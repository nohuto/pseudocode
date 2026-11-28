/*
 * XREFs of ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z @ 0x180078F4C
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x180078BC4 (-UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x180078D08 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z @ 0x1802A9804 (-UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBrowserProgressAggregator::_FindIndex(
        CBrowserProgressAggregator *this,
        const struct _GUID *a2,
        int a3)
{
  unsigned int v3; // edi
  int i; // ebx
  _DWORD *v8; // rax
  _QWORD *ItemPtr; // rcx
  __int64 v10; // rax

  v3 = -1;
  for ( i = 0; ; ++i )
  {
    v8 = (_DWORD *)*((_QWORD *)this + 15);
    if ( v8 )
      LODWORD(v8) = *v8;
    if ( i >= (int)v8 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), i);
    v10 = *(_QWORD *)&a2->Data1 - *ItemPtr;
    if ( !v10 )
      v10 = *(_QWORD *)a2->Data4 - ItemPtr[1];
    if ( !v10 && a3 == *((_DWORD *)ItemPtr + 4) )
      return (unsigned int)i;
  }
  return v3;
}
