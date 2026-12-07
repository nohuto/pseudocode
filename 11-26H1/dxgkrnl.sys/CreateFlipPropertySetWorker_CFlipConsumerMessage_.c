/*
 * XREFs of ??$CreateFlipPropertySetWorker@VCFlipConsumerMessage@@@@YAJIPEAUFlipPropertyItem@@_NPEAPEAVCFlipConsumerMessage@@@Z
 * Callers:
 *     ?PostFlipManagerIFlipFrameStatistics@CFlipManager@@AEAAJPEAVCFlipManagerToken@@@Z
 *     ?PostFlipManagerPresentStatusStatistics@CFlipManager@@AEAAJ_K0W4FlipPresentProcessResult@@@Z
 *     NtFlipObjectConsumerPostMessage
 * Callees:
 *     ??0CFlipConsumerMessage@@QEAA@IPEAUFlipPropertyItem@@PEAXI@Z
 *     memmove
 *     RtlCopyFromUser
 */

__int64 __fastcall CreateFlipPropertySetWorker<CFlipConsumerMessage>(
        unsigned int a1,
        void *a2,
        char a3,
        CFlipConsumerMessage **a4)
{
  unsigned int v5; // eax
  signed int v6; // ebx
  char *Pool2; // rsi
  unsigned __int64 v8; // rax
  unsigned int v9; // edi
  unsigned int v10; // r9d
  void *v11; // r14
  unsigned int v12; // edi
  unsigned int i; // r8d
  __int64 v14; // rax
  int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  int v18; // eax
  char *v19; // rax
  char *v20; // r13
  unsigned int j; // r12d
  __int64 v22; // rbx
  volatile void *v23; // rdx
  size_t v24; // r8
  __int64 v25; // rcx
  CFlipConsumerMessage *v26; // rax
  CFlipConsumerMessage *v27; // rcx
  char v30; // [rsp+B0h] [rbp+18h]

  v30 = a3;
  v5 = a1;
  v6 = 0;
  if ( !a1 )
  {
    return (unsigned int)v6;
  }
  Pool2 = 0LL;
  if ( a2 )
  {
    v8 = 32LL * a1;
    v9 = 32 * a1;
    if ( v8 > 0xFFFFFFFF )
    {
      v9 = -1;
    }
    v6 = v8 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v8 <= 0xFFFFFFFF )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v9, 'ipCF');
      if ( !Pool2 )
      {
        v6 = -1073741801;
      }
      a3 = v30;
    }
    if ( v6 < 0 )
    {
      goto LABEL_12;
    }
    if ( !a3 )
    {
      memmove(Pool2, a2, v9);
LABEL_12:
      v5 = a1;
      goto LABEL_13;
    }
    RtlCopyFromUser(Pool2, a2, v9);
    v5 = a1;
  }
  else
  {
    v6 = -1073741811;
  }
LABEL_13:
  v10 = 0;
  v11 = 0LL;
  v12 = 0;
  for ( i = 0; v6 >= 0 && i < v5; ++i )
  {
    v14 = 32LL * i;
    v15 = *(_DWORD *)&Pool2[v14 + 16];
    if ( v15 && *(_QWORD *)&Pool2[v14 + 24] )
    {
      v16 = v10;
      v17 = v10 + v15;
      v18 = -1;
      if ( v17 >= v10 )
      {
        v18 = v17;
      }
      v10 = v18;
      v6 = v17 < v16 ? 0xC0000095 : 0;
    }
    else
    {
      v6 = -1073741811;
    }
    v5 = a1;
  }
  if ( v6 >= 0 )
  {
    v19 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v10, 'bpCF');
    v11 = v19;
    if ( !v19 )
    {
      v6 = -1073741801;
    }
    if ( v6 >= 0 )
    {
      v20 = v19;
      for ( j = 0; v6 >= 0 && j < a1; ++j )
      {
        v22 = 32LL * j;
        v23 = *(volatile void **)&Pool2[v22 + 24];
        v24 = *(unsigned int *)&Pool2[v22 + 16];
        if ( v30 )
        {
          RtlCopyFromUser(v20, v23, v24);
        }
        else
        {
          memmove(v20, (const void *)v23, v24);
        }
        *(_QWORD *)&Pool2[v22 + 24] = v20;
        v25 = *(unsigned int *)&Pool2[v22 + 16];
        v20 += v25;
        if ( v12 + 16 < v12 )
        {
          v12 = -1;
          v6 = -1073741675;
        }
        else
        {
          v12 += 16;
          v6 = 0;
        }
        if ( v6 >= 0 )
        {
          if ( v12 + 4 < v12 )
          {
            v12 = -1;
            v6 = -1073741675;
          }
          else
          {
            v12 += 4;
            v6 = 0;
          }
          if ( v6 >= 0 )
          {
            if ( (unsigned int)v25 + v12 < v12 )
            {
              v12 = -1;
              v6 = -1073741675;
            }
            else
            {
              v12 += v25;
              v6 = 0;
            }
          }
        }
      }
    }
  }
  if ( v6 >= 0 )
  {
    v26 = (CFlipConsumerMessage *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x40uLL, 'mcCF');
    if ( v26 )
    {
      v27 = CFlipConsumerMessage::CFlipConsumerMessage(v26, a1, (struct FlipPropertyItem *)Pool2, v11, v12);
    }
    else
    {
      v27 = 0LL;
    }
    *a4 = v27;
    if ( v27 )
    {
      v11 = 0LL;
      Pool2 = 0LL;
    }
    else
    {
      v6 = -1073741801;
    }
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v6;
}
