/*
 * XREFs of MiMakePageAvoidRead
 * Callers:
 *     MmCopyToCachedPage
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiAssignDefaultChannel
 *     MiBadShareCount
 *     MiChangePageAttribute
 *     MiGetPage
 *     MiGetPfnSlabType
 *     MiGetSubsectionFromPte
 *     MiIdentifyPfn
 *     MiInitializePfn
 *     MiIsDecayPfn
 *     MiLockAndInsertPageInFreeList
 *     MiLockProtoPoolPage
 *     MiMakeValidPte
 *     MiMapCacheExceptionFilter
 *     MiMapFrame
 *     MiPfnShareCountIsZero
 *     MiPfnZeroingNeeded
 *     MiReleaseFreshPage
 *     MiReleasePtes
 *     MiReservePtes
 *     MiUnlockProtoPoolPage
 *     MiWaitForFreePage
 *     MiZeroPhysicalPage
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiMakePageAvoidRead(
        ULONG_PTR a1,
        volatile void *a2,
        unsigned int a3,
        size_t a4,
        char a5,
        unsigned __int64 *a6,
        _DWORD *a7)
{
  __int64 v8; // rbx
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  unsigned __int8 v11; // al
  __int64 v12; // r11
  char v13; // r9
  int v14; // r9d
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r10
  unsigned int v17; // r14d
  int v18; // edi
  unsigned int v19; // edx
  unsigned int v20; // r8d
  __int64 Page; // rax
  __int64 v22; // rbx
  signed __int64 v23; // rdx
  signed __int64 v24; // rax
  signed __int64 v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r15
  char *v28; // rax
  char *v29; // r12
  int v30; // r12d
  char v31; // r15
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  int v34; // r15d
  unsigned int v35; // edi
  ULONG_PTR v36; // rdi
  __int64 v37; // r13
  unsigned __int64 v38; // rdi
  unsigned __int64 v39; // rax
  __int64 v41; // r8
  int v42; // r8d
  unsigned __int64 v43; // r9
  int v44; // r8d
  unsigned __int8 v45[4]; // [rsp+30h] [rbp-F8h] BYREF
  int v46; // [rsp+34h] [rbp-F4h]
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-F0h]
  ULONG_PTR BugCheckParameter4; // [rsp+40h] [rbp-E8h]
  size_t Length; // [rsp+48h] [rbp-E0h]
  __int64 v50; // [rsp+50h] [rbp-D8h]
  unsigned int Size; // [rsp+58h] [rbp-D0h]
  unsigned int Size_4; // [rsp+5Ch] [rbp-CCh]
  __int64 SubsectionFromPte; // [rsp+60h] [rbp-C8h]
  unsigned __int64 v54; // [rsp+68h] [rbp-C0h]
  volatile signed __int32 *v55; // [rsp+70h] [rbp-B8h]
  _DWORD *v56; // [rsp+78h] [rbp-B0h]
  __int64 v57; // [rsp+80h] [rbp-A8h]
  unsigned __int64 *v58; // [rsp+88h] [rbp-A0h]
  volatile void *Source; // [rsp+90h] [rbp-98h]
  unsigned __int64 v60; // [rsp+98h] [rbp-90h]
  __int64 v61; // [rsp+A0h] [rbp-88h]
  __int64 v62; // [rsp+A8h] [rbp-80h]
  ULONG_PTR v63; // [rsp+B0h] [rbp-78h]
  __int128 v64; // [rsp+B8h] [rbp-70h] BYREF
  __int128 v65; // [rsp+C8h] [rbp-60h]
  __int64 v66[2]; // [rsp+D8h] [rbp-50h] BYREF

  Length = a4;
  Size = a3;
  Source = a2;
  BugCheckParameter4 = a1;
  v63 = a1;
  v58 = a6;
  v56 = a7;
  v45[0] = 0;
  v64 = 0LL;
  v65 = 0LL;
  *a7 = 0;
  SubsectionFromPte = MiGetSubsectionFromPte(*a6);
  v61 = SubsectionFromPte;
  v57 = *(_QWORD *)SubsectionFromPte;
  v66[0] = v57;
  v8 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v57 + 60) & 0x3FF));
  v9 = *(_DWORD *)(v57 + 56);
  if ( (v9 & 0x7F00000) != 0 )
  {
    v10 = ((v9 >> 20) & 0x7F) - 1;
  }
  else
  {
    v10 = *(_DWORD *)(KiProcessorBlock[KeGetCurrentThread()->IdealProcessor] + 34772);
  }
  v11 = MiAssignDefaultChannel(v10);
  v14 = (v11 & 1 | (2 * (v13 & 0x3F | 0x180))) << 8;
  v16 = v15 >> 5;
  v17 = v16 & 0x1F;
  Size_4 = v17;
  if ( (v16 & 0x1F) != 0 )
  {
    if ( v17 == 31 )
    {
      v18 = 1;
    }
    else if ( v17 >> 3 == 3 && (v16 & 7) != 0 )
    {
      v18 = 2;
    }
    else
    {
      v18 = v17 >> 3 != 1;
    }
  }
  else
  {
    v18 = 3;
  }
  v19 = v14 | (v18 << 18) | (unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 34768), 1u);
  v20 = 16;
  if ( a4 == 4096 )
  {
    v20 = 0;
  }
  Page = MiGetPage(v8, v19, v20);
  v54 = Page;
  if ( Page == -1 )
  {
    MiWaitForFreePage(v8, 0);
    return 1LL;
  }
  v22 = 48 * Page;
  v62 = 48 * Page;
  BugCheckParameter2 = 48 * Page - 0x220000000000LL;
  v46 = 0;
  if ( Length != 4096 )
  {
    if ( MiPfnZeroingNeeded(v22 - 0x220000000000LL, v18) )
    {
      v44 = 1;
    }
    v46 = v44;
  }
  if ( ((*(_DWORD *)(v22 - 0x21FFFFFFFFE0LL) >> 22) & 3) != v18 )
  {
    MiChangePageAttribute(v22 - 0x220000000000LL, v18, 8);
  }
  v55 = (volatile signed __int32 *)(v22 - 0x21FFFFFFFFE8LL);
  v23 = *(_QWORD *)(v22 - 0x21FFFFFFFFE8LL);
  v24 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v22 - 0x21FFFFFFFFE8LL),
          v23 & 0xC7FFFFFFFFFFFFFFuLL,
          v23);
  if ( v23 != v24 )
  {
    do
    {
      v25 = v24;
      v24 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v22 - 0x21FFFFFFFFE8LL),
              v24 & 0xC7FFFFFFFFFFFFFFuLL,
              v24);
    }
    while ( v25 != v24 );
  }
  v26 = MiReservePtes((__int64)&qword_140E369E8, 1u);
  v27 = v26;
  v60 = v26;
  if ( v26 )
  {
    v28 = (char *)MiMapFrame(v26, v54);
    v29 = &v28[Size];
    if ( v46 )
    {
      if ( Size )
      {
        memset_0(v28, 0, Size);
      }
      if ( 4096LL - Size != Length )
      {
        memset_0(&v29[Length], 0, 4096LL - Size - Length);
      }
    }
    v50 = 0LL;
    *(_DWORD *)((char *)&v50 + 1) = (unsigned __int64)Source < 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Source >= 0x7FFFFFFF0000LL )
    {
      RtlCopyVolatileMemory(v29, Source, Length);
    }
    else
    {
      RtlCopyFromUser(v29, Source, Length);
    }
    v30 = 0;
    MiReleasePtes((__int64)&qword_140E369E8, v27, 1u);
  }
  else
  {
    if ( (a5 & 1) == 0 )
    {
      MiReleaseFreshPage(v22 - 0x220000000000LL);
      return 2LL;
    }
    if ( v46 )
    {
      MiZeroPhysicalPage(0LL, v54, 0, v18);
    }
    v30 = 1;
  }
  v31 = BYTE4(PerfGlobalGroupMask[0]);
  v32 = MiLockProtoPoolPage(BugCheckParameter4, v45);
  v66[0] = v32;
  if ( !v32 )
  {
LABEL_42:
    MiLockAndInsertPageInFreeList(BugCheckParameter2);
    return 1LL;
  }
  v33 = *(_QWORD *)BugCheckParameter4;
  if ( (*(_QWORD *)BugCheckParameter4 & 1) != 0
    || (v33 & 0x800) != 0 && (v33 & 0x400) == 0
    || v17 != ((v33 >> 5) & 0x1F) )
  {
    MiUnlockProtoPoolPage(v32, v45[0]);
    goto LABEL_42;
  }
  v34 = v31 & 1;
  v35 = 0;
  while ( _interlockedbittestandset64(v55, 0x3FuLL) )
  {
    do
    {
      if ( (++v35 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v35);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v22 - 0x21FFFFFFFFE8LL) < 0 );
  }
  v36 = BugCheckParameter2;
  MiInitializePfn(BugCheckParameter2, BugCheckParameter4, v17, 3);
  v37 = v57;
  if ( (a5 & 2) != 0 )
  {
    if ( (v42 = *(_DWORD *)(v22 - 0x21FFFFFFFFE0LL),
          v43 = 0xFFFFDE0000000028uLL,
          (*(_QWORD *)(v22 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0)
      || (*(_DWORD *)(v22 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
      && (v36 < 0xFFFFDE0000000000uLL
       || v36 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
       || MiIsDecayPfn(v22 / 48, (__int64)((unsigned __int128)(v22 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
       || (v42 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v36) == 9)
      || (v42 & 0x7000000u) > 0x2000000 )
    {
      if ( (*(_QWORD *)(v22 + v43) & 0x20000000000000LL) == 0 )
      {
        *(_DWORD *)(v22 - 0x21FFFFFFFFE0LL) = *(_DWORD *)(v22 - 0x21FFFFFFFFE0LL) & 0xF8FFFFFF | 0x2000000;
      }
    }
  }
  if ( (*(_DWORD *)(v37 + 56) & 0x20) != 0 || !*(_QWORD *)(v37 + 64) )
  {
    SubsectionFromPte = 0LL;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v37 + 72));
  ++*(_QWORD *)(v37 + 32);
  if ( SubsectionFromPte )
  {
    ++*(_DWORD *)(SubsectionFromPte + 104);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v37 + 72));
  v38 = v54;
  v39 = MiMakeValidPte(0LL, v54, v17 | 0x80000000) & 0xFFFFFFFFFFFFFEFFuLL;
  *(_QWORD *)BugCheckParameter4 = v39;
  *v58 = v39;
  if ( v34 )
  {
    v64 = 0LL;
    v65 = 0LL;
    MiIdentifyPfn(v38, 0LL, (unsigned __int64 *)&v64);
  }
  if ( (*(_BYTE *)(v22 - 0x21FFFFFFFFDELL) & 7) != 6 )
  {
    MiBadShareCount(BugCheckParameter2);
  }
  v41 = (*(_QWORD *)(v22 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)(v22 - 0x21FFFFFFFFE8LL) = v41 ^ (*(_QWORD *)(v22 - 0x21FFFFFFFFE8LL) ^ v41) & 0xC000000000000000uLL;
  if ( !v41 )
  {
    MiPfnShareCountIsZero(BugCheckParameter2, 0LL);
  }
  _InterlockedAnd64((volatile signed __int64 *)v55, 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v66[0], v45[0]);
  *v56 = 0;
  if ( v34 )
  {
    *((_QWORD *)&v65 + 1) |= 4uLL;
    v66[0] = (__int64)&v64;
    v66[1] = 32LL;
    EtwTraceKernelEvent((__int64)v66, 1u, 0x20000001u, 642, 0x11501B04u);
  }
  return v30 != 0 ? 2 : 0;
}
