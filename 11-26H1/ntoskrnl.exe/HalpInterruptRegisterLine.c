/*
 * XREFs of HalpInterruptRegisterLine
 * Callers:
 *     HalpApicDescribeLines
 *     HalpApicDescribeLocalLines
 *     HalpPicDiscover
 * Callees:
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptLookupController
 *     HalpMmAllocateMemoryInternal
 *     memset_0
 */

__int64 __fastcall HalpInterruptRegisterLine(__int64 a1)
{
  int v2; // r14d
  int v3; // ebx
  int v4; // r15d
  int v5; // r12d
  ULONG_PTR v6; // rax
  ULONG_PTR v7; // rdi
  int v9; // eax
  int v10; // ecx
  __int64 *i; // rax
  unsigned int v12; // ebp
  unsigned int v13; // r14d
  unsigned int j; // eax
  __int64 v15; // rbp
  unsigned int v16; // r15d
  _DWORD *MemoryInternal; // rax
  _DWORD *v18; // rbx
  int v19; // r8d
  int v20; // r10d
  int v21; // eax
  int v22; // r9d
  _QWORD *v23; // rax
  int v24; // eax
  int v25; // ecx
  _QWORD *v26; // rax

  if ( !HalpInterruptRegistrationAllowed || KeGetPcr()->Prcb.Number )
  {
    HalpInterruptRegistrationProblem = 2;
    return 3221225865LL;
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 8);
    v3 = *(_DWORD *)(a1 + 4);
    if ( v3 < v2 )
    {
      v4 = *(_DWORD *)(a1 + 12);
      if ( v4 )
      {
        v5 = *(_DWORD *)a1;
        v6 = HalpInterruptLookupController(*(_DWORD *)a1);
        v7 = v6;
        if ( !v6 )
        {
          HalpInterruptRegistrationProblem = 19;
          return 3221226021LL;
        }
        if ( v4 != 6 )
        {
          v9 = *(_DWORD *)(v6 + 300);
          v10 = *(_DWORD *)(v7 + 296);
          if ( v10 != v9 && v3 < v9 && v2 > v10 )
          {
            for ( i = *(__int64 **)(v7 + 264); ; i = (__int64 *)*i )
            {
              if ( i == (__int64 *)(v7 + 264) )
              {
                goto LABEL_18;
              }
              if ( v3 < *((_DWORD *)i + 6) && v2 > *((_DWORD *)i + 5) )
              {
                break;
              }
            }
            HalpInterruptRegistrationProblem = 20;
            return 3221226114LL;
          }
        }
LABEL_18:
        v12 = *(_DWORD *)(a1 + 24);
        if ( v12 != -1 && HalpInterruptFindLinesForGsiRange(v12, v12 + v2 - v3) )
        {
          HalpInterruptRegistrationProblem = 21;
          return 3221226114LL;
        }
        v13 = v2 - v3;
        if ( *(_DWORD *)(v7 + 240) == 2 && v12 != -1 )
        {
          for ( j = 0; j < HalpInterruptIoApicCount; ++j )
          {
            if ( *(_DWORD *)(HalpInterruptIoApic + 16LL * j) == v5
              && v13 > *(_DWORD *)(HalpInterruptIoApic + 16LL * j + 12) )
            {
              _mm_lfence();
              v13 = *(_DWORD *)(HalpInterruptIoApic + 16LL * j + 12);
              break;
            }
          }
        }
        if ( v4 == 7 )
        {
          v15 = (((v13 + 31) >> 3) + 7) & 0xFFFFFFF8;
        }
        else
        {
          v15 = 0LL;
        }
        v16 = v15 + 8 * (v13 + 8 * v13 + 11);
        MemoryInternal = (_DWORD *)HalpMmAllocateMemoryInternal(v16, 1u);
        v18 = MemoryInternal;
        if ( !MemoryInternal )
        {
          HalpInterruptRegistrationProblem = 22;
          return 3221225626LL;
        }
        memset_0(MemoryInternal, 0, v16);
        if ( (_DWORD)v15 )
        {
          v18[18] = v13;
          *((_QWORD *)v18 + 10) = v18 + 22;
        }
        v19 = *(_DWORD *)(a1 + 4);
        v20 = *(_DWORD *)(a1 + 12);
        v21 = *(_DWORD *)(a1 + 24);
        v18[5] = v19;
        v18[7] = v21;
        v22 = v19 + v13;
        v18[6] = v19 + v13;
        v18[8] = v20;
        if ( v20 == 7 )
        {
          *((_QWORD *)v18 + 7) = *(_QWORD *)(a1 + 32);
          v18[16] = *(_DWORD *)(a1 + 40);
          v18[9] = *(_DWORD *)(a1 + 16);
        }
        *((_QWORD *)v18 + 5) = (char *)v18 + v15 + 88;
        *((_QWORD *)v18 + 6) = (char *)&v18[14 * v13 + 22] + v15;
        if ( v20 == 6 )
        {
          v18[4] = *(_DWORD *)(a1 + 20);
          v23 = *(_QWORD **)(v7 + 288);
          if ( *v23 == v7 + 280 )
          {
            *(_QWORD *)v18 = v7 + 280;
            *((_QWORD *)v18 + 1) = v23;
            *v23 = v18;
            *(_QWORD *)(v7 + 288) = v18;
LABEL_50:
            HalpInterruptRegistrationProblem = 0;
            return 0LL;
          }
        }
        else
        {
          v18[4] = *(_DWORD *)(v7 + 256);
          v24 = *(_DWORD *)(v7 + 300);
          v25 = *(_DWORD *)(v7 + 296);
          if ( v25 == v24 )
          {
            *(_DWORD *)(v7 + 296) = v19;
            *(_DWORD *)(v7 + 300) = v18[6];
          }
          else if ( v19 >= v25 )
          {
            if ( v22 > v24 )
            {
              *(_DWORD *)(v7 + 300) = v22;
            }
          }
          else
          {
            *(_DWORD *)(v7 + 296) = v19;
          }
          v26 = *(_QWORD **)(v7 + 272);
          if ( *v26 == v7 + 264 )
          {
            *(_QWORD *)v18 = v7 + 264;
            *((_QWORD *)v18 + 1) = v26;
            *v26 = v18;
            *(_QWORD *)(v7 + 272) = v18;
            goto LABEL_50;
          }
        }
        __fastfail(3u);
      }
    }
    HalpInterruptRegistrationProblem = 18;
    return 3221225485LL;
  }
}
