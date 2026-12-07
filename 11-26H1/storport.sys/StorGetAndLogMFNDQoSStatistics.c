/*
 * XREFs of StorGetAndLogMFNDQoSStatistics
 * Callers:
 *     StorGetAndLogMFNDQoSStatisticsWorkRoutine
 *     StorSetMFNDChildPFSettings
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorBuildMFNDGetSingleCCLogPageCommand
 *     StorLogMFNDCCQoSStatisticsInfo
 *     StorSendMFNDCommand
 */

void __fastcall StorGetAndLogMFNDQoSStatistics(__int64 a1, char a2, char a3, unsigned int a4, unsigned __int16 *a5)
{
  __int64 v6; // r14
  __int64 v7; // rax
  int v8; // eax
  ULONG v9; // edi
  unsigned __int16 *Pool; // rbx
  int v11; // r13d
  PVOID v12; // r15
  unsigned __int16 *v13; // rdi
  __int64 v14; // r12
  unsigned __int16 v15; // r14
  __int64 v16; // r14
  unsigned __int8 v17; // r11
  __int64 v18; // r8
  char v19; // r9
  __int64 v20; // r10
  __int64 v21; // r11
  __int64 i; // rdx
  unsigned __int64 v23; // rcx
  char v24; // [rsp+30h] [rbp-69h]
  char v25; // [rsp+30h] [rbp-69h]
  _DWORD v26[4]; // [rsp+68h] [rbp-31h] BYREF
  _OWORD v27[2]; // [rsp+78h] [rbp-21h] BYREF
  ULONG v28; // [rsp+A0h] [rbp+7h]
  int v29; // [rsp+B4h] [rbp+1Bh]
  int v30; // [rsp+F8h] [rbp+5Fh]

  v6 = a4;
  memset_0(v27, 0, 0x40uLL);
  v7 = *(_QWORD *)(a1 + 6216);
  if ( v7 )
  {
    v8 = *(unsigned __int16 *)(v7 + 8) - 1;
  }
  else
  {
    v8 = 255;
  }
  v9 = (v8 << 8) + 8;
  Pool = (unsigned __int16 *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v9, 0x464D6152u, *(void **)(a1 + 8));
  if ( Pool )
  {
    LOBYTE(v29) = 2;
    v29 |= 0xFFFF00u;
    v28 = v9 >> 2;
    LODWORD(v27[0]) = 210;
    v30 = StorSendMFNDCommand(a1, Pool, 0LL, v9, v27, v24, 1u, 0, 0, 0LL, v26);
    v11 = v30;
    v12 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x2000uLL, 0x464D6152u, *(void **)(a1 + 8));
    if ( v12 )
    {
      if ( (_DWORD)v6 )
      {
        v13 = a5;
        v14 = v6;
        do
        {
          v15 = *v13;
          if ( (unsigned __int16)(*v13 - 1) <= 0xFFFDu )
          {
            memset_0(v27, 0, 0x40uLL);
            StorBuildMFNDGetSingleCCLogPageCommand((__int64)v27, v15, 209, (a3 & 2) != 0, a3 & 1, 0x2000u);
            v16 = 0LL;
            if ( (int)StorSendMFNDCommand(a1, v12, 0LL, 0x2000u, v27, v25, v17, 0, 0, 0LL, v26) >= 0 )
            {
              v18 = 0LL;
              v19 = 1;
              v20 = 0LL;
              v21 = 0LL;
              if ( v11 >= 0 )
              {
                for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                {
                  v19 = 1;
                  if ( (unsigned int)i >= *Pool )
                  {
                    break;
                  }
                  v23 = (unsigned __int64)(unsigned int)i << 8;
                  if ( *(unsigned __int16 *)((char *)Pool + v23 + 8) == a5[i] )
                  {
                    v18 = *(_QWORD *)((char *)Pool + v23 + 80);
                    v19 = 0;
                    v20 = *(_QWORD *)((char *)Pool + v23 + 88);
                    v21 = *(_QWORD *)((char *)Pool + v23 + 96);
                    v16 = *(_QWORD *)((char *)Pool + v23 + 104);
                    break;
                  }
                }
                v11 = v30;
              }
              StorLogMFNDCCQoSStatisticsInfo(a1, *v13, a2, v19, (unsigned __int64)v12, v18, v20, v21, v16);
            }
          }
          ++v13;
          --v14;
        }
        while ( v14 );
      }
      ExFreePoolWithTag(v12, 'FMaR');
    }
    ExFreePoolWithTag(Pool, 'FMaR');
  }
}
