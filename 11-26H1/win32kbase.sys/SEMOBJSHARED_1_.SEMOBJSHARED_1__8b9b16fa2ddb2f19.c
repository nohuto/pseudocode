/*
 * XREFs of ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?DxLddmPrimaryLockCleanUp@@YAXAEAVPDEVOBJ@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     DrvEnumDisplaySettings
 *     DrvFunctionalizeDisplayConfig
 *     GdiUnmapGDIW32PIDLockedBitmaps
 *     GreCreatePatternBrushInternal
 *     GreGetDeviceCaps
 *     GreSetMagicColors
 *     NtGdiGetDeviceCaps
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     EngAcquireSemaphoreShared
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

HSEMAPHORE *__fastcall SEMOBJSHARED<1>::SEMOBJSHARED<1>(HSEMAPHORE *a1)
{
  HSEMAPHORE v2; // rcx
  struct _GRETHREAD *v3; // rax
  struct _GRETHREAD *v4; // rbx
  __int64 v5; // r8
  char v6; // cl
  int v8; // edx
  unsigned __int64 i; // rcx
  int v10; // eax

  v2 = (HSEMAPHORE)(**(_QWORD **)(W32GetSessionState(a1) + 88) + 624LL);
  *a1 = v2;
  EngAcquireSemaphoreShared(v2);
  v3 = GreGetCurrentThreadCrossSessionCheck();
  v4 = v3;
  if ( v3 )
  {
    v5 = *(_QWORD *)v3;
    if ( (*(_QWORD *)v3 & 0xFFFFFFDFFFFFFFFEuLL) != 0 && (*(_QWORD *)v3 & 2) == 0 )
    {
      v8 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v10 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v5) == 0 )
        {
          v10 = v8;
        }
        v8 = v10;
      }
      if ( v10 > 1 && v10 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v10);
      }
    }
    v6 = *((_BYTE *)v4 + 9);
    *((_BYTE *)v4 + 9) = v6 + 1;
    if ( !v6 )
    {
      *(_QWORD *)v4 |= 2uLL;
    }
  }
  return a1;
}
