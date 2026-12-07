/*
 * XREFs of ntoskrnl_20
 * Callers:
 *     ExpGetLicenseTamperState
 *     ExpSetLicenseTamperState
 *     ExSetLicenseTamperState
 *     SLUpdateLicenseDataInternal
 *     sub_1408459F0
 *     sub_140A7588C
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     sub_140880DA4
 *     sub_140A7609C
 */

__int64 __fastcall ntoskrnl_20(__int64 a1, __int64 a2, int a3, struct _KLOCK_ENTRIES *a4)
{
  _QWORD *Pool2; // rdi
  unsigned __int64 *v7; // r14
  unsigned __int64 *v8; // r12
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbx
  unsigned __int64 *v12; // rax
  unsigned __int64 v13; // rsi
  int v14; // ebx
  char v15; // cl
  unsigned __int64 *v16; // rax
  unsigned __int64 v18; // [rsp+88h] [rbp+10h] BYREF
  int v19; // [rsp+90h] [rbp+18h]

  v19 = a3;
  Pool2 = 0LL;
  v7 = 0LL;
  if ( !a2 )
  {
    v14 = -1073741811;
    goto LABEL_32;
  }
  if ( ((unsigned __int8)a4 & 1) == 0 && !*(_QWORD *)(a1 + 46832) )
  {
    v14 = 0;
    goto LABEL_32;
  }
  v8 = (unsigned __int64 *)(a1 + 47024);
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 47024, 0LL, 0LL, a4);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, v9, (struct _KTHREAD *)v8);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = *(unsigned __int64 **)(a1 + 47016);
  if ( v12 )
  {
    v18 = *v12;
    sub_140A7609C(&v18);
    v13 = v18;
    v14 = 0;
LABEL_11:
    v15 = v19;
    if ( (v19 & 1) != 0 )
    {
      *(_QWORD *)v13 = *(_QWORD *)a2;
    }
    if ( (v15 & 2) != 0 )
    {
      *(_DWORD *)(v13 + 8) = *(_DWORD *)(a2 + 8);
    }
    if ( (v15 & 4) != 0 )
    {
      *(_QWORD *)(v13 + 16) = *(_QWORD *)(a2 + 16);
    }
    if ( (v15 & 8) != 0 )
    {
      *(_QWORD *)(v13 + 24) = *(_QWORD *)(a2 + 24);
    }
    if ( (v15 & 0x10) != 0 )
    {
      *(_QWORD *)(v13 + 32) = *(_QWORD *)(a2 + 32);
    }
    if ( (v15 & 0x20) != 0 )
    {
      *(_BYTE *)(v13 + 40) = *(_BYTE *)(a2 + 40);
    }
    goto LABEL_29;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, ' SLS');
  if ( Pool2 && (v16 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' SLS'), (v7 = v16) != 0LL) )
  {
    *v16 = (unsigned __int64)Pool2;
    v13 = (unsigned __int64)Pool2;
    *Pool2 = 0LL;
    Pool2[2] = 0LL;
    *((_DWORD *)Pool2 + 2) = 4;
    Pool2[3] = 0LL;
    Pool2[4] = 0LL;
    *((_BYTE *)Pool2 + 40) = 1;
    v14 = sub_140880DA4(v16);
    if ( v14 >= 0 )
    {
      *(_QWORD *)(a1 + 47016) = v7;
      Pool2 = 0LL;
      v7 = 0LL;
      goto LABEL_11;
    }
  }
  else
  {
    v14 = -1073741801;
  }
LABEL_29:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
LABEL_32:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v14;
}
