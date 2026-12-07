/*
 * XREFs of ldevLoadInternal
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?ldevFillTable@@YAHPEAU_LDEV@@PEAUtagDRVENABLEDATA@@@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     PALLOCMEM
 */

unsigned __int64 __fastcall ldevLoadInternal(
        unsigned int (__fastcall *a1)(__int64, __int64, struct tagDRVENABLEDATA *),
        int a2)
{
  __int64 v4; // rsi
  _ERESOURCE *v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  struct tagDRVENABLEDATA v11; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v5 = *(_ERESOURCE **)v4;
  GreAcquireSemaphoreInternal(*(_ERESOURCE **)v4);
  GrepAcquireLockValidate<19>();
  v6 = PALLOCMEM(0x390uLL, 0x76646C47u);
  v8 = v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 32) = a2;
    *(_DWORD *)(v6 + 36) = 1;
    *(_DWORD *)(v6 + 68) = 0;
    *(_QWORD *)(v6 + 904) = v6 + 72;
    v11 = 0LL;
    if ( a1(196865LL, 16LL, &v11) && (unsigned int)ldevFillTable((struct _LDEV *)v8, &v11) )
    {
      v9 = *(_QWORD *)(v4 + 1816);
      if ( v9 )
      {
        *(_QWORD *)(v9 + 8) = v8;
      }
      *(_QWORD *)v8 = *(_QWORD *)(v4 + 1816);
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v4 + 1816) = v8;
      *(_QWORD *)(v8 + 16) = 0LL;
    }
    else
    {
      GreDeleteFastMutex((char *)v8);
      v8 = 0LL;
    }
  }
  if ( v5 )
  {
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v5,
      v7);
  }
  return v8;
}
