/*
 * XREFs of PspEstablishJobHierarchy
 * Callers:
 *     PspAssignProcessToJob
 *     PspImplicitAssignProcessToJob
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoSetDiskIoAttributionOnProcess
 *     KeInsertSchedulingGroup
 *     KeRemoveSchedulingGroup
 *     MmLinkJobProcess
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetSessionId
 *     PspAddSchedulingGroupToJobChain
 *     PspBindProcessSessionToJob
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspEstablishDfssHierarchy
 *     PspSetEffectiveJobLimits
 *     PspSetEffectiveRateControlJob
 *     PspUnlinkJobProcess
 *     PspUpdateJobEffectivePriorityLimits
 */

__int64 __fastcall PspEstablishJobHierarchy(char *Object, unsigned __int64 a2, __int64 a3, int a4)
{
  int v8; // esi
  __int64 v9; // rcx
  __int64 v11; // rdx
  _QWORD *Pool2; // r14
  unsigned __int64 v13; // r12
  unsigned __int16 *v14; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  _QWORD *v17; // rcx
  __int64 v18; // r8
  struct _KLOCK_ENTRIES *v19; // r9
  __int64 v20; // rcx
  char v21; // al
  int i; // r8d
  __int64 v23; // rax
  bool v24; // zf
  void *v25; // rcx
  void *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  struct _KLOCK_ENTRIES *v29; // r9
  __int64 v30; // rdx
  __int64 v31; // r8
  struct _KLOCK_ENTRIES *v32; // r9
  __int64 v33[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v34; // [rsp+40h] [rbp-48h]

  v34 = 0LL;
  *(_OWORD *)v33 = 0LL;
  if ( a4 != 1 )
  {
    if ( a4 != 2 )
    {
      switch ( a4 )
      {
        case 3:
          PspUnlinkJobProcess(a3, a2);
          MmLinkJobProcess((__int64)Object, a2, v18, v19);
          ObfReferenceObjectWithTag(Object, 'sPsP');
          ObfDereferenceObjectWithTag((PVOID)a3, 'sPsP');
          v20 = *((_QWORD *)Object + 198);
          if ( !*((_DWORD *)Object + 395) )
          {
            if ( !v20 )
            {
              break;
            }
            v20 = *(_QWORD *)(v20 + 1584);
          }
          IoSetDiskIoAttributionOnProcess(v20, a2);
          break;
        case 4:
        case 5:
          goto LABEL_16;
        case 6:
          _interlockedbittestandset((volatile signed __int32 *)Object + 389, 0);
          break;
        case 7:
LABEL_16:
          v11 = *(_QWORD *)(a3 + 1336);
          Pool2 = 0LL;
          v13 = v11 + 1;
          if ( (unsigned __int64)(v11 + 1) > 2 )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v11 - 8, 'bJsP');
            if ( !Pool2 )
            {
              return 3221225626LL;
            }
          }
          if ( (unsigned int)(a4 - 4) <= 1 )
          {
            v8 = PspBindProcessSessionToJob((__int64)Object, a2);
            if ( v8 < 0 )
            {
              goto LABEL_46;
            }
          }
          v14 = (unsigned __int16 *)*((_QWORD *)Object + 156);
          if ( v14 )
          {
            KeRemoveSchedulingGroup(v14);
            if ( (*(_DWORD *)(a3 + 1552) & 0x20) == 0 )
            {
              v8 = PspAddSchedulingGroupToJobChain(a3, 0LL);
              if ( v8 < 0 )
              {
                KeInsertSchedulingGroup(
                  (struct _KSCHEDULING_GROUP *)(*((_QWORD *)Object + 155) + 128LL),
                  *(_KSCHEDULING_GROUP_POLICY *)(*((_QWORD *)Object + 155) + 128LL),
                  0LL);
LABEL_46:
                if ( Pool2 )
                {
                  ExFreePoolWithTag(Pool2, 'bJsP');
                }
                goto LABEL_6;
              }
            }
            KeInsertSchedulingGroup(
              (struct _KSCHEDULING_GROUP *)(*((_QWORD *)Object + 155) + 128LL),
              *(_KSCHEDULING_GROUP_POLICY *)(*((_QWORD *)Object + 155) + 128LL),
              (struct _KSCHEDULING_GROUP *)(*(_QWORD *)(a3 + 1240) + 128LL));
          }
          else
          {
            v15 = *(_QWORD *)(a3 + 1248);
            if ( v15 )
            {
              *((_QWORD *)Object + 156) = v15;
            }
          }
          v16 = Object;
          if ( a4 != 4 )
          {
            v16 = (void *)a3;
          }
          ObfReferenceObjectWithTag(v16, 'sPsP');
          v17 = *(_QWORD **)(a3 + 1296);
          if ( *v17 != a3 + 1288 )
          {
            __fastfail(3u);
          }
          *((_QWORD *)Object + 160) = v17;
          *((_QWORD *)Object + 159) = a3 + 1288;
          *v17 = Object + 1272;
          *(_QWORD *)(a3 + 1296) = Object + 1272;
          *((_QWORD *)Object + 163) = a3;
          *((_QWORD *)Object + 164) = *(_QWORD *)(a3 + 1312);
          v21 = *(_BYTE *)(a3 + 1102) + 1;
          *((_QWORD *)Object + 167) = v13;
          Object[1102] = v21;
          if ( v13 > 2 )
          {
            if ( v13 > 3 )
            {
              v27 = *(_QWORD *)(a3 + 1336) - 2LL;
              if ( *(_QWORD *)(a3 + 1336) != 2LL )
              {
                do
                {
                  Pool2[v27] = *(_QWORD *)(*(_QWORD *)(a3 + 1344) + 8 * v27 - 8);
                  --v27;
                }
                while ( v27 );
              }
            }
            *Pool2 = *(_QWORD *)(a3 + 1304);
            *((_QWORD *)Object + 168) = Pool2;
            Pool2 = 0LL;
          }
          if ( a4 == 4 )
          {
            PspUnlinkJobProcess(a3, a2);
            MmLinkJobProcess((__int64)Object, a2, v28, v29);
          }
          PspSetEffectiveJobLimits((__int64)Object, 0LL);
          *((_DWORD *)Object + 266) += *(_DWORD *)(a3 + 1064);
          *((_DWORD *)Object + 267) += *(_DWORD *)(a3 + 1068);
          *((_DWORD *)Object + 269) += *(_DWORD *)(a3 + 1076);
          *((_DWORD *)Object + 268) += *(_DWORD *)(a3 + 1072);
          *((_DWORD *)Object + 270) += *(_DWORD *)(a3 + 1080);
          *((_QWORD *)Object + 226) = *(_QWORD *)(a3 + 1808);
          PspUpdateJobEffectivePriorityLimits((__int64)Object, 3);
          if ( (*(_DWORD *)(a3 + 1552) & 0x1841000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)Object + 388, *(_DWORD *)(a3 + 1552) & 0x1841000);
          }
          for ( i = 0; i < 3; ++i )
          {
            if ( (unsigned int)(i - 1) > 1 )
            {
              v30 = *(_QWORD *)(a3 + 1040);
              if ( v30 )
              {
                PspSetEffectiveRateControlJob((__int64)Object, v30);
              }
            }
          }
          if ( *(_DWORD *)(a3 + 1580) )
          {
            v23 = a3;
            v24 = a3 == 0;
          }
          else
          {
            v23 = *(_QWORD *)(a3 + 1584);
            v24 = v23 == 0;
          }
          if ( v24 )
          {
            if ( *((_DWORD *)Object + 395) && a4 == 4 )
            {
              IoSetDiskIoAttributionOnProcess(*((_QWORD *)Object + 198), a2);
            }
          }
          else
          {
            v34 = 1LL;
            v33[0] = 0LL;
            v33[1] = v23;
            PspEnumJobsAndProcessesInJobHierarchy(
              Object,
              (__int64)PspSetJobIoAttributionJobPreCallback,
              0LL,
              0LL,
              (__int64)v33,
              5);
          }
          v25 = *(void **)(a3 + 1792);
          if ( v25 )
          {
            ObfReferenceObjectWithTag(v25, 'bJsP');
            *((_QWORD *)Object + 224) = *(_QWORD *)(a3 + 1792);
            *((_QWORD *)Object + 225) = *(_QWORD *)(a3 + 1800);
          }
          v26 = *(void **)(a3 + 1832);
          if ( v26 && !*((_QWORD *)Object + 229) )
          {
            ObfReferenceObjectWithTag(v26, 'bJsP');
            *((_QWORD *)Object + 229) = *(_QWORD *)(a3 + 1832);
            *((_QWORD *)Object + 230) = *(_QWORD *)(a3 + 1840);
          }
          if ( a4 == 7 )
          {
            _interlockedbittestandset((volatile signed __int32 *)Object + 389, 0);
          }
          v8 = 0;
          goto LABEL_46;
        default:
          v8 = -1073741811;
          goto LABEL_6;
      }
    }
    v8 = 0;
    goto LABEL_6;
  }
  v8 = PspBindProcessSessionToJob((__int64)Object, a2);
  if ( v8 >= 0 )
  {
    ObfReferenceObjectWithTag(Object, 'sPsP');
    MmLinkJobProcess((__int64)Object, a2, v31, v32);
  }
  v9 = *((_QWORD *)Object + 198);
  if ( *((_DWORD *)Object + 395) )
  {
    goto LABEL_5;
  }
  if ( v9 )
  {
    v9 = *(_QWORD *)(v9 + 1584);
LABEL_5:
    IoSetDiskIoAttributionOnProcess(v9, a2);
  }
LABEL_6:
  if ( a2 && v8 >= 0 && PsCpuFairShareEnabled )
  {
    if ( (unsigned int)PsGetSessionId(a2) )
    {
      PspEstablishDfssHierarchy((__int64)Object, a2, a4);
    }
  }
  return (unsigned int)v8;
}
