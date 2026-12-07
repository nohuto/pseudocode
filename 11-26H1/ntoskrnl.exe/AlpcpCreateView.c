/*
 * XREFs of AlpcpCreateView
 * Callers:
 *     AlpcpCreateSectionView
 *     AlpcpExposeViewAttributeInSenderContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpDestroyBlob
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpUnlockBlob
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     MiCheckPurgeAndUpMapCount
 *     MiDereferenceControlArea
 *     MiInsertInSystemSpace
 *     MiMapViewOfSection
 *     MiSectionControlArea
 *     ObfReferenceObjectWithTag
 *     PsReferenceSiloContext
 */

__int64 __fastcall AlpcpCreateView(ULONG_PTR BugCheckParameter2, char *SiloContext, _QWORD *a3)
{
  ULONG_PTR v3; // r12
  unsigned __int64 v6; // rax
  char *Pool2; // rax
  char *v8; // rbx
  _QWORD *v9; // r15
  unsigned __int64 v10; // r13
  bool v11; // zf
  char v12; // cl
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // r12d
  unsigned __int64 *v18; // rdi
  signed __int64 v19; // rdi
  bool v20; // cc
  ULONG_PTR BugCheckParameter4; // rdi
  int v22; // eax
  AutoBoost *v23; // rax
  void *v24; // rdx
  AutoBoost *v25; // rdi
  PVOID *v26; // rax
  unsigned __int64 *v27; // r14
  AutoBoost *v28; // rax
  void *v29; // rdx
  AutoBoost *v30; // r13
  __int64 v32; // rdi
  __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  unsigned __int64 *Object; // [rsp+40h] [rbp-89h]
  unsigned __int64 v38; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int64 v39; // [rsp+50h] [rbp-79h]
  ULONG_PTR BugCheckParameter2a; // [rsp+58h] [rbp-71h]
  char v41[8]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v42; // [rsp+68h] [rbp-61h]
  __int64 v43; // [rsp+70h] [rbp-59h]
  unsigned __int64 v44; // [rsp+78h] [rbp-51h]
  int v45; // [rsp+88h] [rbp-41h]
  __int64 v46; // [rsp+8Ch] [rbp-3Dh]
  char PreviousMode; // [rsp+95h] [rbp-34h]
  int v48; // [rsp+9Ch] [rbp-2Dh]
  int v49; // [rsp+A0h] [rbp-29h]
  char *v50; // [rsp+A8h] [rbp-21h]
  unsigned __int64 *v51; // [rsp+B8h] [rbp-11h]
  _KPROCESS *Process; // [rsp+C0h] [rbp-9h]
  int v53; // [rsp+130h] [rbp+67h]
  unsigned __int64 v54; // [rsp+138h] [rbp+6Fh] BYREF
  _QWORD *v55; // [rsp+140h] [rbp+77h]
  unsigned __int64 v56; // [rsp+148h] [rbp+7Fh] BYREF

  v55 = a3;
  v3 = *(_QWORD *)(BugCheckParameter2 + 16);
  v56 = 0LL;
  v54 = 0LL;
  *a3 = 0LL;
  BugCheckParameter2a = v3;
  AlpcpLockForCachedReferenceBlob(v3);
  if ( (*((_DWORD *)SiloContext + 104) & 0x20) != 0 )
  {
    v17 = -1073741769;
    goto LABEL_40;
  }
  v6 = *((_QWORD *)SiloContext + 38);
  if ( v6 && v6 < *(_QWORD *)(BugCheckParameter2 + 40) )
  {
    v17 = -1073741756;
    goto LABEL_40;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 1) != 0
    && (*(_DWORD *)(BugCheckParameter2 + 52) >= 2u || *(_QWORD *)(BugCheckParameter2 + 80)) )
  {
    v17 = -1073741790;
    goto LABEL_40;
  }
  Object = (unsigned __int64 *)*((_QWORD *)SiloContext + 3);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x90uLL, 'iVlA');
  v8 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_58;
  }
  *((_WORD *)Pool2 + 8) = 1536;
  *(_DWORD *)(Pool2 + 18) = 0;
  *((_WORD *)Pool2 + 11) = 0;
  *((_QWORD *)Pool2 + 5) = 0LL;
  *((_QWORD *)Pool2 + 4) = 0LL;
  v9 = Pool2 + 48;
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  Pool2[16] &= ~2u;
  *((_QWORD *)Pool2 + 3) = 1LL;
  if ( Pool2 == (char *)-48LL )
  {
LABEL_58:
    v17 = -1073741670;
    goto LABEL_40;
  }
  memset_0(Pool2 + 48, 0, 0x60uLL);
  v10 = *(_QWORD *)(BugCheckParameter2 + 40);
  v54 = *(_QWORD *)(BugCheckParameter2 + 24);
  v11 = (*((_DWORD *)SiloContext + 64) & 0x100000) == 0;
  v56 = 0LL;
  if ( v11 )
  {
    v53 = 0;
    if ( (*(_DWORD *)(v3 + 48) & 2) == 0 )
    {
      memset_0(v41, 0, 0x80uLL);
      v18 = Object;
      Process = KeGetCurrentThread()->ApcState.Process;
      v51 = Object;
      PreviousMode = KeGetCurrentThread()->PreviousMode;
      v35 = 0x7FFFFFFEFFFFLL;
      v45 = 0;
      v48 = 0;
      v36 = Object[109] - 1;
      v46 = 4LL;
      v44 = v10;
      v43 = 0x10000LL;
      if ( v36 < 0x7FFFFFFEFFFFLL )
      {
        v35 = v36;
      }
      v42 = v35;
      v17 = MiMapViewOfSection(**(_QWORD **)(BugCheckParameter2 + 16), (__int64)v41, &v56, 0LL, &v54, 2, 1);
      if ( v17 < 0 )
      {
        if ( v56 )
        {
          ++dword_140E2F204;
        }
        else
        {
          ++dword_140E2F200;
        }
      }
      else
      {
        v10 = v44;
      }
      goto LABEL_14;
    }
    memset_0(v41, 0, 0x80uLL);
    Process = KeGetCurrentThread()->ApcState.Process;
    v51 = Object;
    v12 = KeGetCurrentThread()->PreviousMode;
    v45 = 0;
    v48 = 0;
    v13 = Object[109];
    PreviousMode = v12;
    v14 = v13 - 1;
    v15 = 0x7FFFFFFEFFFFLL;
    v46 = 4LL;
    v44 = v10;
    v43 = 0x10000LL;
    if ( v14 < 0x7FFFFFFEFFFFLL )
    {
      v15 = v14;
    }
    v49 = 2;
    v42 = v15;
    v16 = *(_QWORD *)v3;
    v50 = v8 + 104;
    v17 = MiMapViewOfSection(v16, (__int64)v41, &v56, 0LL, &v54, 2, 1);
    if ( v17 < 0 )
    {
      if ( v56 )
      {
        ++dword_140E2F204;
      }
      else
      {
        ++dword_140E2F200;
      }
    }
    else
    {
      v10 = v44;
    }
    goto LABEL_13;
  }
  v32 = *(_QWORD *)v3;
  v33 = *(_QWORD *)v3;
  v53 = 8;
  v38 = 0LL;
  v39 = MiSectionControlArea(v33);
  MiCheckPurgeAndUpMapCount(v39);
  if ( v10 )
  {
    v34 = (unsigned __int16)v54 + v10;
    if ( v34 < (unsigned __int16)v54 || (LODWORD(v54) = v54 & 0xFFFF0000, v10 = v34, v34 > *(_QWORD *)(v32 + 48) - v54) )
    {
      v17 = -1073741793;
      goto LABEL_57;
    }
  }
  else
  {
    LODWORD(v54) = v54 & 0xFFFF0000;
    v10 = *(_QWORD *)(v32 + 48) - v54;
  }
  v17 = MiInsertInSystemSpace(v10, v32, &v54, 0, &v38);
  if ( v17 >= 0 )
  {
    v17 = 0;
    v56 = v38;
LABEL_13:
    v18 = Object;
    goto LABEL_14;
  }
