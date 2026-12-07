/*
 * XREFs of SepSetTokenUserAndGroups
 * Callers:
 *     SepCreateTokenEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlCopySid
 *     SepCompareSidValuesBlocks
 *     SepCreateSidValuesBlock
 *     SepDereferenceSidValuesBlock
 *     SepLogTokenSidManagement
 */

__int64 __fastcall SepSetTokenUserAndGroups(__int64 a1, PSID *a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned int v5; // edi
  int v6; // eax
  unsigned __int8 *v11; // rbp
  ULONG v12; // r14d
  PVOID Pool2; // rax
  PVOID v14; // rsi
  struct _KLOCK_ENTRIES *v16; // r9
  int v17; // r13d
  char v18; // r15
  volatile signed __int64 *v19; // rdi
  struct _KTHREAD *CurrentThread; // rax
  char v21; // r12
  unsigned __int64 *v22; // r14
  AutoBoost *v23; // rax
  void *v24; // rdx
  AutoBoost *v25; // rsi
  __int64 v26; // rsi
  __int64 v27; // r8
  int v28; // ecx
  volatile signed __int64 *v29; // rdi
  unsigned int v30; // edx
  unsigned int v31; // eax
  __int64 v32; // r10
  PSID *v33; // r11
  __int64 v34; // rcx
  __int64 v35; // r8
  PSID *v36; // rax
  PVOID P; // [rsp+80h] [rbp+8h] BYREF
  PSID *v38; // [rsp+88h] [rbp+10h]
  unsigned int v39; // [rsp+90h] [rbp+18h]
  __int64 v40; // [rsp+98h] [rbp+20h]

  v40 = a4;
  v39 = a3;
  v38 = a2;
  P = 0LL;
  v5 = -1;
  v6 = *(_DWORD *)(a1 + 208);
  if ( v6 != -1 )
  {
    v5 = v6 - 1;
    v11 = *(unsigned __int8 **)(a4 + 16LL * (unsigned int)(v6 - 1));
    v12 = 4 * v11[1] + 8;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'iSeS');
    v14 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    RtlCopySid(v12, Pool2, v11);
    *(_QWORD *)(a1 + 1120) = v14;
  }
  v17 = SepCreateSidValuesBlock(&P, a2, a3, a4, a5, v5);
  if ( v17 >= 0 )
  {
    v18 = 0;
    v19 = (volatile signed __int64 *)P;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 216) + 128LL) )
    {
      goto LABEL_20;
    }
    CurrentThread = KeGetCurrentThread();
    v21 = 0;
    --CurrentThread->KernelApcDisable;
    v22 = (unsigned __int64 *)(*(_QWORD *)(a1 + 216) + 112LL);
    v23 = (AutoBoost *)KeAbPreAcquire((__int64)v22, 0LL, 0LL, v16);
    v25 = v23;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v22, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v22, v23, (struct _KTHREAD *)v22);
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
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 216) + 128LL) )
    {
      if ( _InterlockedIncrement64(v19 + 1) <= 1 )
      {
        __fastfail(0xEu);
      }
      v18 = 1;
      *(_QWORD *)(*(_QWORD *)(a1 + 216) + 128LL) = v19;
    }
    v26 = *(_QWORD *)(a1 + 216);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v26 + 112));
    }
    KeAbPostRelease(v26 + 112);
    KeLeaveCriticalRegion();
    if ( !v18 )
    {
LABEL_20:
      v21 = SepCompareSidValuesBlocks((__int64)v19, *(_QWORD *)(*(_QWORD *)(a1 + 216) + 128LL));
    }
    v27 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 128LL);
    if ( v18 )
    {
      v28 = 0;
    }
    else
    {
      if ( v21 )
      {
        SepLogTokenSidManagement(2, (__int64)v19, v27, a1, 0LL);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 128LL) + 8LL)) <= 1 )
        {
          __fastfail(0xEu);
        }
        *(_QWORD *)(a1 + 1128) = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 128LL);
        SepDereferenceSidValuesBlock(v19, a1, 0LL);
        v19 = *(volatile signed __int64 **)(a1 + 1128);
        goto LABEL_29;
      }
      v28 = 1;
    }
    SepLogTokenSidManagement(v28, (__int64)v19, v27, a1, 0LL);
    *(_QWORD *)(a1 + 1128) = v19;
LABEL_29:
    v29 = v19 + 3;
    *(_QWORD *)(a1 + 152) = a1 + 1472;
    v30 = 0;
    v31 = v39 + 1;
    *(_DWORD *)(a1 + 124) = v39 + 1;
    if ( v31 )
    {
      v32 = v40;
      v33 = v38;
      do
      {
        v34 = *(_QWORD *)(a1 + 152);
        v35 = 2LL * v30;
        if ( v30 == *(_DWORD *)(a1 + 208) )
        {
          *(_QWORD *)(v34 + 16LL * v30) = *(_QWORD *)(a1 + 1120);
        }
        else
        {
          *(_QWORD *)(v34 + 16LL * v30) = v29;
          v29 = (volatile signed __int64 *)((char *)v29 + ((4LL * *((unsigned __int8 *)v29 + 1) + 8) & 0xFFFFFFFCLL));
        }
        if ( v30 )
        {
          v36 = (PSID *)(v32 + 16LL * (v30 - 1));
        }
        else
        {
          v36 = v33;
        }
        ++v30;
        *(_DWORD *)(*(_QWORD *)(a1 + 152) + 8 * v35 + 8) = *((_DWORD *)v36 + 2);
      }
      while ( v30 < *(_DWORD *)(a1 + 124) );
    }
  }
  return (unsigned int)v17;
}
