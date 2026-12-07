/*
 * XREFs of ldevUnloadImage
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?ldevGetDriverModes@@YAKPEAUtagGRAPHICS_DEVICE@@PEBGPEAXPEAPEAU_devicemodeW@@@Z
 *     ?MultiUserGreCleanupDrivers@@YAXXZ
 *     DrvInitConsole
 *     ldevLoadDriver
 *     vUnreferencePdevWorker
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall ldevUnloadImage(char *Buffer)
{
  __int64 v2; // rsi
  _ERESOURCE *v3; // rbx
  void (*v5)(void); // rax
  __int64 v6; // rcx
  void *v7; // rcx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8

  v2 = *(_QWORD *)(W32GetSessionState() + 88);
  v3 = *(_ERESOURCE **)v2;
  GreAcquireSemaphoreInternal(*(_ERESOURCE **)v2);
  GrepAcquireLockValidate<19>();
  if ( (*((_DWORD *)Buffer + 9))-- == 1 )
  {
    WdLogSingleEntry0(5LL);
    v5 = (void (*)(void))*((_QWORD *)Buffer + 17);
    WdLogGlobalForLineNumber = 1461;
    if ( v5 )
    {
      v5();
    }
    v6 = *((_QWORD *)Buffer + 2);
    if ( v6 && (*((_DWORD *)Buffer + 10) & 2) == 0 && *(_QWORD *)(v6 + 24) )
    {
      ZwSetSystemInformation(SystemUnloadGdiDriverInformation, (PVOID)(v6 + 24), 8uLL);
    }
    v7 = (void *)*((_QWORD *)Buffer + 3);
    if ( v7 )
    {
      ObfDereferenceObject(v7);
      *((_QWORD *)Buffer + 3) = 0LL;
    }
    if ( *(_QWORD *)Buffer )
    {
      *(_QWORD *)(*(_QWORD *)Buffer + 8LL) = *((_QWORD *)Buffer + 1);
    }
    v8 = (_QWORD *)*((_QWORD *)Buffer + 1);
    v9 = *(_QWORD *)Buffer;
    if ( v8 )
    {
      *v8 = v9;
    }
    else
    {
      *(_QWORD *)(v2 + 1816) = v9;
    }
    v10 = *((_QWORD *)Buffer + 2);
    if ( v10 )
    {
      GreDeleteFastMutex(*(char **)(v10 + 8));
      GreDeleteFastMutex(*((char **)Buffer + 2));
    }
    GreDeleteFastMutex(Buffer);
  }
  else
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 1545;
  }
  if ( v3 )
  {
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v3,
      v11);
  }
}
