/*
 * XREFs of IoTryReleasePages
 * Callers:
 *     MiInvokeIoReleasePages
 *     MiRequestIoPageMdlCacheRelease
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     IopMcDereferenceBufferEntry
 *     IopMcReferenceBufferEntry
 *     IopMcTryUnlockMdl
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall IoTryReleasePages(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  ULONG_PTR v4; // r13
  ULONG_PTR v5; // r14
  signed __int64 v6; // r15
  KIRQL v7; // al
  __int64 v8; // r9
  __int64 v9; // r11
  unsigned __int64 v10; // rbp
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // rax
  char v14; // si
  KIRQL v15; // al
  __int64 v16; // r9
  __int64 v17; // r11
  unsigned __int64 v18; // rbp
  __int64 v19; // r8
  ULONG_PTR v20; // r10
  __int64 v21; // rax
  unsigned __int64 i; // r8
  unsigned __int64 v23; // rax
  unsigned __int64 j; // r8
  unsigned __int64 v25; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 )
  {
    v2 = a2;
    do
    {
      _InterlockedIncrement(&dword_140F86280);
      v4 = 0LL;
      v5 = 0LL;
      v6 = 0LL;
      v7 = ExAcquireSpinLockShared(&dword_140F86284);
      v8 = qword_140F86288;
      v9 = 0LL;
      v10 = v7;
      if ( !qword_140F86288 )
      {
        goto LABEL_9;
      }
      do
      {
        v11 = *(unsigned int *)(v8 + 24);
        v12 = v8 - (unsigned int)(32 * (v11 + 3));
        v13 = *(_QWORD *)(v12 + 88);
        if ( a1 < *(_QWORD *)(v13 + 8 * v11) )
        {
          v8 = *(_QWORD *)v8;
        }
        else if ( a1 <= *(_QWORD *)(v13 + 8 * v11) && v12 )
        {
          v9 = v8;
          v8 = *(_QWORD *)v8;
        }
        else
        {
          v8 = *(_QWORD *)(v8 + 8);
        }
      }
      while ( v8 );
      if ( v9 )
      {
        i = *(_QWORD *)(v9 + 8);
        if ( i )
        {
          for ( ; *(_QWORD *)i; i = *(_QWORD *)i )
          {
            ;
          }
        }
        else
        {
          v23 = v9;
          for ( i = *(_QWORD *)(v9 + 16) & 0xFFFFFFFFFFFFFFFCuLL; i; i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL )
          {
            if ( *(_QWORD *)i == v23 )
            {
              break;
            }
            v23 = i;
          }
        }
        if ( !i
          || (v14 = 0,
              *(_QWORD *)(*(_QWORD *)(i - (unsigned int)(32 * (*(_DWORD *)(i + 24) + 3)) + 88)
                        + 8LL * *(unsigned int *)(i + 24)) != a1) )
        {
          v14 = 1;
        }
        v4 = v9 - (unsigned int)(32 * *(_DWORD *)(v9 + 24) + 96);
        v5 = v4;
        IopMcReferenceBufferEntry(v4);
        if ( (*(_DWORD *)(v4 + 12) & 1) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v4 + 12), 1u);
        }
        v6 = *(_QWORD *)(v4 + 56);
      }
      else
      {
LABEL_9:
        v14 = 0;
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd(&dword_140F86284, 0xBFFFFFFF);
        _InterlockedDecrement(&dword_140F86284);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&dword_140F86284, retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v10);
      }
      __writecr8(v10);
      while ( v5 )
      {
        if ( !*(_DWORD *)(v5 + 48) )
        {
          IopMcTryUnlockMdl(v5, v6);
        }
        IopMcDereferenceBufferEntry(v5);
        if ( v14 )
        {
          break;
        }
        v6 = 0LL;
        v5 = 0LL;
        v15 = ExAcquireSpinLockShared(&dword_140F86284);
        v16 = qword_140F86288;
        v17 = 0LL;
        v18 = v15;
        if ( qword_140F86288 )
        {
          do
          {
            v19 = *(unsigned int *)(v16 + 24);
            v20 = v16 - (unsigned int)(32 * (v19 + 3));
            v21 = *(_QWORD *)(v20 + 88);
            if ( a1 < *(_QWORD *)(v21 + 8 * v19) )
            {
              v16 = *(_QWORD *)v16;
            }
            else if ( a1 > *(_QWORD *)(v21 + 8 * v19) || v4 >= v20 )
            {
              v16 = *(_QWORD *)(v16 + 8);
            }
            else
            {
              v17 = v16;
              v16 = *(_QWORD *)v16;
            }
          }
          while ( v16 );
          if ( v17 )
          {
            j = *(_QWORD *)(v17 + 8);
            if ( j )
            {
              for ( ; *(_QWORD *)j; j = *(_QWORD *)j )
              {
                ;
              }
            }
            else
            {
              v25 = v17;
              for ( j = *(_QWORD *)(v17 + 16) & 0xFFFFFFFFFFFFFFFCuLL; j; j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL )
              {
                if ( *(_QWORD *)j == v25 )
                {
                  break;
                }
                v25 = j;
              }
            }
            if ( !j
              || *(_QWORD *)(*(_QWORD *)(j - (unsigned int)(32 * (*(_DWORD *)(j + 24) + 3)) + 88)
                           + 8LL * *(unsigned int *)(j + 24)) != a1 )
            {
              v14 = 1;
            }
            v4 = v17 - (unsigned int)(32 * *(_DWORD *)(v17 + 24) + 96);
            v5 = v4;
            IopMcReferenceBufferEntry(v4);
            if ( (*(_DWORD *)(v4 + 12) & 1) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v4 + 12), 1u);
            }
            v6 = *(_QWORD *)(v4 + 56);
          }
        }
        ExReleaseSpinLockSharedFromDpcLevel(&dword_140F86284);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v18);
        }
        __writecr8(v18);
      }
      ++a1;
      --v2;
    }
    while ( v2 );
  }
}
