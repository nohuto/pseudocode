/*
 * XREFs of KiRcuSystemInitialize
 * Callers:
 *     KeInitSystem
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiSrcuProcessorInitialize
 */

void __fastcall KiRcuSystemInitialize(__int64 a1)
{
  _QWORD *v2; // r9
  __int64 v3; // r8
  unsigned int v4; // ecx
  unsigned int v5; // r10d
  __int64 v6; // rbx
  unsigned int v7; // edx
  __int64 v8; // r14
  unsigned __int64 v9; // rbp
  __int64 v10; // rax
  _QWORD *i; // rdi
  _QWORD *v12; // rbx
  KIRQL v13; // al
  __int64 v14; // rdx
  KIRQL v15; // al

  KiRcuState[0] = 536952864;
  v2 = &KiRcuNode;
  v3 = 0LL;
  do
  {
    qword_140F16408[v3] = (__int64)v2;
    v4 = *((unsigned __int8 *)KiRcuState + v3 + 2);
    if ( (_BYTE)v4 )
    {
      v5 = 0;
      v6 = (unsigned int)(v3 - 1);
      do
      {
        if ( (_DWORD)v3 )
        {
          v7 = v5 % *((unsigned __int8 *)KiRcuState + v6);
          v2[1] = qword_140F16408[v6] + ((unsigned __int64)(v5 / *((unsigned __int8 *)KiRcuState + v6)) << 6);
          *v2 = 1LL << v7;
        }
        v2 += 8;
        ++v5;
      }
      while ( v5 < v4 );
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 2 );
  qword_140F16438 = (__int64)&qword_140F16430;
  qword_140F16430 = (__int64)&qword_140F16430;
  WorkItem.WorkerRoutine = (void (__fastcall *)(void *))KiRcuFlushCompletedWorkerRoutine;
  qword_140F16458 = (__int64)KiRcuFlushCompletedDpcRoutine;
  WorkItem.Parameter = 0LL;
  WorkItem.List.Flink = 0LL;
  LODWORD(dword_140F16440) = 282;
  qword_140F16460 = 0LL;
  qword_140F16478 = 0LL;
  qword_140F16450 = 0LL;
  v8 = 32LL * *(unsigned int *)(a1 + 36);
  v9 = qword_140F16410 + ((unsigned __int64)(*(_DWORD *)(a1 + 36) / (unsigned int)BYTE1(KiRcuState[0])) << 6);
  v10 = 1LL << (*(_DWORD *)(a1 + 36) % (unsigned int)BYTE1(KiRcuState[0]));
  *(_QWORD *)((char *)&unk_140F164C8 + v8) = v9;
  *(_QWORD *)((char *)&KiRcuData + v8) = v10;
  *(_QWORD *)((char *)&unk_140F164D0 + v8) = a1;
  if ( !*(_QWORD *)(v9 + 16) )
  {
    for ( i = (_QWORD *)v9; ; i = v12 )
    {
      v12 = (_QWORD *)i[1];
      if ( !v12 )
      {
        break;
      }
      v13 = KeAcquireSpinLockRaiseToDpc(v12 + 3);
      v14 = v12[2];
      if ( (v14 & *i) != 0 )
      {
        KeReleaseSpinLock(v12 + 3, v13);
        break;
      }
      v12[2] = *i | v14;
      KeReleaseSpinLock(v12 + 3, v13);
    }
  }
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 24));
  *(_QWORD *)(v9 + 16) |= *(_QWORD *)((char *)&KiRcuData + v8);
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 24), v15);
  *(_DWORD *)((char *)&unk_140F164D8 + v8) |= 1u;
  KiSrcuProcessorInitialize(a1, 1);
}
