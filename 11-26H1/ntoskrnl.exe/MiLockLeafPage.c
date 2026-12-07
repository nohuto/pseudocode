/*
 * XREFs of MiLockLeafPage
 * Callers:
 *     MiActOnTransitionPte
 *     MiActOnValidPte
 *     MiCombineWithExisting
 *     MiCreateFileOnlyImageFixupExtents
 *     MiDecrementLargeSubsections
 *     MiDeletePerSessionProtos
 *     MiEliminateOverlappingExtents
 *     MiEnableLargeSubsection
 *     MiFaultGetFileExtents
 *     MiFillFileOnlyProtoAsBad
 *     MiFlushSubsection
 *     MiHandlePartitionCachedFault
 *     MiInitializeNewImageSectionProtos
 *     MiMakeImageReadOnly
 *     MiQueryPteAttributes
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoCombine
 *     MiResolveProtoPteFault
 *     MiTranslatePageForCopy
 *     MiUnlinkProtoPages
 *     MiWalkEntireSubsection
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmCopyToCachedPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiLockPartitionCachedPage
 */

ULONG_PTR __fastcall MiLockLeafPage(unsigned __int64 *a1, char a2)
{
  int v2; // r14d
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // ebp
  ULONG_PTR v10; // rsi
  volatile signed __int32 *v11; // rcx
  int v12; // eax
  char v14; // dl

  v2 = a2 & 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = *a1;
      v6 = *a1;
      if ( (*a1 & 1) != 0 )
      {
        goto LABEL_9;
      }
      if ( (*a1 & 0xC00) != 0x800 )
      {
        return 0LL;
      }
      if ( !v5 || !qword_140E2DB00 || (qword_140E2DB00 & v5) != 0 )
      {
        v6 = *a1;
        if ( qword_140E2DB00 )
        {
          if ( (v5 & 0x10) != 0 )
          {
            v6 = v5 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v6 = v5 & qword_140E2DB08;
          }
        }
LABEL_9:
        v7 = (v6 >> 12) & 0xFFFFFFFFFFLL;
        if ( v7 <= qword_140E2DB60 )
        {
          v8 = 6 * v7;
          if ( (*(_QWORD *)(48 * v7 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
          {
            break;
          }
        }
      }
    }
    v9 = 0;
    v10 = 48 * v7 - 0x220000000000LL;
    if ( v2 )
    {
      while ( 1 )
      {
        v11 = (volatile signed __int32 *)(8 * v8 - 0x21FFFFFFFFE8LL);
        if ( !_interlockedbittestandset64(v11, 0x3FuLL) )
        {
          break;
        }
        do
        {
          if ( (++v9 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v9);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(8 * v8 - 0x21FFFFFFFFE8LL) < 0 );
      }
    }
    else
    {
      while ( 1 )
      {
        v11 = (volatile signed __int32 *)(8 * v8 - 0x21FFFFFFFFE8LL);
        if ( !_interlockedbittestandset64(v11, 0x3FuLL) )
        {
          break;
        }
        do
        {
          if ( (++v9 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v9);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(8 * v8 - 0x21FFFFFFFFE8LL) < 0 );
      }
    }
    if ( *a1 == v5 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)v11, 0x7FFFFFFFFFFFFFFFuLL);
  }
  v12 = *(_DWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL)) + 4LL);
  if ( (v12 & 0x20) != 0 || (v12 & 0x100) != 0 )
  {
    v14 = v2 | 2;
    if ( (a2 & 2) == 0 )
    {
      v14 = v2;
    }
    return MiLockPartitionCachedPage(v10, v14);
  }
  return v10;
}
