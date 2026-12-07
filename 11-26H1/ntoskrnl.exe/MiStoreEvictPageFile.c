/*
 * XREFs of MiStoreEvictPageFile
 * Callers:
 *     MiStoreEvictThread
 * Callees:
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiRefPageFileSpaceBitmaps
 *     RtlSetVolatileMemory
 */

void __fastcall MiStoreEvictPageFile(__int64 a1)
{
  LONG *v2; // r14
  KIRQL v3; // al
  unsigned int v4; // ebp
  unsigned int v5; // r15d
  unsigned __int64 v6; // rax
  int v7; // r8d
  int *v8; // rax
  unsigned __int64 v9; // r9
  unsigned int v10; // r8d
  __int64 v11; // rcx
  unsigned int v12; // r12d
  __int64 v13; // rdx
  int *v14; // rcx
  __int64 v15; // rsi
  unsigned __int8 CurrentIrql; // di
  unsigned int v17; // ebx
  LONG i; // edx
  __int64 v19; // rcx
  _BYTE *v20; // r14
  int v21; // eax
  LONG *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rbx
  int v25; // eax
  unsigned int j; // esi
  _DWORD *v27; // rbx
  KIRQL v28; // al
  int v29; // edi
  unsigned int v30; // r15d
  PVOID P[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v32; // [rsp+30h] [rbp-48h]
  __int64 v33; // [rsp+40h] [rbp-38h]
  unsigned int v34; // [rsp+80h] [rbp+8h] BYREF

  *(_OWORD *)P = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( *(_DWORD *)(a1 + 168) )
  {
    v2 = (LONG *)(a1 + 200);
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
    v4 = *(_DWORD *)(a1 + 104);
    *(_DWORD *)(a1 + 104) = -1;
    if ( v3 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v2);
    }
    else
    {
      ExReleaseSpinLockExclusive(v2, v3);
    }
    MiRefPageFileSpaceBitmaps((int *)a1, (__int64)P);
    v5 = DWORD2(v32);
    do
    {
      v34 = 0;
      if ( v5 <= v4 )
      {
        break;
      }
      v6 = (unsigned __int64)v4 >> 5;
      v7 = *(_DWORD *)(v33 + 4 * v6) | ((1 << (v4 & 0x1F)) - 1);
      v8 = (int *)(v33 + 4 * v6);
      v9 = v33 + 4 * ((unsigned __int64)(v5 - 1) >> 5);
      while ( 1 )
      {
        v10 = ~v7;
        if ( v10 )
        {
          break;
        }
        if ( (unsigned __int64)++v8 > v9 )
        {
          goto LABEL_43;
        }
        v7 = *v8;
      }
      _BitScanForward64((unsigned __int64 *)&v11, v10);
      v12 = v11 + 32 * (((__int64)v8 - v33) >> 2);
      if ( v12 > v5 )
      {
        break;
      }
      LODWORD(v13) = ~(v10 | ((1 << v11) - 1));
      if ( (v10 | ((1 << v11) - 1)) == 0xFFFFFFFF )
      {
        while ( 1 )
        {
          v14 = v8++;
          if ( (unsigned __int64)v8 > v9 )
          {
            break;
          }
          LODWORD(v13) = *v8;
          if ( *v8 )
          {
            goto LABEL_14;
          }
        }
        LODWORD(v13) = 32;
        v8 = v14;
      }
      else
      {
LABEL_14:
        _BitScanForward64((unsigned __int64 *)&v13, (unsigned int)v13);
      }
      v4 = v5;
      if ( 32 * (unsigned int)(((__int64)v8 - v33) >> 2) + (unsigned int)v13 <= v5 )
      {
        v4 = 32 * (((__int64)v8 - v33) >> 2) + v13;
      }
      v15 = v4 - v12;
      if ( v4 == v12 )
      {
        break;
      }
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v17 = 0;
        if ( _interlockedbittestandset(v2, 0x1Fu) )
        {
          v17 = ExpWaitForSpinLockExclusiveAndAcquire(v2, CurrentIrql);
        }
        for ( i = *v2; (*v2 & 0xBFFFFFFF) != 0x80000000; i = *v2 )
        {
          if ( (i & 0x40000000) == 0 )
          {
            _InterlockedOr(v2, 0x40000000u);
          }
          if ( (++v17 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v17);
          }
          else
          {
            _mm_pause();
          }
        }
      }
      else
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v2, CurrentIrql);
      }
      v19 = v12 & 7;
      v20 = (_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 32LL) + ((unsigned __int64)v12 >> 3));
      if ( (unsigned int)(v19 + v15) > 8 )
      {
        v30 = v4 - v12;
        if ( (v12 & 7) != 0 )
        {
          v30 = v19 + v15 - 8;
          *v20++ |= byte_140019038[v19];
        }
        if ( v30 > 8 )
        {
          RtlSetVolatileMemory(v20, 255, (unsigned __int64)v30 >> 3);
          v20 += (unsigned __int64)v30 >> 3;
          v30 &= 7u;
        }
        if ( v30 )
        {
          *v20 |= byte_140033D60[v30];
        }
        v5 = DWORD2(v32);
      }
      else
      {
        *v20 |= byte_140033D60[v15] << v19;
      }
      v21 = *(_DWORD *)(a1 + 168) - v15;
      *(_DWORD *)(a1 + 168) = v21;
      if ( !v21 )
      {
        *(_DWORD *)(a1 + 104) = -1;
      }
      v2 = (LONG *)(a1 + 200);
      v22 = (LONG *)(a1 + 200);
      if ( CurrentIrql == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v22);
      }
      else
      {
        ExReleaseSpinLockExclusive(v22, CurrentIrql);
      }
      v23 = *(_QWORD *)(a1 + 224);
      v34 = v12;
      v24 = *(_QWORD *)(*(_QWORD *)(v23 + 256) + 24LL);
      v25 = SMKM_STORE_MGR<SM_TRAITS>::SmpPageEvict(v24, &v34, v15);
      for ( j = v15 - v25; j; j -= v25 )
      {
        v34 += v25;
        v25 = SMKM_STORE_MGR<SM_TRAITS>::SmpPageEvict(v24, &v34, j);
      }
    }
    while ( *(_DWORD *)(a1 + 168) && v4 < v5 );
LABEL_43:
    v27 = P[0];
    v28 = ExAcquireSpinLockExclusive(v2);
    v29 = --*v27;
    if ( v28 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v2);
    }
    else
    {
      ExReleaseSpinLockExclusive(v2, v28);
    }
    if ( !v29 )
    {
      ExFreePoolWithTag(v27, 0);
    }
  }
}
