/*
 * XREFs of PopFxLogSocSubsystemMetadata
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopDiagTraceSleepStudyBlockerData
 *     PopFxBugCheck
 *     PopFxLookupSocSubsystemsByPlatformIdleState
 *     PopPluginQuerySocSubsystemMetadata
 */

__int64 __fastcall PopFxLogSocSubsystemMetadata(__int64 a1, int a2, int a3)
{
  int v3; // edi
  __int64 v4; // r15
  int v5; // r14d
  unsigned int i; // r13d
  __int64 v7; // r12
  __int64 v8; // rax
  _QWORD *Pool2; // rbx
  unsigned int v11; // eax
  unsigned int j; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  _DWORD *v15; // rax
  __int64 v16; // rcx
  void *v17; // rsi
  __int64 v18; // rdx
  unsigned int k; // edx
  __int64 v20; // rcx
  struct _EVENT_DATA_DESCRIPTOR *v21; // rax
  struct _EVENT_DATA_DESCRIPTOR *v22; // rdi
  unsigned int v23; // r10d
  unsigned int v24; // r9d
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r8
  int *v29; // rdx
  ULONGLONG v30; // rax
  __int64 v31; // rcx
  int *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  ULONG v36; // ecx
  __int64 v37; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v38; // [rsp+80h] [rbp+48h] BYREF
  int v39; // [rsp+84h] [rbp+4Ch]
  int v40; // [rsp+88h] [rbp+50h]
  int v41; // [rsp+90h] [rbp+58h] BYREF
  ULONG UserDataCount; // [rsp+98h] [rbp+60h]

  v41 = a3;
  v40 = a2;
  v39 = HIDWORD(a1);
  v37 = PopWnfCsEnterScenarioId;
  v3 = a2;
  LOBYTE(v41) = 0;
  v38 = 0;
  v4 = PopFxLookupSocSubsystemsByPlatformIdleState(a2);
  if ( v4 )
  {
    v5 = 0;
    for ( i = 0; i < *(_DWORD *)(v4 + 20); ++i )
    {
      v7 = 344LL * i;
      v8 = *(unsigned int *)(v7 + v4 + 104);
      v38 = v8;
      if ( (_DWORD)v8 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 296 * v8, 'MXFP');
        if ( !Pool2 )
        {
          return (unsigned int)-1073741670;
        }
        v11 = v38;
        for ( j = 0; j < v38; v11 = v38 )
        {
          v13 = j++;
          v14 = 37 * v13;
          WORD1(Pool2[v14]) = 128;
          WORD1(Pool2[v14 + 2]) = 128;
          Pool2[v14 + 1] = &Pool2[37 * v13 + 4];
          LODWORD(Pool2[v14 + 20]) = -1430541637;
          Pool2[v14 + 3] = (char *)&Pool2[37 * v13 + 20] + 4;
          HIDWORD(Pool2[v14 + 36]) = -1430541637;
        }
        v15 = ExAllocatePool2(POOL_FLAG_PAGED, (int)(8 * v11 + 32), 'MXFP');
        v17 = v15;
        if ( v15 )
        {
          *v15 = v3;
          v18 = 0LL;
          *((_QWORD *)v15 + 1) = *(_QWORD *)(v7 + v4 + 64);
          v15[6] = 0;
          *((_QWORD *)v15 + 2) = v7 + v4 + 40;
          for ( v15[7] = v38; (unsigned int)v18 < v38; v18 = (unsigned int)(v18 + 1) )
          {
            v16 = (unsigned int)v18;
            *(_QWORD *)&v15[2 * v18 + 8] = &Pool2[37 * (unsigned int)v18];
          }
          if ( PopPluginQuerySocSubsystemMetadata(v16, *(_DWORD *)(v7 + v4 + 60), (__int64)v15) )
          {
            for ( k = 0; k < v38; ++k )
            {
              v20 = 37LL * k;
              if ( LODWORD(Pool2[v20 + 20]) != -1430541637 )
              {
                PopFxBugCheck(0x706uLL, 0x28uLL, 0x4B657920uLL, WORD1(Pool2[v20]));
              }
              if ( HIDWORD(Pool2[v20 + 36]) != -1430541637 )
              {
                PopFxBugCheck(0x706uLL, 0x28uLL, 0x56616C75uLL, WORD1(Pool2[v20 + 2]));
              }
            }
            UserDataCount = v38 + 4 * v38 + 3;
            v21 = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_PAGED, 16LL * UserDataCount, 'MXFP');
            v22 = v21;
            if ( v21 )
            {
              v23 = 0;
              LOBYTE(v41) = v37;
              v24 = 2;
              *(_QWORD *)&v21->Size = 1LL;
              v21->Ptr = (ULONGLONG)&v41;
              v21[1].Ptr = (ULONGLONG)&v38;
              for ( *(_QWORD *)&v21[1].Size = 4LL; v23 < v38; *(_QWORD *)&v22[v34].Size = (unsigned int)v32 )
              {
                v25 = v24;
                v26 = v24 + 1;
                v22[v25].Ptr = v7 + v4 + 72;
                *(_QWORD *)&v22[v25].Size = 16LL;
                v27 = v23++;
                v28 = 37 * v27;
                v29 = (int *)&Pool2[37 * v27 + 20];
                *v29 = LOWORD(Pool2[37 * v27]) >> 1;
                v22[v26].Ptr = (ULONGLONG)v29;
                *(_QWORD *)&v22[v26].Size = 4LL;
                v30 = Pool2[37 * v27 + 1];
                v31 = v24 + 2;
                v22[v31].Size = LOWORD(Pool2[v28]);
                v22[v31].Ptr = v30;
                v32 = (int *)&Pool2[v28 + 36] + 1;
                v22[v31].Reserved = 0;
                v33 = v24 + 3;
                *v32 = LOWORD(Pool2[v28 + 2]) >> 1;
                v22[v33].Ptr = (ULONGLONG)v32;
                *(_QWORD *)&v22[v33].Size = 4LL;
                LODWORD(v32) = LOWORD(Pool2[v28 + 2]);
                v34 = v24 + 4;
                v24 += 5;
                v22[v34].Ptr = Pool2[v28 + 3];
              }
              v35 = v24;
              v22[v35].Ptr = (ULONGLONG)&v37;
              v36 = UserDataCount;
              *(_QWORD *)&v22[v35].Size = 8LL;
              PopDiagTraceSleepStudyBlockerData(v36, v22);
              ExFreePoolWithTag(v22, 'MXFP');
            }
            else
            {
              v5 = -1073741670;
            }
            v3 = v40;
          }
          else
          {
            v5 = -1073741595;
          }
        }
        else
        {
          v5 = -1073741670;
        }
        ExFreePoolWithTag(Pool2, 'MXFP');
        if ( v17 )
        {
          ExFreePoolWithTag(v17, 'MXFP');
        }
        if ( v5 < 0 )
        {
          return (unsigned int)v5;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741584;
  }
  return (unsigned int)v5;
}
