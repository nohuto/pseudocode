/*
 * XREFs of WfpAleInsertCredentialInformation @ 0x14017DCC8
 * Callers:
 *     WfpAlepSetSecurity @ 0x140142B38 (WfpAlepSetSecurity.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     Feature_3148057914__private_IsEnabledDeviceUsageNoInline @ 0x14017D908 (Feature_3148057914__private_IsEnabledDeviceUsageNoInline.c)
 *     WfpAleFreeCredentialInformation @ 0x14017DC1C (WfpAleFreeCredentialInformation.c)
 *     WfpAlepCopyCredentialData @ 0x14017DFE8 (WfpAlepCopyCredentialData.c)
 *     WfpAlepLookupCredentialInformation @ 0x14017E238 (WfpAlepLookupCredentialInformation.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleInsertCredentialInformation(
        wchar_t *pszSrc,
        SIZE_T Length,
        void *a3,
        SIZE_T a4,
        wchar_t *a5,
        SIZE_T a6,
        _QWORD *a7)
{
  __int64 v11; // rdi
  __int64 v12; // rax
  char *v13; // rbx
  int v14; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v16; // eax
  struct _LOCK_STATE_EX v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h] BYREF
  void *v20; // [rsp+50h] [rbp-18h] BYREF
  __int64 v21; // [rsp+58h] [rbp-10h] BYREF

  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  v19 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  *a7 = 0LL;
  WfpUpdateHash((__int64)pszSrc, Length, &v19);
  WfpUpdateHash((__int64)a3, a4, &v19);
  v19 <<= gAleNumHashEntryBits;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v18);
  v11 = WfpAlepLookupCredentialInformation(pszSrc, Length, a3, a4, a5, a6, (__int64)&v19, (__int64)&v20);
  if ( (_DWORD)v11 != -1073741275 )
  {
    v13 = (char *)v20;
LABEL_21:
    if ( !v11 )
      goto LABEL_22;
    goto LABEL_15;
  }
  v12 = WfpAllocateFromPerProcessorLookasideList((__int64)credentialInformationPPLookasideList, &v20);
  v13 = (char *)v20;
  v11 = v12;
  if ( !v12 )
  {
    memset(v20, 0, 0x70uLL);
    v11 = WfpAlepCopyCredentialData(pszSrc, a5, a6, (__int64)v13);
    v14 = (Feature_3148057914__private_featureState & 0x10) != 0
        ? Feature_3148057914__private_featureState & 1
        : Feature_3148057914__private_IsEnabledDeviceUsageNoInline();
    if ( !v14 || !v11 )
    {
      *((_QWORD *)v13 + 10) = v19;
      *((_QWORD *)v13 + 7) = _InterlockedIncrement64(&credentialHandleValue);
      v11 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v13 + 64));
      if ( !v11 )
      {
        WfpUpdateHash((__int64)(v13 + 56), 8u, &v21);
        *((_QWORD *)v13 + 13) = (v21 << gAleNumHashEntryBits) | 1;
        v11 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v13 + 88));
        if ( (Feature_3148057914__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_3148057914__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_3148057914__private_IsEnabledDeviceUsageNoInline();
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( v11 )
          {
            RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v13 + 64), 0LL);
            goto LABEL_15;
          }
LABEL_22:
          *a7 = v13;
          _InterlockedIncrement((volatile signed __int32 *)v13);
          goto LABEL_27;
        }
        if ( !v11 )
          goto LABEL_21;
      }
    }
  }
LABEL_15:
  if ( v13 )
  {
    if ( (Feature_3148057914__private_featureState & 0x10) != 0 )
      v16 = Feature_3148057914__private_featureState & 1;
    else
      v16 = Feature_3148057914__private_IsEnabledDeviceUsageNoInline();
    if ( v16 )
      WfpAleFreeCredentialInformation((void **)v13);
    else
      PplFreeToLookasideList((__int64)credentialInformationPPLookasideList, v13);
  }
LABEL_27:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v18);
  if ( v11 )
    WfpReportError(v11, "WfpAleInsertCredentialInformation");
  return v11;
}
