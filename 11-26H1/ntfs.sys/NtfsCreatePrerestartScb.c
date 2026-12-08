/*
 * XREFs of NtfsCreatePrerestartScb
 * Callers:
 *     NtfsOpenSystemFile
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 * Callees:
 *     FsLibInitializeGenericTableAvl
 *     memcmp
 *     memmove
 *     memset
 *     NtfsCheckScbForCache
 *     NtfsCreateFcb
 *     NtfsGetNextChildScb
 *     NtfsInitializeNtfsMcb
 */

_WORD *__fastcall NtfsCreatePrerestartScb(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        const UNICODE_STRING *a5,
        int a6,
        char a7)
{
  __int64 Fcb; // r15
  char *PoolWithTag; // rdi
  unsigned int v12; // eax
  unsigned __int16 v13; // r12
  __int16 v14; // bp
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  PVOID v18; // rax
  _KEVENT *v19; // rax
  char *NextChildScb; // rax
  bool v22; // zf
  USHORT Length; // dx
  __int16 v24; // ax
  __int64 *i; // rcx
  PVOID v26; // rax

  Fcb = NtfsCreateFcb(a1, a2, 0LL, *a3, 2, 0LL);
  PoolWithTag = 0LL;
  if ( !a7 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          NextChildScb = (char *)NtfsGetNextChildScb(Fcb, (__int64)PoolWithTag, 1);
          PoolWithTag = NextChildScb;
          if ( !NextChildScb )
          {
            goto LABEL_2;
          }
        }
        while ( *((_DWORD *)NextChildScb + 64) != a4 );
        if ( a5 )
        {
          break;
        }
        v22 = *((_WORD *)NextChildScb + 132) == 0;
LABEL_35:
        if ( v22 )
        {
          return PoolWithTag;
        }
      }
      if ( !a5->Length )
      {
        v22 = *((_WORD *)NextChildScb + 132) == 0;
        goto LABEL_35;
      }
      if ( a5->Length == *((_WORD *)NextChildScb + 132) )
      {
        v22 = memcmp(a5->Buffer, *((const void **)NextChildScb + 34), a5->Length) == 0;
        goto LABEL_35;
      }
    }
  }
