/*
 * XREFs of WfpAlepLookupCredentialInformationByHandle @ 0x14017E37C
 * Callers:
 *     WfpAleAcquireCredentialInformation @ 0x14017D9D4 (WfpAleAcquireCredentialInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpHashtableFind @ 0x1400E1850 (WfpHashtableFind.c)
 */

__int64 __fastcall WfpAlepLookupCredentialInformationByHandle(__int64 a1, ULONG_PTR *a2, __int64 *a3)
{
  ULONG_PTR v3; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  memset(&Context, 0, sizeof(Context));
  for ( i = WfpHashtableFind(&gAleMasterHashTable, v3, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Blink = (__int64)&i[-4].Linkage.Blink;
    if ( a1 == i[-2].Signature )
    {
      if ( i != (PRTL_DYNAMIC_HASH_TABLE_ENTRY)88 )
      {
        v8 = 0LL;
        *a3 = p_Blink;
        return v8;
      }
      break;
    }
  }
  v9 = WfpReportSysErrorAsNtStatus(p_Blink, (int)"WfpAlepLookupCredentialInformationByHandle", -1073741275);
  v8 = v9;
  if ( v9 )
    WfpReportError(v9, "WfpAlepLookupCredentialInformationByHandle");
  return v8;
}
