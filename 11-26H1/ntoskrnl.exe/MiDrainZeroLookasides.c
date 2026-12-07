/*
 * XREFs of MiDrainZeroLookasides
 * Callers:
 *     MiReturnPartitionPagesToParent
 *     MiTradePageMarkedBad
 *     MiTransferPartitionPageRun
 *     MiTrimAllWorkingSets
 * Callees:
 *     FirstEntrySList
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInsertPageInFreeOrZeroedList
 *     MiPageToNode
 *     RtlpInterlockedFlushSList
 */

__int64 __fastcall MiDrainZeroLookasides(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // r9
  int v8; // edi
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 result; // rax
  unsigned int v12; // r10d
  unsigned int v13; // r14d
  int i; // r8d
  unsigned int v15; // eax
  unsigned int v16; // ebp
  __int64 v17; // rcx
  unsigned int v18; // ebx
  int v19; // r13d
  _SLIST_HEADER *v20; // rdi
  int v21; // edx
  unsigned __int64 v22; // rdi
  unsigned __int8 CurrentIrql; // al
  __int64 v24; // rbp
  unsigned __int64 v25; // r12
  int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned int v31; // esi
  unsigned int v32; // [rsp+20h] [rbp-88h]
  int v33; // [rsp+24h] [rbp-84h]
  int v34; // [rsp+28h] [rbp-80h]
  unsigned int v35; // [rsp+2Ch] [rbp-7Ch]
  unsigned __int64 v36; // [rsp+30h] [rbp-78h]
  unsigned __int8 v37; // [rsp+38h] [rbp-70h]
  unsigned __int64 v38; // [rsp+40h] [rbp-68h]
  __int64 v39; // [rsp+48h] [rbp-60h]
  unsigned __int64 v40; // [rsp+50h] [rbp-58h]
  int v41; // [rsp+B0h] [rbp+8h]
  __int64 v43; // [rsp+C0h] [rbp+18h]
  int v44; // [rsp+C8h] [rbp+20h]

  v44 = a4;
  v43 = a3;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = a2;
  v36 = v4;
  v6 = a4;
  v7 = a3;
  if ( a2 )
  {
    v8 = 1;
    v41 = 1;
    v9 = MiPageToNode((__int64)(a2 + 0x220000000000LL) / 48);
    v7 = v43;
    v10 = 56320LL * v9;
    result = 1LL;
    v4 += v10;
    v36 = v4;
  }
  else
  {
    v8 = dword_140E2DB4C;
    v6 = 458752;
    result = (unsigned __int16)KeNumberNodes;
    v44 = 458752;
    v41 = dword_140E2DB4C;
  }
  v40 = v4 + 56320 * result - 56320;
  if ( v4 <= v40 )
  {
    result = v5 + 48 * v7;
    v12 = (unsigned __int8)v6;
    v13 = 512;
    v38 = result;
    v35 = (unsigned __int8)v6;
    do
    {
      for ( i = 0; ; ++i )
      {
        v34 = i;
        if ( i > 1 )
        {
          break;
        }
        v15 = v13 & 0xFFFFFFFC | 1;
        v13 = v13 & 0xFFFFFFFC | 2;
        if ( !i )
        {
          v13 = v15;
        }
        result = i;
        v32 = v12 % dword_140E2DB40[((unsigned __int64)v6 >> 16) & 3];
        v16 = v32;
        v17 = *(_QWORD *)(v4 + 8LL * i + 13856);
        v39 = v17;
        if ( v8 )
        {
          v18 = v41;
          v19 = v41;
          v33 = v41;
          do
          {
            if ( v18 != 1 )
            {
              v16 %= v18;
              v32 = v16;
            }
            v20 = (_SLIST_HEADER *)(v17 + 16LL * v16);
            result = (__int64)FirstEntrySList(v20);
            if ( result )
            {
              result = (__int64)RtlpInterlockedFlushSList(v20);
              v22 = result;
              if ( result )
              {
                CurrentIrql = KeGetCurrentIrql();
                v37 = CurrentIrql;
                if ( CurrentIrql != 2 )
                {
                  __writecr8(2uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(v21) = 2;
                  KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v21);
                }
                v24 = v43;
                do
                {
                  v25 = *(_QWORD *)v22;
                  if ( a2 )
                  {
                    if ( v22 < a2 || v22 >= v38 )
                    {
                      v26 = 0;
                    }
                    else
                    {
                      v26 = 1;
                      --v24;
                    }
                  }
                  else
                  {
                    v26 = 1;
                  }
                  v27 = v13;
                  v13 |= 0x40u;
                  v28 = v27 & 0xFFFFFFBF;
                  if ( !v26 )
                  {
                    v13 = v28;
                  }
                  v29 = *(_QWORD *)(v22 + 16);
                  if ( v29 && qword_140E2DB00 )
                  {
                    if ( (v29 & 0x10) != 0 )
                    {
                      LODWORD(v29) = v29 & 0xFFFFFFEF;
                    }
                    else
                    {
                      LODWORD(v29) = qword_140E2DB08 & v29;
                    }
                  }
                  v30 = (unsigned int)v29;
                  if ( qword_140E2DB00 )
                  {
                    if ( ((unsigned int)v29 & (unsigned int)qword_140E2DB00) != 0 )
                    {
                      v30 = (unsigned int)v29 | 0x10LL;
                    }
                    else
                    {
                      v30 = qword_140E2DB00 | (unsigned int)v29;
                    }
                  }
                  *(_QWORD *)(v22 + 16) = v30;
                  v31 = 0;
                  while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 24), 0x3FuLL) )
                  {
                    do
                    {
                      if ( (++v31 & HvlLongSpinCountMask) == 0
                        && (HvlEnlightenments & 0x40) != 0
                        && KiCheckVpBackingLongSpinWaitHypercall() )
                      {
                        HvlNotifyLongSpinWait(v31);
                      }
                      else
                      {
                        _mm_pause();
                      }
                    }
                    while ( *(__int64 *)(v22 + 24) < 0 );
                  }
                  MiInsertPageInFreeOrZeroedList((__int64)(v22 + 0x220000000000LL) / 48, v13);
                  _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  v22 = v25;
                }
                while ( v25 );
                v19 = v33;
                v18 = v41;
                v43 = v24;
                v16 = v32;
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v37);
                }
                result = v37;
                __writecr8(v37);
              }
            }
            v17 = v39;
            ++v16;
            --v19;
            v32 = v16;
            v33 = v19;
          }
          while ( v19 );
          v6 = v44;
          v8 = v41;
          v5 = a2;
          v4 = v36;
          i = v34;
          v7 = v43;
          v12 = v35;
        }
        if ( v5 && !v7 )
        {
          return result;
        }
      }
      v4 += 56320LL;
      v36 = v4;
    }
    while ( v4 <= v40 );
  }
  return result;
}
