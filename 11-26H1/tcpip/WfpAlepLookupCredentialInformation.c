/*
 * XREFs of WfpAlepLookupCredentialInformation @ 0x14017E238
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x14017DCC8 (WfpAleInsertCredentialInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpHashtableFind @ 0x1400E1850 (WfpHashtableFind.c)
 */

__int64 __fastcall WfpAlepLookupCredentialInformation(
        void *Source1,
        SIZE_T Length,
        void *a3,
        SIZE_T a4,
        void *Source1a,
        SIZE_T Lengtha,
        ULONG_PTR *a7,
        __int64 *a8)
{
  ULONG_PTR v12; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  v12 = *a7;
  memset(&Context, 0, sizeof(Context));
  for ( i = WfpHashtableFind(&gAleMasterHashTable, v12, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    v15 = i;
    if ( !i )
      break;
    if ( Length == LOWORD(i[-3].Signature)
      && Length == RtlCompareMemory(Source1, i[-2].Linkage.Flink, Length)
      && a4 == LOWORD(v15[-2].Linkage.Blink)
      && a4 == RtlCompareMemory(a3, (const void *)v15[-2].Signature, a4)
      && Lengtha == LOWORD(v15[-1].Linkage.Flink)
      && Lengtha == RtlCompareMemory(Source1a, v15[-1].Linkage.Blink, Lengtha) )
    {
      p_Blink = (__int64)&v15[-3].Linkage.Blink;
      if ( v15 != (PRTL_DYNAMIC_HASH_TABLE_ENTRY)64 )
      {
        v16 = 0LL;
        *a8 = p_Blink;
        return v16;
      }
      break;
    }
  }
  v17 = WfpReportSysErrorAsNtStatus(p_Blink, (int)"WfpAlepLookupCredentialInformation", -1073741275);
  v16 = v17;
  if ( v17 )
    WfpReportError(v17, "WfpAlepLookupCredentialInformation");
  return v16;
}
