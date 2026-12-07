/*
 * XREFs of ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0MLOCKOBJ@@QEAA@XZ
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAXKE@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?set_AppContainerW32PID@SURFACE@@QEAAXK@Z
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetRegionOwner
 *     HmgFreeDcAttr
 *     HmgIncProcessHandleCountEx
 *     HmgRemoveObject
 *     HmgSetOwner
 *     HmgShareUnlockRemoveObject
 *     SetOrCreateRectRgnIndirectPublic
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(__int64 a1, _ERESOURCE *a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 result; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 *v7; // rcx
  _BYTE *v8; // rdi
  __int64 v9; // rdx
  _QWORD *v10; // rbx
  int v11; // ecx
  int v12; // r8d
  unsigned __int64 i; // r9
  unsigned __int64 v14; // rcx
  int v15; // eax

  GreAcquireSemaphoreInternal(a2);
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentProcess = PsGetCurrentProcess(),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        result = PsGetProcessSessionIdEx(CurrentThreadProcess),
        ProcessSessionId == (_DWORD)result) )
  {
    result = PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( result )
    {
      result = *(_QWORD *)result;
      if ( result )
      {
        v7 = (__int64 *)(result + 8);
        v8 = (_BYTE *)(result + 36);
        if ( result != -8 )
        {
          v9 = *v7;
          v10 = (_QWORD *)(result + 8);
          if ( (*v7 & 0xFFFFFFDFFFF00000uLL) != 0 && (v9 & 0x100000) == 0 )
          {
            v12 = 38;
            for ( i = 0LL; i < 0x40; ++i )
            {
              v14 = i;
              v15 = i;
              if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v9) == 0 )
              {
                v15 = v12;
              }
              v12 = v15;
            }
            if ( v15 > 20 && v15 != 38 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v14, v9);
            }
          }
          v11 = (unsigned __int8)*v8;
          result = (unsigned int)(v11 + 1);
          *v8 = v11 + 1;
          if ( !(_BYTE)v11 )
          {
            *v10 |= 0x100000uLL;
          }
        }
      }
    }
  }
  return result;
}
