/*
 * XREFs of RtlpHashStringToAtom
 * Callers:
 *     RtlAddAtomToAtomTableEx
 *     RtlpFreeAllAtom
 * Callees:
 *     _wcsicmp
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     KeLeaveCriticalRegionThread
 *     RtlpLookupOrCreateLowBox
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall RtlpHashStringToAtom(
        __int64 a1,
        WCHAR *a2,
        char a3,
        __int64 *a4,
        _DWORD *a5,
        _QWORD *a6,
        __int64 *a7)
{
  __int64 j; // rsi
  WCHAR *v12; // rbx
  unsigned int i; // edi
  WCHAR v14; // ax
  __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // rdi
  _QWORD *LowBox; // rax
  unsigned __int64 HandlePointer; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v24; // rdi
  __int64 *v25; // rbx
  __int64 v26; // r8
  signed __int32 v27[18]; // [rsp+0h] [rbp-48h] BYREF

  j = 0LL;
  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v12 = a2;
    for ( i = 0; *v12; i += v14 + (v14 >> 1) + 2 * v14 )
    {
      v14 = *v12++;
      if ( v14 >= 0x61u )
      {
        if ( v14 > 0x7Au )
        {
          v14 = RtlUpcaseUnicodeChar(v14);
        }
        else
        {
          v14 -= 32;
        }
      }
    }
    v15 = v12 - a2;
    if ( (unsigned int)v15 > 0xFF )
    {
      v17 = 0LL;
    }
    else
    {
      v16 = i % *(_DWORD *)(a1 + 28) + 4LL;
      v17 = *(_QWORD *)(a1 + 8 * v16);
      for ( j = a1 + 8 * v16; v17; v17 = *(_QWORD *)v17 )
      {
        if ( *(unsigned __int8 *)(v17 + 40) == (_DWORD)v15 && !wcsicmp((const wchar_t *)(v17 + 42), a2) )
        {
          break;
        }
        j = v17;
      }
    }
    if ( a4 )
    {
      *a4 = j;
    }
    if ( !v17 )
    {
      if ( a5 )
      {
        *a5 = 2 * v15;
      }
      goto LABEL_25;
    }
  }
  else
  {
    v17 = 0LL;
    if ( (unsigned __int16)a2 >= 0xC000u )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      if ( ((4 * ((unsigned __int16)a2 & 0x3FFF)) & 0x3FC) != 0
        && (v24 = *(unsigned int **)(a1 + 16),
            (v25 = (__int64 *)ExpLookupHandleTableEntry(v24, 4 * ((unsigned __int16)a2 & 0x3FFFu))) != 0LL) )
      {
        do
        {
          while ( 1 )
          {
            _m_prefetchw(v25);
            v26 = *v25;
            if ( (*v25 & 1) != 0 )
            {
              break;
            }
            if ( !v26 )
            {
              goto LABEL_36;
            }
            ExpBlockOnLockedHandleEntry((__int64)v24, v25, v26);
          }
        }
        while ( v26 != _InterlockedCompareExchange64(v25, v26 - 1, v26) );
        HandlePointer = ExGetHandlePointer(v25);
        v20 = *(_QWORD *)(a1 + 16);
        v17 = HandlePointer;
        _InterlockedIncrement64(v25);
        v21 = (_QWORD *)(v20 + 48);
        _InterlockedOr(v27, 0);
        if ( *v21 )
        {
          ExfUnblockPushLock((__int64)v21, 0LL);
        }
      }
      else
      {
LABEL_36:
        v17 = 0LL;
      }
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    if ( a4 )
    {
      *a4 = 0LL;
    }
    if ( !v17 )
    {
      goto LABEL_25;
    }
  }
  if ( !a6 )
  {
LABEL_25:
    *a7 = v17;
    return 0LL;
  }
  LowBox = RtlpLookupOrCreateLowBox(a1, v17, a3);
  if ( LowBox )
  {
    *a6 = LowBox;
    goto LABEL_25;
  }
  return 3221225495LL;
}
