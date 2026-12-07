/*
 * XREFs of IPSecDeleteFromS2STunnelInterfaceTable
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr
 * Callees:
 *     Feature_708806969__private_IsEnabledDeviceUsageNoInline
 *     WfpAcquireFastWriteLock
 *     WfpHashtableFind
 *     WfpNamedPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpRestructureHashtable
 *     WfpUpdateHash
 */

__int64 __fastcall IPSecDeleteFromS2STunnelInterfaceTable(int a1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rbx
  int v3; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 result; // rax
  bool v6; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+70h] [rbp+28h] BYREF
  _LOCK_STATE_EX v9; // [rsp+78h] [rbp+30h] BYREF
  ULONG_PTR v10; // [rsp+80h] [rbp+38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // [rsp+88h] [rbp+40h] BYREF

  v8 = a1;
  *(_WORD *)&v9.OldIrql = 0;
  v2 = 0LL;
  v9.Flags = 0;
  v11 = 0LL;
  v10 = 0LL;
  memset(&Context, 0, sizeof(Context));
  v3 = 0;
  WfpUpdateHash((__int64)&v8, 4u, (__int64 *)&v10);
  WfpAcquireFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v9);
  for ( i = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v10, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gIPsecS2STunnelInterfaceTable, &Context) )
  {
    v2 = i;
    v11 = i;
    if ( LODWORD(i[1].Linkage.Flink) == a1 )
    {
      v3 = 1;
      RtlRemoveEntryHashTable(&gIPsecS2STunnelInterfaceTable, i, 0LL);
      WfpRestructureHashtable(&gIPsecS2STunnelInterfaceTable);
      break;
    }
  }
  WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v9);
  if ( (Feature_708806969__private_featureState & 0x10) != 0 )
  {
    result = Feature_708806969__private_featureState & 1;
  }
  else
  {
    result = Feature_708806969__private_IsEnabledDeviceUsageNoInline();
  }
  if ( (_DWORD)result )
  {
    v6 = v3 == 0;
  }
  else
  {
    v6 = v2 == 0LL;
  }
  if ( !v6 )
  {
    return WfpNamedPoolFree('itsI', (PVOID *)&v11);
  }
  return result;
}
