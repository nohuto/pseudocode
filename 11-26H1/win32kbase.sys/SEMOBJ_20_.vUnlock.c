/*
 * XREFs of ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?DrvBackoutRedirectionDeviceBitmap@@YAXPEAUHDEV__@@@Z
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAXKE@Z
 *     ?HmgNextOwned@@YAIIKPEAPEAUHOBJ__@@PEAPEAVOBJECT@@@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?set_AppContainerW32PID@SURFACE@@QEAAXK@Z
 *     ?vMarkSurfacesWithHDEV@@YAXPEAUHDEV__@@@Z
 *     EngDeleteSafeSemaphore
 *     EngInitializeSafeSemaphore
 *     GreDecQuotaCount
 *     GreGetBrushColor
 *     GreIncQuotaCount
 *     GreMarkDCUnreadable
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetBrushOwner
 *     HmgAllocateDcAttr
 *     HmgAllocateObjectAttr
 *     HmgFree
 *     HmgFreeDcAttr
 *     HmgFreeObjectAttr
 *     HmgIncProcessHandleCountEx
 *     HmgNextGarbageCollectible
 *     HmgRemoveObject
 *     HmgSetOwner
 *     HmgShareUnlockRemoveObject
 *     SetOrCreateRectRgnIndirectPublic
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 */

void __fastcall SEMOBJ<20>::vUnlock(_ERESOURCE **a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v3 = *a1;
  if ( *a1 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockRelease, a3, v3, L"Hmgr");
    }
    CurrentThread = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentProcess = PsGetCurrentProcess(),
          ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v7 = *ThreadWin32Thread;
        if ( v7 )
        {
          v8 = v7 + 8;
          if ( v8 )
          {
            if ( (*(_BYTE *)(v8 + 28))-- == 1 )
            {
              *(_QWORD *)v8 &= ~0x100000uLL;
            }
          }
        }
      }
    }
    GreReleaseSemaphoreSharedInternal(v3);
    *a1 = 0LL;
  }
}
