/*
 * XREFs of MiChangePageAttributeBatchOld
 * Callers:
 *     MiChangePageAttributeBatch
 * Callees:
 *     KeInvalidateAllCaches
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAbortCombineScan
 *     MiBatchFlushCacheForAttributeChange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiGetPteLink
 *     MiSetPfnTbFlushStamp
 */

unsigned __int64 __fastcall MiChangePageAttributeBatchOld(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // r15
  __int64 v3; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r12
  __int64 PteLink; // r13
  unsigned __int64 v7; // rbp
  int v8; // r14d
  __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  int v11; // eax
  int v12; // edx
  unsigned __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rbp
  __int64 v16; // r14
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-68h]
  __int64 v20; // [rsp+38h] [rbp-60h]
  __int64 v21; // [rsp+40h] [rbp-58h]
  char v22; // [rsp+A0h] [rbp+8h]
  int v24; // [rsp+B0h] [rbp+18h]
  unsigned int v25; // [rsp+B8h] [rbp+20h] BYREF

  CurrentIrql = 17;
  v3 = *(_QWORD *)a1;
  v24 = *(_DWORD *)(a1 + 8);
  v22 = *(_BYTE *)(a1 + 12);
  result = 0x7FFFFFFFFFLL;
  v20 = *(_QWORD *)(a1 + 16);
  v19 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 != 0x7FFFFFFFFFLL )
  {
    while ( 1 )
    {
      v5 = 0LL;
      v21 = v3;
      PteLink = v3;
      v7 = 0LL;
      v8 = 1;
      do
      {
        v9 = 48 * PteLink - 0x220000000000LL;
        PteLink = MiGetPteLink(*(_QWORD *)(v9 + 16));
        if ( v5 )
        {
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
          {
            break;
          }
        }
        else if ( a2 )
        {
          v25 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v25);
            }
            while ( *(__int64 *)(v9 + 24) < 0 );
          }
        }
        else
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != (_BYTE)v10 )
          {
            __writecr8(v10);
          }
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
          }
          v25 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v25);
            }
            while ( *(__int64 *)(v9 + 24) < 0 );
          }
        }
        v11 = 0;
        v12 = *(_DWORD *)(v9 + 32) & 0xC00000;
        if ( v12 == 12582912 )
        {
          v11 = v8;
        }
        v8 = v11;
        v13 = v7 + 1;
        if ( v12 != 0x400000 )
        {
          v13 = v7;
        }
        v7 = v13;
        MiAbortCombineScan(v9);
        ++v5;
      }
      while ( (CurrentIrql >= 2u || (v5 & 0x3F) != 0 || !KeShouldYieldProcessor()) && PteLink != 0x7FFFFFFFFFLL );
      if ( v8 )
      {
        goto LABEL_30;
      }
      MiFlushEntireTbDueToAttributeChange();
      v14 = v24;
      if ( v5 >= (unsigned int)dword_140E2DAF4 )
      {
        break;
      }
      if ( v24 == 1 )
      {
        goto LABEL_31;
      }
LABEL_32:
      MiBatchFlushCacheForAttributeChange(v19, v5, v14, v7, 0);
      result = 0x7FFFFFFFFFLL;
      v15 = 0LL;
      v16 = v19;
      if ( v19 != 0x7FFFFFFFFFLL )
      {
        while ( 1 )
        {
          v17 = 48 * v16 - 0x220000000000LL;
          v16 = MiGetPteLink(*(_QWORD *)(v17 + 16));
          MiSetPfnTbFlushStamp(v17, 0LL, 1);
          if ( !v22 )
          {
            *(_QWORD *)(v17 + 16) = v20;
          }
          ++v15;
          _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v15 == v5 )
          {
            break;
          }
          v19 = v21;
          v3 = v21;
          if ( v16 == 0x7FFFFFFFFFLL )
          {
            goto LABEL_45;
          }
        }
        if ( CurrentIrql < 2u )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v18) = CurrentIrql;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
          }
          __writecr8(CurrentIrql);
        }
        v3 = v16;
        v19 = v16;
LABEL_45:
        result = 0xFFFFDE0000000000uLL;
        if ( v3 != 0x7FFFFFFFFFLL )
        {
          continue;
        }
      }
      return result;
    }
    if ( v24 != 1 )
    {
      ++dword_140E2DAEC;
      KeInvalidateAllCaches();
LABEL_30:
      v14 = v24;
    }
LABEL_31:
    v7 = 0LL;
    goto LABEL_32;
  }
  return result;
}
