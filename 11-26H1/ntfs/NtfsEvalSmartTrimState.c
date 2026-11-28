/*
 * XREFs of NtfsEvalSmartTrimState @ 0x1400CC338
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1400151C0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x14001E4E0 (NtfsAcquireResourceExclusive.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pdii_EtwWriteTransfer @ 0x140045044 (McTemplateU0pdii_EtwWriteTransfer.c)
 *     NtfsRemoveCachedRun @ 0x1401412F0 (NtfsRemoveCachedRun.c)
 *     NtfsRunIsClearOrSet @ 0x140148EB0 (NtfsRunIsClearOrSet.c)
 *     NtfsSendUnusedClustersHint @ 0x14020E540 (NtfsSendUnusedClustersHint.c)
 *     NtfsFreeMarkUnusedContext @ 0x14021CCA4 (NtfsFreeMarkUnusedContext.c)
 */

void __fastcall NtfsEvalSmartTrimState(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rbx
  BOOLEAN v5; // r12
  _DWORD *v6; // r13
  BOOLEAN v7; // al
  __int64 v8; // rcx
  __int64 v9; // r15
  unsigned int *v10; // rax
  unsigned int i; // r14d
  unsigned __int64 v12; // r9
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r13
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  _QWORD *j; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  struct _ERESOURCE *v26; // rcx
  char v27; // [rsp+31h] [rbp-77h]
  PVOID Entry[2]; // [rsp+40h] [rbp-68h] BYREF
  _DWORD *v29; // [rsp+50h] [rbp-58h]
  __int64 v30; // [rsp+58h] [rbp-50h]
  __int64 v31; // [rsp+60h] [rbp-48h]
  unsigned int *v32; // [rsp+68h] [rbp-40h]
  char v34; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+C8h] [rbp+20h]

  v2 = a2;
  Entry[0] = 0LL;
  v4 = *(_QWORD *)(a1 + 104);
  Entry[1] = (PVOID)v4;
  v30 = v4;
  v34 = 0;
  v5 = 0;
  v27 = 0;
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c4073, v4);
  if ( *(_BYTE *)(v4 + 5521)
    || (*(_DWORD *)(v4 + 4) & 0x21) != 1
    || !*(_QWORD *)(v4 + 72)
    || (v6 = (_DWORD *)(v4 + 8136), v29 = (_DWORD *)(v4 + 8136), *(_DWORD *)(v4 + 8136) <= 1u)
    || *(_QWORD *)(v4 + 1480) )
  {
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
      McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c4092, v4);
  }
  else
  {
    v7 = NtfsAcquireResourceExclusive(a1, *(_QWORD *)(v4 + 1576), 1u);
    v5 = v7;
    if ( v7
      && !*(_BYTE *)(v4 + 5521)
      && (v8 = *(unsigned int *)(v4 + 4), LOBYTE(v8) = v8 & 0x21, (_BYTE)v8 == 1)
      && *(_QWORD *)(v4 + 72)
      && *v6 > 1u
      && !*(_QWORD *)(v4 + 1480) )
    {
      v9 = 0LL;
      while ( (unsigned int)v9 < *(_DWORD *)(v2 + 512) )
      {
        v10 = (unsigned int *)(v2 + 8 * v9);
        v32 = v10;
        v31 = 0LL;
        for ( i = *v10; i <= v10[1]; ++i )
        {
          if ( _bittest64(*(const signed __int64 **)(v30 + 8144), i) )
          {
            if ( i )
              v12 = *(_QWORD *)(v4 + 8184) / (unsigned __int64)*(unsigned int *)(v4 + 356)
                  + *(unsigned int *)(v4 + 8160) * (unsigned __int64)(i - (*(_QWORD *)(v4 + 8184) != 0LL));
            else
              v12 = 0LL;
            v13 = (unsigned int)*(char *)(v4 + 488);
            v14 = v12 << *(_BYTE *)(v4 + 488);
            v15 = 8152LL;
            if ( i == *v6 - 1 )
              v15 = 0x2000LL;
            v16 = *(_QWORD *)(v15 + v30);
            v17 = *(unsigned int *)(v4 + 480);
            v18 = (__int64)(v17 + v14) >> *(_BYTE *)(v4 + 488);
            v35 = v18;
            v19 = (v17 + v16) >> v13;
            v31 = v19;
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
            {
              McTemplateU0pd_EtwWriteTransfer(v13, (__int64)&delnotify_c4171, v4, i);
              LODWORD(v18) = v35;
            }
            if ( (unsigned int)NtfsRunIsClearOrSet(a1, v4, v18, v19, 0, 0LL) )
            {
              if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
                McTemplateU0pd_EtwWriteTransfer(v20, (__int64)&delnotify_c4187, v4, i);
              v21 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              ++*(_QWORD *)(v21 + *(_QWORD *)(v4 + 808) + 624);
              v6 = v29;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
                McTemplateU0pdii_EtwWriteTransfer(v20, &delnotify_c4203, v4, i, v35, v19);
              v22 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              ++*(_QWORD *)(v22 + *(_QWORD *)(v4 + 808) + 616);
              NtfsRemoveCachedRun(a1, v4, v35, v19);
              NtfsSendUnusedClustersHint(a1, v35, (unsigned int)v19, Entry, &v34);
              v27 = 1;
              v6 = v29;
            }
          }
          v10 = v32;
        }
        v9 = (unsigned int)(v9 + 1);
        v2 = a2;
      }
      if ( v27 )
        NtfsSendUnusedClustersHint(a1, 0LL, 0LL, Entry, &v34);
    }
    else if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v8, (__int64)&delnotify_c4126, v4, v7);
    }
  }
  if ( Entry[0] )
    NtfsFreeMarkUnusedContext(Entry[0]);
  for ( j = *(_QWORD **)(a1 + 464); j != (_QWORD *)(a1 + 464); j = (_QWORD *)*j )
    *(_DWORD *)(j[3] + 56LL) |= 0x40u;
  NtfsCleanupIrpContext(a1, 0);
  if ( v5 )
  {
    v25 = *(_QWORD *)(v4 + 1576);
    if ( *(_WORD *)v25 == 1794 )
      v26 = (struct _ERESOURCE *)(*(_QWORD *)(v25 + 104) + 64LL);
    else
      v26 = *(struct _ERESOURCE **)(v25 + 8);
    ExReleaseResourceLite(v26);
  }
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer(v24, &delnotify_c4312, v4);
}
