/*
 * XREFs of MiMapPageFileHash
 * Callers:
 *     MiModwriterIssueWrite
 *     MiStoreUpdatePagefileHash
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiFreePageFileHashPfn
 *     MiGetFileHashPage
 *     MiInitializePageColorBase
 *     MiInitializePfnForOtherProcess
 *     MiMakeValidPte
 *     MiReleaseNonPagedResources
 *     MiSetPfnTbFlushStamp
 *     MiUpdatePageFileHighInPte
 *     MiWritePageFileHash
 */

void __fastcall MiMapPageFileHash(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  bool v5; // zf
  int v6; // esi
  __int64 v10; // r14
  unsigned __int8 CurrentIrql; // cl
  unsigned int AllFlags; // r15d
  LONG *v13; // rcx
  KIRQL v14; // bl
  unsigned __int64 v15; // r13
  unsigned int v16; // eax
  __int64 v17; // r12
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 updated; // rax
  __int64 v22; // r9
  __int64 v23; // r10
  LONG *v24; // rcx
  __int64 *v25; // rdx
  unsigned int v26; // eax
  LONG *v27; // rcx
  __int64 FileHashPage; // rax
  ULONG_PTR v29; // r15
  __int64 v30; // rbx
  unsigned __int8 v31; // si
  LONG *v32; // rcx
  KIRQL v33; // r14
  __int64 v34; // rcx
  __int64 v35; // r9
  unsigned int v36; // edx
  int v37; // r9d
  int v38; // r10d
  unsigned int v39; // eax
  LONG *v40; // rcx
  int v41; // edx
  LONG *v42; // rcx
  signed __int32 v43[8]; // [rsp+0h] [rbp-88h] BYREF
  _KSCHEDULING_GROUP_POLICY v44; // [rsp+20h] [rbp-68h] BYREF
  __int64 *v45; // [rsp+28h] [rbp-60h]
  __int64 v46; // [rsp+30h] [rbp-58h]
  __int128 v47; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int8 v48; // [rsp+90h] [rbp+8h]
  int v49; // [rsp+A8h] [rbp+20h]

  v49 = a4;
  v5 = *(_QWORD *)(a1 + 184) == 0LL;
  v47 = 0LL;
  v6 = a4;
  if ( !v5 )
  {
    MiInitializePageColorBase((__int64)&unk_140E37580, 3, 0, (__int64)&v47);
    v10 = a2 + 48 + 8 * a3;
    v45 = (__int64 *)v10;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql == 2 )
    {
      CurrentIrql = 17;
    }
    AllFlags = DWORD2(v47) & 0xFFFFFF00;
    v48 = CurrentIrql;
    v44.AllFlags = DWORD2(v47) & 0xFFFFFF00;
    do
    {
      v5 = CurrentIrql == 17;
      v13 = (LONG *)(a1 + 200);
      if ( v5 )
      {
        v14 = 17;
        ExAcquireSpinLockExclusiveAtDpcLevel(v13);
      }
      else
      {
        v14 = ExAcquireSpinLockExclusive(v13);
      }
      v46 = *(_QWORD *)(a1 + 184);
      v15 = (((v46 + (unsigned __int64)(unsigned int)(dword_140E3630C * v6)) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v16 = (4096 - (((_DWORD)v46 + dword_140E3630C * v6) & 0xFFFu)) / dword_140E3630C;
      v17 = a5;
      if ( v16 <= a5 )
      {
        v17 = v16;
      }
      v18 = *(_QWORD *)v15;
      if ( (*(_QWORD *)v15 & 1) != 0 )
      {
        v19 = *(_QWORD *)(48 * ((v18 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 16);
        if ( !qword_140E2DB00 || (v19 & 0x10) != 0 )
        {
          v20 = *(_QWORD *)(48 * ((v18 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 16);
        }
        else
        {
          HIDWORD(v20) = HIDWORD(v19) & HIDWORD(qword_140E2DB08);
        }
        updated = MiUpdatePageFileHighInPte(v19, (int)v17 + HIDWORD(v20));
        *(_QWORD *)(v23 + 8 * v22 + 16) = updated;
        v24 = (LONG *)(a1 + 200);
        if ( v14 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v24);
        }
        else
        {
          ExReleaseSpinLockExclusive(v24, v14);
        }
        v25 = (__int64 *)v10;
        goto LABEL_16;
      }
      v27 = (LONG *)(a1 + 200);
      if ( v14 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v27);
      }
      else
      {
        ExReleaseSpinLockExclusive(v27, v14);
      }
      FileHashPage = MiGetFileHashPage(
                       a1,
                       AllFlags | (unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)v47, 1u));
      v29 = FileHashPage;
      if ( FileHashPage == -1 )
      {
        v30 = 0LL;
        v31 = 17;
        v32 = (LONG *)(a1 + 200);
        if ( v48 != 17 )
        {
          v33 = ExAcquireSpinLockExclusive(v32);
          goto LABEL_27;
        }
        v33 = 17;
      }
      else
      {
        v30 = 48 * FileHashPage - 0x220000000000LL;
        _InterlockedOr(v43, 0);
        MiSetPfnTbFlushStamp(v30, (unsigned int)KiTbFlushTimeStamp, 0);
        MiInitializePfnForOtherProcess(
          v29,
          v15,
          (*(_QWORD *)(((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL,
          2560);
        v33 = 17;
        if ( v48 == 17 )
        {
          v31 = 17;
        }
        else
        {
          v31 = KeGetCurrentIrql();
          if ( v31 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v41) = 2;
            KiRaiseIrqlProcessIrqlFlags(v31, v41);
          }
        }
        v44.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v44);
          }
          while ( *(__int64 *)(v30 + 24) < 0 );
        }
        v32 = (LONG *)(a1 + 200);
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(v32);
LABEL_27:
      if ( v46 != *(_QWORD *)(a1 + 184) )
      {
        v40 = (LONG *)(a1 + 200);
        if ( v33 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v40);
        }
        else
        {
          ExReleaseSpinLockExclusive(v40, v33);
        }
        if ( v29 != -1LL )
        {
          MiFreePageFileHashPfn(v29);
          _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v31 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v31);
            }
            __writecr8(v31);
          }
          MiReleaseNonPagedResources(*(_QWORD *)(a1 + 224), 1uLL);
          _InterlockedDecrement64(&qword_140E37C68);
        }
        v26 = a5;
        v6 = v49;
        goto LABEL_18;
      }
      v34 = *(_QWORD *)v15;
      v35 = *(_QWORD *)v15;
      if ( qword_140E2DB00 && (v34 & 0x10) == 0 )
      {
        HIDWORD(v35) &= HIDWORD(qword_140E2DB08);
      }
      v36 = v17 + HIDWORD(v35);
      if ( v29 == -1LL )
      {
        *(_QWORD *)v15 = MiUpdatePageFileHighInPte(v34, v36);
        v42 = (LONG *)(a1 + 200);
        if ( v33 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v42);
        }
        else
        {
          ExReleaseSpinLockExclusive(v42, v33);
        }
        v6 = v49;
        goto LABEL_17;
      }
      *(_QWORD *)(v30 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v30 + 16), v36);
      if ( v37 )
      {
        v38 = *(_DWORD *)(v30 + 32);
        if ( (v38 & 0x80000) != 0
          && MiCanPfnOriginalPteBeLost(v30)
          && (v38 & 0x100000) == 0
          && (*(_QWORD *)(v30 + 16) & 8LL) != 0 )
        {
          *(_QWORD *)(v30 + 16) &= ~8uLL;
        }
        *(_DWORD *)(v30 + 32) = v38 & 0xFFEFFFFF;
      }
      *(_QWORD *)v15 = MiMakeValidPte(v15, v29, -1610612732);
      v39 = ++*(_DWORD *)(a1 + 176);
      if ( v39 > *(_DWORD *)(a1 + 180) )
      {
        *(_DWORD *)(a1 + 180) = v39;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 200));
      _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v31 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v31);
        }
        __writecr8(v31);
      }
      v6 = v49;
      v25 = v45;
LABEL_16:
      MiWritePageFileHash(a1, v25, v6, v17);
LABEL_17:
      v6 += v17;
      v26 = a5 - v17;
      v49 = v6;
      a5 -= v17;
      v45 += v17;
LABEL_18:
      v10 = (__int64)v45;
      CurrentIrql = v48;
      AllFlags = v44.AllFlags;
    }
    while ( v26 );
  }
}
