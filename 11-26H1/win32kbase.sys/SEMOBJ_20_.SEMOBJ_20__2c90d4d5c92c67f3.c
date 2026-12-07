/*
 * XREFs of ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?DrvBackoutRedirectionDeviceBitmap@@YAXPEAUHDEV__@@@Z
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?HmgNextOwned@@YAIIKPEAPEAUHOBJ__@@PEAPEAVOBJECT@@@Z
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?vMarkSurfacesWithHDEV@@YAXPEAUHDEV__@@@Z
 *     EngDeleteSafeSemaphore
 *     EngInitializeSafeSemaphore
 *     GreDecQuotaCount
 *     GreGetBrushColor
 *     GreIncQuotaCount
 *     GreMarkDCUnreadable
 *     HmgAllocateDcAttr
 *     HmgAllocateObjectAttr
 *     HmgFreeObjectAttr
 *     HmgNextGarbageCollectible
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

_ERESOURCE **__fastcall SEMOBJ<20>::SEMOBJ<20>(_ERESOURCE **a1)
{
  _ERESOURCE *v2; // rcx
  struct _GRETHREAD *v3; // rax
  struct _GRETHREAD *v4; // rbx
  __int64 v5; // rdx
  char v6; // cl
  _ERESOURCE **result; // rax
  unsigned __int64 v8; // rcx
  int v9; // r8d
  int v10; // eax

  v2 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState() + 88) + 1512LL);
  *a1 = v2;
  GreAcquireSemaphoreInternal(v2);
  v3 = GreGetCurrentThreadCrossSessionCheck();
  v4 = v3;
  if ( !v3 )
  {
    return a1;
  }
  v5 = *(_QWORD *)v3;
  if ( (*(_QWORD *)v3 & 0xFFFFFFDFFFF00000uLL) != 0 && (v5 & 0x100000) == 0 )
  {
    v8 = 0LL;
    v9 = 38;
    do
    {
      v10 = v8;
      if ( ((1LL << v8) & 0xFFFFFFDFFFFFFFFFuLL & v5) == 0 )
      {
        v10 = v9;
      }
      ++v8;
      v9 = v10;
    }
    while ( v8 < 0x40 );
    if ( v10 > 20 && v10 != 38 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v5);
    }
  }
  v6 = *((_BYTE *)v4 + 28);
  *((_BYTE *)v4 + 28) = v6 + 1;
  result = a1;
  if ( !v6 )
  {
    *(_QWORD *)v4 |= 0x100000uLL;
  }
  return result;
}
