/*
 * XREFs of KiRcuProcessorInitialize
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiSrcuProcessorInitialize
 */

void __fastcall KiRcuProcessorInitialize(__int64 a1, int a2)
{
  __int64 v3; // r14
  unsigned int v5; // eax
  unsigned int v6; // edx
  unsigned __int64 v7; // rdi
  KIRQL v8; // al
  __int64 *i; // r15
  _QWORD *v10; // rbx
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  KSPIN_LOCK *v15; // rcx

  v3 = 32LL * *(unsigned int *)(a1 + 36);
  v5 = *(_DWORD *)(a1 + 36) / (unsigned int)BYTE1(KiRcuState[0]);
  v6 = *(_DWORD *)(a1 + 36) % (unsigned int)BYTE1(KiRcuState[0]);
  *(_QWORD *)((char *)&KiRcuData + v3 + 16) = a1;
  v7 = qword_140F16410 + ((unsigned __int64)v5 << 6);
  *(_QWORD *)((char *)&KiRcuData + v3 + 8) = v7;
  *(_QWORD *)((char *)&KiRcuData + v3) = 1LL << v6;
  if ( !a2 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 24));
    *(_QWORD *)(v7 + 16) &= ~*(_QWORD *)((char *)&KiRcuData + v3);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 24), v8);
  }
  if ( !*(_QWORD *)(v7 + 16) )
  {
    for ( i = (__int64 *)v7; ; i = v10 )
    {
      v10 = (_QWORD *)i[1];
      if ( !v10 )
      {
        break;
      }
      v11 = KeAcquireSpinLockRaiseToDpc(v10 + 3);
      v12 = *i;
      v13 = v10[2];
      if ( a2 )
      {
        if ( (v12 & v13) != 0 )
        {
          KeReleaseSpinLock(v10 + 3, v11);
          goto LABEL_14;
        }
        v10[2] = v13 | v12;
      }
      else
      {
        v14 = v13 & ~v12;
        v10[2] = v14;
        if ( v14 )
        {
          v15 = v10 + 3;
          goto LABEL_15;
        }
      }
      KeReleaseSpinLock(v10 + 3, v11);
    }
  }
  if ( a2 )
  {
LABEL_14:
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 24));
    v15 = (KSPIN_LOCK *)(v7 + 24);
    *(_QWORD *)(v7 + 16) |= *(_QWORD *)((char *)&KiRcuData + v3);
LABEL_15:
    KeReleaseSpinLock(v15, v11);
  }
  *(_DWORD *)((char *)&KiRcuData + v3 + 24) = (a2 != 0) | *(_DWORD *)((_BYTE *)&KiRcuData + v3 + 24) & 0xFFFFFFFE;
  KiSrcuProcessorInitialize(a1, a2);
}
