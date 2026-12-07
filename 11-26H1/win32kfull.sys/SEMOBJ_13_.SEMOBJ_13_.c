/*
 * XREFs of ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GrepSetSystemPaletteUse@@YAIAEAVXDCOBJ@@I@Z
 *     ?MakeITable@@YAHPEAEPEAURGBX@@H@Z
 *     ?ulAnimatePalette@XEPALOBJ@@QEAAKKKPEBUtagPALETTEENTRY@@@Z
 *     GreExtGetObjectW
 *     GreRealizeDefaultPalette
 *     GreRealizePalette
 *     GreRemoveDisplayDriverRealizations
 *     GreSetPaletteEntries
 *     NtGdiResizePalette
 *     NtGdiUnrealizeObject
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 *__fastcall SEMOBJ<13>::SEMOBJ<13>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx
  struct _GRETHREAD *v4; // rax
  struct _GRETHREAD *v5; // rbx
  __int64 v6; // r8
  char v7; // cl
  int v9; // edx
  unsigned __int64 i; // rcx
  int v11; // eax

  v3 = *a2 + 312LL;
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)v4;
    if ( (*(_QWORD *)v4 & 0xFFFFFFDFFFFFE000uLL) != 0 && (*(_QWORD *)v4 & 0x2000LL) == 0 )
    {
      v9 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v11 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v6) == 0 )
        {
          v11 = v9;
        }
        v9 = v11;
      }
      if ( v11 > 13 && v11 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v11);
      }
    }
    v7 = *((_BYTE *)v5 + 21);
    *((_BYTE *)v5 + 21) = v7 + 1;
    if ( !v7 )
    {
      *(_QWORD *)v5 |= 0x2000uLL;
    }
  }
  return a1;
}
