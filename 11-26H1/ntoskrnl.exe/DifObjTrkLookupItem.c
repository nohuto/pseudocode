/*
 * XREFs of DifObjTrkLookupItem
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DifAcquireSpinLockAtDpcLevelSafe
 *     DifIsValidTrackingObject
 *     DifObjTrkGetPluginContext
 *     DifReleaseSpinLockFromDpcLevelSafe
 *     MmGetVaTypeForVerifier
 *     RtlLookupElementGenericTableFullAvl
 */

bool __fastcall DifObjTrkLookupItem(unsigned int a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  unsigned int *PluginContext; // r12
  int VaTypeForVerifier; // eax
  __int64 v8; // rdx
  __int64 v9; // rsi
  bool v10; // di
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int8 v14[4]; // [rsp+20h] [rbp-30h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+24h] [rbp-2Ch] BYREF
  PVOID NodeOrParent; // [rsp+28h] [rbp-28h] BYREF
  __int128 Buffer; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]

  v3 = a3;
  LODWORD(v18) = 0;
  Buffer = 0LL;
  *(_WORD *)v14 = 0;
  if ( KeGetCurrentIrql() > 2u )
  {
    return 0;
  }
  if ( (int)DifIsValidTrackingObject(a1, a2) < 0 )
  {
    return 0;
  }
  PluginContext = (unsigned int *)DifObjTrkGetPluginContext(a1);
  VaTypeForVerifier = MmGetVaTypeForVerifier(a2);
  if ( VaTypeForVerifier == 5 )
  {
    return 0;
  }
  v9 = 120LL * VaTypeForVerifier;
  if ( !*(_DWORD *)((char *)&DifObjTrkContext + v9 + 108)
    || a2 < *(_QWORD *)((char *)&DifObjTrkContext + v9 + 168)
    || a2 > *(_QWORD *)((char *)&DifObjTrkContext + v9 + 176) )
  {
    return 0;
  }
  LODWORD(Buffer) = a1;
  v10 = 0;
  *((_QWORD *)&Buffer + 1) = a2;
  v11 = *PluginContext;
  if ( (_DWORD)v11 )
  {
    v12 = a2 + v11;
  }
  else
  {
    v12 = a2 + v3;
  }
  v18 = v12;
  DifAcquireSpinLockAtDpcLevelSafe((__int64)v14, v8, (__int64)&DifObjTrkContext);
  if ( DifObjTrkInitialized )
  {
    NodeOrParent = 0LL;
    SearchResult = TableEmptyTree;
    v10 = RtlLookupElementGenericTableFullAvl(
            (PRTL_AVL_TABLE)((char *)&DifObjTrkContext + v9 + 64),
            &Buffer,
            &NodeOrParent,
            &SearchResult) != 0LL;
  }
  DifReleaseSpinLockFromDpcLevelSafe(v14, (__int64)&DifObjTrkContext);
  return v10;
}