LABEL_57:
  MiDereferenceControlArea(v39);
  v18 = Object;
LABEL_14:
  if ( v17 >= 0 )
  {
    AlpcpReferenceBlob((ULONG_PTR)v9);
    *((_QWORD *)v8 + 11) = v56;
    v22 = *((_DWORD *)v8 + 30) | 1;
    *((_QWORD *)v8 + 12) = v10;
    *((_DWORD *)v8 + 30) = v53 | v22 & 0xFFFFFFF7;
    ObfReferenceObjectWithTag(v18, 'cplA');
    *((_QWORD *)v8 + 10) = v18;
    PsReferenceSiloContext(SiloContext);
    *((_QWORD *)v8 + 9) = SiloContext;
    AlpcpReferenceBlob(BugCheckParameter2);
    *((_QWORD *)v8 + 8) = BugCheckParameter2;
    *((_QWORD *)v8 + 7) = *(_QWORD *)(BugCheckParameter2 + 64);
    *v9 = BugCheckParameter2 + 56;
    **(_QWORD **)(BugCheckParameter2 + 64) = v9;
    *(_QWORD *)(BugCheckParameter2 + 64) = v9;
    ++*(_DWORD *)(BugCheckParameter2 + 52);
    v23 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(SiloContext + 328), 0LL);
    v25 = v23;
    if ( _interlockedbittestandset64((volatile signed __int32 *)SiloContext + 82, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)SiloContext + 41, v23, (struct _KTHREAD *)(SiloContext + 328));
    }
    if ( v25 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v25, v24);
      }
      else
      {
        *((_BYTE *)v25 + 10) = 1;
      }
    }
    v26 = (PVOID *)*((_QWORD *)SiloContext + 43);
    if ( *v26 != SiloContext + 336 )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v8 + 1) = v26;
    *(_QWORD *)v8 = SiloContext + 336;
    *v26 = v8;
    *((_QWORD *)SiloContext + 43) = v8;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)SiloContext + 41, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)SiloContext + 41);
    }
    KeAbPostRelease((ULONG_PTR)(SiloContext + 328));
    v27 = Object + 176;
    v28 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(Object + 176), 0LL);
    v30 = v28;
    if ( _interlockedbittestandset64((volatile signed __int32 *)Object + 352, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v27, v28, (struct _KTHREAD *)v27);
    }
    if ( v30 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v30, v29);
      }
      else
      {
        *((_BYTE *)v30 + 10) = 1;
      }
    }
    *((_QWORD *)v8 + 17) = Object[178];
    *((_QWORD *)v8 + 16) = Object + 177;
    *(_QWORD *)Object[178] = v8 + 128;
    Object[178] = (unsigned __int64)(v8 + 128);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v27, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v27);
    }
    KeAbPostRelease((ULONG_PTR)v27);
    if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 1) != 0 )
    {
      *(_QWORD *)(BugCheckParameter2 + 80) = v9;
    }
    v17 = 0;
    *v55 = v9;
  }
  else
  {
    v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 3, 0xFFFFFFFFFFFFFFFFuLL);
    v20 = v19 <= 1;
    BugCheckParameter4 = v19 - 1;
    if ( v20 )
    {
      if ( BugCheckParameter4 )
      {
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v9, 0x21uLL, BugCheckParameter4);
      }
      AlpcpDestroyBlob((__int64)v9, 0);
    }
  }
LABEL_40:
  AlpcpUnlockBlob(BugCheckParameter2a);
  return (unsigned int)v17;
}
