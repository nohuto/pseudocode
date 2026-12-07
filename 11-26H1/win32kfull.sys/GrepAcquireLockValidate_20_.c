/*
 * XREFs of ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 * Callers:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVXDCOBJ@@_N2@Z
 *     ?GrepResetDC@@YAHAEAVXDCOBJ@@PEAU_devicemodeW@@PEAHPEAU_DRIVER_INFO_2W@@PEAX@Z
 *     ?vCleanupOwnedRedirectionDeviceBitmaps@@YAXAEAVPDEVOBJ@@@Z
 *     ?vUnlock@SURFREFDC@@QEAAXXZ
 *     CleanupHLSURF
 *     GreDrawStream
 *     GreRemoveDisplayDriverRealizations
 *     GreSetPaletteEntries
 *     NtGdiMakeObjectUnXferable
 *     NtGdiMakeObjectXferable
 *     NtGdiResizePalette
 *     prfntKillList
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

struct _GRETHREAD *GrepAcquireLockValidate<20>()
{
  struct _GRETHREAD *result; // rax
  unsigned __int64 i; // rcx
  struct _GRETHREAD *v2; // rbx
  __int64 v3; // r8
  int v4; // edx
  int v5; // eax

  result = GreGetCurrentThreadCrossSessionCheck();
  v2 = result;
  if ( result )
  {
    v3 = *(_QWORD *)result;
    if ( (*(_QWORD *)result & 0xFFFFFFDFFFF00000uLL) != 0 && (v3 & 0x100000) == 0 )
    {
      v4 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v5 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v3) == 0 )
        {
          v5 = v4;
        }
        v4 = v5;
      }
      if ( v5 > 20 && v5 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v5);
      }
    }
    LOBYTE(i) = *((_BYTE *)v2 + 28);
    result = (struct _GRETHREAD *)(unsigned int)(i + 1);
    *((_BYTE *)v2 + 28) = i + 1;
    if ( !(_BYTE)i )
    {
      *(_QWORD *)v2 |= 0x100000uLL;
    }
  }
  return result;
}
