/*
 * XREFs of EtwpLogMemInfoWs
 * Callers:
 *     EtwpLogMemInfoRundown
 *     EtwpPerfMemInfoWork
 * Callees:
 *     ?SmpProcessQueryStoreStats@@YAJPEAU_EPROCESS@@PEAU_ST_STATS@@@Z
 *     __security_check_cookie
 *     EtwpLogMemInfoWsHelper
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PsGetNextProcess
 *     ZwQuerySystemInformation
 */

void __fastcall EtwpLogMemInfoWs(__int64 a1, unsigned __int64 a2)
{
  unsigned int v3; // r13d
  unsigned int *Pool2; // rax
  unsigned int *v5; // rsi
  int v6; // r14d
  __int64 v7; // rbx
  unsigned int *v8; // rdi
  SYSTEM_INFORMATION_CLASS v9; // r12d
  unsigned __int64 v10; // rax
  __int64 *NextProcess; // r14
  unsigned int *v12; // rbx
  unsigned int v13; // r12d
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int *v16; // rax
  unsigned int *v17; // r15
  size_t v18; // r8
  __int64 RegionsInUse; // rcx
  __int64 i; // r8
  unsigned __int64 v21; // rdx
  __int64 PagesStored; // rax
  SYSTEM_INFORMATION_CLASS SystemInformationClass[6]; // [rsp+28h] [rbp-D8h]
  _QWORD SystemInformation[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct _ST_STATS v26; // [rsp+80h] [rbp-80h] BYREF

  SystemInformationClass[0] = SystemFileCacheInformationEx;
  SystemInformationClass[1] = SystemPagedPoolInformationEx;
  SystemInformationClass[2] = SystemSystemPtesInformationEx;
  memset_0(SystemInformation, 0, sizeof(SystemInformation));
  v3 = 4356;
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1104uLL, 'twtE');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return;
  }
  v6 = -1;
  *Pool2 = 0;
  v7 = 0LL;
  v8 = Pool2 + 1;
  while ( (unsigned int)v7 < 3 )
  {
    v9 = SystemInformationClass[v7];
    if ( ZwQuerySystemInformation(v9, SystemInformation, 0x40u, 0LL) )
    {
      goto LABEL_27;
    }
    *v8 = v6;
    v10 = SystemInformation[0] >> 12;
    *(_QWORD *)(v8 + 1) = SystemInformation[0] >> 12;
    *(_QWORD *)(v8 + 7) = v10;
    *(_QWORD *)(v8 + 3) = v10;
    *(_QWORD *)(v8 + 15) = 0LL;
    *(_QWORD *)(v8 + 5) = v10;
    *(_QWORD *)(v8 + 11) = 0LL;
    *(_QWORD *)(v8 + 9) = 0LL;
    *(_QWORD *)(v8 + 13) = 0LL;
    if ( v9 == SystemPagedPoolInformationEx && a2 > v10 )
    {
      *(_QWORD *)(v8 + 3) = a2;
      *(_QWORD *)(v8 + 5) = a2;
    }
    ++*v5;
    v8 += 17;
    --v6;
    v7 = (unsigned int)(v7 + 1);
  }
  NextProcess = (__int64 *)PsIdleProcess;
  v12 = v5 + 1089;
  v13 = 64;
  while ( 1 )
  {
    if ( !NextProcess )
    {
      EtwpLogMemInfoWsHelper(a1, v5);
      goto LABEL_26;
    }
    v14 = *((_DWORD *)NextProcess + 125);
    if ( (v14 & 0x4000000) != 0
      && ((v14 & 4) == 0
       || !*((_DWORD *)NextProcess + 1)
       || *((_DWORD *)NextProcess + 224)
       || (__int64 *)NextProcess[6] != NextProcess + 6) )
    {
      break;
    }
LABEL_12:
    if ( NextProcess == PsIdleProcess )
    {
      NextProcess = 0LL;
    }
    NextProcess = PsGetNextProcess(NextProcess);
  }
  if ( v8 != v12 )
  {
LABEL_20:
    *v8 = *((_DWORD *)NextProcess + 116);
    *(_QWORD *)(v8 + 1) = NextProcess[145];
    *(_QWORD *)(v8 + 7) = NextProcess[146];
    *(_QWORD *)(v8 + 3) = NextProcess[123];
    *(_QWORD *)(v8 + 15) = NextProcess[213];
    *(_QWORD *)(v8 + 5) = (unsigned __int64)NextProcess[69] >> 12;
    *(_QWORD *)(v8 + 3) = *(_QWORD *)((char *)v8
                                    + (-(__int64)(*(_QWORD *)(v8 + 3) < *(_QWORD *)(v8 + 5)) & 0xFFFFFFFFFFFFFFF8uLL)
                                    + 20);
    *(_QWORD *)(v8 + 7) = *(_QWORD *)((char *)v8 + (*(_QWORD *)(v8 + 7) < *(_QWORD *)(v8 + 1) ? 0x18 : 0) + 4);
    *(_QWORD *)(v8 + 9) = 0LL;
    *(_QWORD *)(v8 + 11) = 0LL;
    *(_QWORD *)(v8 + 13) = NextProcess[153];
    memset_0(&v26, 0, sizeof(v26));
    if ( (int)SmpProcessQueryStoreStats((struct _EPROCESS *)NextProcess, &v26) >= 0 )
    {
      v21 = 0LL;
      for ( i = 0LL; i != 8; ++i )
      {
        RegionsInUse = v26.Basic.UserData.Space[i].RegionsInUse;
        v21 += v26.Basic.RegionSize * RegionsInUse;
      }
      PagesStored = v26.Basic.UserData.PagesStored;
      *(_QWORD *)(v8 + 9) = v21 >> 12;
      *(_QWORD *)(v8 + 11) = PagesStored;
    }
    v8 += 17;
    ++*v5;
    goto LABEL_12;
  }
  if ( v13 >= 0x100 )
  {
    EtwpLogMemInfoWsHelper(a1, v5);
    *v5 = 0;
    v8 = v5 + 1;
    goto LABEL_20;
  }
  v15 = v3 + 68 * v13;
  v16 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v15, 'twtE');
  v17 = v16;
  if ( v16 )
  {
    v18 = v3;
    v13 *= 2;
    v3 = v15;
    memmove(v16, v5, v18);
    ExFreePoolWithTag(v5, 0);
    v5 = v17;
    v8 = &v17[17 * *v17 + 1];
    v12 = (unsigned int *)((char *)v17 + ((68LL * v13) | 4));
    goto LABEL_20;
  }
  ObfDereferenceObjectWithTag(NextProcess, 'nEsP');
LABEL_26:
  if ( v5 )
  {
LABEL_27:
    ExFreePoolWithTag(v5, 0);
  }
}
