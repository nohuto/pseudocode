/*
 * XREFs of PpmUpdateIdleVeto
 * Callers:
 *     PpmUpdatePlatformIdleVeto
 *     PpmUpdateProcessorIdleVeto
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopUpdateNonAttributedCpuTimeReference
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall PpmUpdateIdleVeto(char a1, unsigned int a2, __int64 a3, _BYTE *a4)
{
  __int64 v7; // rdx
  _QWORD *v8; // rsi
  _DWORD *v9; // rbx
  _DWORD *Pool2; // rbx
  ULONGLONG v11; // rax
  _QWORD *v12; // rax
  __int64 v14; // rax
  _QWORD *v15; // rcx
  ULONGLONG InterruptTimePrecise; // rcx
  __int64 v17; // rax
  int v19; // eax
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0;
  if ( a2 )
  {
    v7 = *(_QWORD *)(a3 + 32);
    v8 = (_QWORD *)(a3 + 8);
    v9 = *(_DWORD **)(a3 + 8);
    if ( !a1 )
    {
      while ( 1 )
      {
        if ( v9 == (_DWORD *)v8 )
        {
          return 3221225485LL;
        }
        if ( v9[4] == a2 )
        {
          break;
        }
        v9 = *(_DWORD **)v9;
      }
      if ( v9[5]-- != 1 )
      {
        return 0LL;
      }
      v14 = *(_QWORD *)v9;
      if ( *(_DWORD **)(*(_QWORD *)v9 + 8LL) == v9 )
      {
        v15 = (_QWORD *)*((_QWORD *)v9 + 1);
        if ( (_DWORD *)*v15 == v9 )
        {
          *v15 = v14;
          *(_QWORD *)(v14 + 8) = v15;
          if ( v7 )
          {
            *(_OWORD *)v9 = 0LL;
            InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
            *((_QWORD *)v9 + 5) += InterruptTimePrecise - *((_QWORD *)v9 + 4);
            v17 = *((_QWORD *)v9 + 6);
            *((_QWORD *)v9 + 4) = 0LL;
            if ( v17 )
            {
              *((_QWORD *)v9 + 6) = 0LL;
              *((_QWORD *)v9 + 7) += InterruptTimePrecise - v17;
            }
            if ( *(_BYTE *)(a3 + 25) )
            {
              PopUpdateNonAttributedCpuTimeReference(0);
            }
          }
          else
          {
            ExFreePoolWithTag(v9, 'iMPP');
          }
          if ( (_QWORD *)*v8 == v8 )
          {
            _InterlockedAnd((volatile signed __int32 *)a3, 0xFFFFFFFE);
            *a4 = 1;
          }
          return 0LL;
        }
      }
LABEL_13:
      __fastfail(3u);
    }
    while ( v9 != (_DWORD *)v8 )
    {
      if ( v9[4] == a2 )
      {
        v19 = v9[5];
        if ( v19 == -1 )
        {
          return 3221225621LL;
        }
        v9[5] = v19 + 1;
        return 0LL;
      }
      v9 = *(_DWORD **)v9;
    }
    if ( !v7 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'iMPP');
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
LABEL_10:
      Pool2[4] = a2;
      Pool2[5] = 1;
      if ( (_QWORD *)*v8 == v8 )
      {
        _InterlockedOr((volatile signed __int32 *)a3, 1u);
        *a4 = 1;
      }
      v12 = *(_QWORD **)(a3 + 16);
      if ( (_QWORD *)*v12 == v8 )
      {
        *(_QWORD *)Pool2 = v8;
        *((_QWORD *)Pool2 + 1) = v12;
        *v12 = Pool2;
        *(_QWORD *)(a3 + 16) = Pool2;
        return 0LL;
      }
      goto LABEL_13;
    }
    if ( a2 <= *(_DWORD *)(a3 + 28) )
    {
      Pool2 = (_DWORD *)(v7 + ((unsigned __int64)(a2 - 1) << 6));
      v11 = RtlGetInterruptTimePrecise(&PerformanceCounter);
      *((_QWORD *)Pool2 + 4) = v11;
      if ( !*(_BYTE *)(a3 + 24) )
      {
        *((_QWORD *)Pool2 + 6) = v11;
      }
      if ( *(_BYTE *)(a3 + 25) )
      {
        PopUpdateNonAttributedCpuTimeReference(1);
      }
      goto LABEL_10;
    }
  }
  return 3221225485LL;
}
