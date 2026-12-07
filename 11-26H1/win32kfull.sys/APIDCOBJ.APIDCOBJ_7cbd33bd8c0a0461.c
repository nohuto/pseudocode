/*
 * XREFs of ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 *     ?bSetPreviewRectContent@@YAHPEAU_SPRITESTATE@@PEBU_RECTL@@@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     DxgkEngBltViaGDI
 *     GreCreateHalftonePalette
 *     GreIsDCCurrentPalette
 *     GreRealizeDefaultPalette
 *     GreSpDwmSyncCaptureSurfaceBits
 *     NtGdiFastPolyPolyline
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

APIDCOBJ *__fastcall APIDCOBJ::APIDCOBJ(APIDCOBJ *this, __int64 a2, struct Gre::Base::SESSION_GLOBALS *a3)
{
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax

  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((_OWORD *)this + 2);
  DCOBJ::vLock(this, a2, v5);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>((_OWORD *)this + 4);
  v8 = *(_QWORD *)this;
  *((_BYTE *)this + 96) = 1;
  if ( v8 )
  {
    if ( *(_WORD *)(v8 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v6);
    }
    if ( *(_WORD *)(*(_QWORD *)this + 12LL) != 1 )
    {
      DCOBJ::vUnlock(this);
    }
  }
  return this;
}