LABEL_2:
  v12 = *(_DWORD *)a3;
  if ( a4 == 160 )
  {
    v13 = 776;
    v14 = 1796 - (v12 != 5);
  }
  else if ( v12 <= 1 && (a4 == 128 || a4 == 176) )
  {
    v14 = 1798;
    v13 = 720;
  }
  else
  {
    v14 = 1797;
    v13 = 640;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v13, 'tftN');
  memset(PoolWithTag, 0, v13);
  *((_DWORD *)PoolWithTag + 128) |= 0x10u;
  v15 = (_QWORD *)(Fcb + 64);
  *(_WORD *)PoolWithTag = v14;
  *((_WORD *)PoolWithTag + 1) = v13;
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(Fcb + 104) + 64LL;
  v16 = PoolWithTag + 168;
  v17 = *(_QWORD *)(Fcb + 64);
  if ( *(_QWORD *)(v17 + 8) != Fcb + 64 )
  {
    __fastfail(3u);
  }
  *v16 = v17;
  *((_QWORD *)PoolWithTag + 22) = v15;
  *(_QWORD *)(v17 + 8) = v16;
  *v15 = v16;
  *((_QWORD *)PoolWithTag + 23) = Fcb;
  *((_QWORD *)PoolWithTag + 24) = a2;
  *((_QWORD *)PoolWithTag + 61) = PoolWithTag + 480;
  *((_QWORD *)PoolWithTag + 60) = PoolWithTag + 480;
  *((_DWORD *)PoolWithTag + 64) = a4;
  if ( (*(_DWORD *)(Fcb + 4) & 4) != 0 )
  {
    PoolWithTag[4] |= 0x40u;
  }
  else
  {
    ExInitializeAutoExpandPushLock((__int64)(PoolWithTag + 560), 1LL);
    PoolWithTag[4] |= 0x40u;
    PoolWithTag[6] |= 2u;
    PoolWithTag[7] = PoolWithTag[7] & 0xF | 0x50;
    *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 56;
    *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 56;
    *((_QWORD *)PoolWithTag + 9) = 0LL;
    *((_QWORD *)PoolWithTag + 10) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
    *((_DWORD *)PoolWithTag + 26) = 0;
    *((_QWORD *)PoolWithTag + 14) = 0LL;
    if ( Fcb != -336 )
    {
      *((_QWORD *)PoolWithTag + 10) = Fcb + 336;
    }
    if ( PoolWithTag != (char *)-560LL )
    {
      *((_QWORD *)PoolWithTag + 12) = PoolWithTag + 560;
    }
  }
  FsRtlInitializeEofLock((__int64)(PoolWithTag + 120), (__int64)PoolWithTag);
  if ( (unsigned __int16)(v14 - 1795) <= 2u && (FsRtlInitializeOplock((POPLOCK)PoolWithTag + 11), v14 == 1797) )
  {
    *((_QWORD *)PoolWithTag + 75) = PoolWithTag + 592;
    *((_QWORD *)PoolWithTag + 74) = PoolWithTag + 592;
    if ( a5 && *(_QWORD *)(a2 + 1944) == *(_QWORD *)(Fcb + 8) && a5->Length == 4 && *(_DWORD *)a5->Buffer == 4849700 )
    {
      *((_DWORD *)PoolWithTag + 128) |= 1u;
    }
  }
  else
  {
    *((_QWORD *)PoolWithTag + 73) = PoolWithTag + 576;
    *((_QWORD *)PoolWithTag + 72) = PoolWithTag + 576;
    if ( a4 == 160 )
    {
      *((_DWORD *)PoolWithTag + 184) = a6;
      *((_QWORD *)PoolWithTag + 81) = PoolWithTag + 640;
      *((_QWORD *)PoolWithTag + 80) = PoolWithTag + 640;
      if ( a5 == &NtfsFileNameIndex
        || (v24 = *((_WORD *)PoolWithTag + 132)) == 0
        || v24 == 8 && **((_QWORD **)PoolWithTag + 34) == 0x30003300490024LL )
      {
        FsLibInitializeGenericTableAvl((_QWORD *)PoolWithTag + 87);
        for ( i = *(__int64 **)(Fcb + 48); i != (__int64 *)(Fcb + 48); i = (__int64 *)*i )
        {
          _InterlockedExchange64(i + 10, (__int64)PoolWithTag);
        }
      }
    }
    if ( v14 == 1798 )
    {
      FsRtlInitializeLargeMcb((PLARGE_MCB)PoolWithTag + 20, NonPagedPoolNx);
      FsRtlInitializeLargeMcb((PLARGE_MCB)PoolWithTag + 21, NonPagedPoolNx);
    }
  }
  v18 = ExAllocateFromLookasideListEx(&NtfsScbNonpagedLookasideList);
  *((_QWORD *)PoolWithTag + 36) = v18;
  memset(v18, 0, 0x48uLL);
  **((_WORD **)PoolWithTag + 36) = 1799;
  *(_WORD *)(*((_QWORD *)PoolWithTag + 36) + 2LL) = 72;
  *(_QWORD *)(*((_QWORD *)PoolWithTag + 36) + 40LL) = a2;
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 36) + 68LL) = 0;
  v19 = (_KEVENT *)ExAllocateFromLookasideListEx(&NtfsFastMutexNonpagedLookasideList);
  *((_QWORD *)PoolWithTag + 6) = v19;
  v19->Header.Lock = 1;
  v19->Header.WaitListHead.Flink = 0LL;
  LODWORD(v19->Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(v19 + 1, SynchronizationEvent, 0);
  NtfsInitializeNtfsMcb((__int64)(PoolWithTag + 400), (__int64)PoolWithTag, (_QWORD *)PoolWithTag + 38, 512, 512);
  if ( a5 )
  {
    Length = a5->Length;
    if ( a5->Length )
    {
      if ( Length == 8 && *(_QWORD *)a5->Buffer == 0x30003300490024LL )
      {
        *(UNICODE_STRING *)(PoolWithTag + 264) = NtfsFileNameIndex;
      }
      else
      {
        *((_WORD *)PoolWithTag + 132) = Length;
        *((_WORD *)PoolWithTag + 133) = a5->Length + 2;
        v26 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a5->Length + 2LL, 'sFtN');
        *((_QWORD *)PoolWithTag + 34) = v26;
        memmove(v26, a5->Buffer, a5->Length);
        *(_WORD *)(*((_QWORD *)PoolWithTag + 34) + 2 * ((unsigned __int64)a5->Length >> 1)) = 0;
      }
    }
  }
  NtfsCheckScbForCache((__int64)PoolWithTag);
  *((_DWORD *)PoolWithTag + 128) |= 0x20u;
  if ( (*(_DWORD *)(*(_QWORD *)(Fcb + 96) + 24LL) & 0x40000) != 0 )
  {
    *((_DWORD *)PoolWithTag + 55) = 1;
  }
  return PoolWithTag;
}
