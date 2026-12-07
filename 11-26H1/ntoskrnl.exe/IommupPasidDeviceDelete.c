/*
 * XREFs of IommupPasidDeviceDelete
 * Callers:
 *     IommuPasidDeviceDelete
 *     IommupDeviceDisablePasidTaggedDma
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpFreeAsid
 *     HalpMmAllocCtxFree
 *     IommuFreeLibraryContext
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall IommupPasidDeviceDelete(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v6; // rdi
  AutoBoost *v7; // rax
  volatile unsigned __int8 *v8; // rdx
  AutoBoost *v9; // rsi
  __int64 v10; // rax
  _QWORD *v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // rcx

  if ( *(_QWORD *)(a1 + 24) )
  {
    return 3221227272LL;
  }
  v6 = (unsigned __int64 *)(*(_QWORD *)(a1 + 16) + 368LL);
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)v6, 0LL, 0LL, a4);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, v7, (struct _KTHREAD *)v6);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v8) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v8, 1);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v11 = *(_QWORD **)(a1 + 8), *v11 != a1) )
  {
    __fastfail(3u);
  }
  *v11 = v10;
  v12 = 0;
  *(_QWORD *)(v10 + 8) = v11;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  if ( !HalpHvIommu )
  {
    v12 = IommuFreeLibraryContext(*(__int64 **)(a1 + 56));
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  v13 = *(unsigned int *)(a1 + 48);
  if ( (_DWORD)v13 )
  {
    ExpFreeAsid(v13 - 1, 0LL);
  }
  HalpMmAllocCtxFree(v13, a1);
  return v12;
}
