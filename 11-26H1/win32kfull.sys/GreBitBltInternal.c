/*
 * XREFs of GreBitBltInternal
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     ?UT_InvertCaret@@YAXXZ
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     _DrawIconEx
 *     BitBltSysBmp
 *     BltColor
 *     CreateCompatiblePublicDC
 *     MNAnimate
 *     NtUserBitBltSysBmp
 *     RecolorDeskPattern
 *     StopFade
 *     UpdateSpriteArea
 *     xxxClientExtTextOutW
 *     xxxClientGetTextExtentPointW
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 *     xxxCompositedPaint
 *     xxxDrawCaptionBar
 *     xxxPrintWindow
 *     xxxRealDrawMenuItem
 *     xxxSnapWindow
 * Callees:
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreBitBltInternal(
        Gre::Base *a1,
        unsigned int a2,
        LONG a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        char a11)
{
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // ebx
  XLATEOBJ v21; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+80h] [rbp-88h]
  _OWORD v23[2]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v24[2]; // [rsp+A8h] [rbp-60h] BYREF
  char v25; // [rsp+C8h] [rbp-40h]
  __int64 v26; // [rsp+D0h] [rbp-38h] BYREF
  int v27; // [rsp+D8h] [rbp-30h]
  ULONG *pulXlate; // [rsp+E0h] [rbp-28h]
  __int64 v29; // [rsp+E8h] [rbp-20h]
  _OWORD v30[2]; // [rsp+F0h] [rbp-18h] BYREF
  _OWORD v31[2]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v32; // [rsp+130h] [rbp+28h]
  __int16 v33; // [rsp+138h] [rbp+30h]

  v21.pulXlate = (ULONG *)Gre::Base::Globals(a1);
  memset(v23, 0, sizeof(v23));
  v22 = 0LL;
  *(_QWORD *)&v21.iUniq = 0LL;
  *(_DWORD *)&v21.iSrcType = 0;
  PushThreadGuardedObject(
    (__int64)v23,
    (__int64)&v21,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v15) = 1;
  v16 = HmgLock((__int64)v21.pulXlate, (__int64)a1, v15, 0LL);
  *(_QWORD *)&v21.iUniq = v16;
  if ( v16 )
  {
    if ( *(_DWORD *)(v16 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v16 + 12));
      *(_QWORD *)&v21.iUniq = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( *(_QWORD *)&v21.iUniq )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v21) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)&v21.iUniq + 520LL) & 4) != 0 )
      {
        DC::vMarkTransformDirty(*(DC **)&v21.iUniq);
      }
    }
    else
    {
      _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)&v21.iUniq + 12LL));
      *(_QWORD *)&v21.iUniq = 0LL;
    }
  }
  memset(v24, 0, sizeof(v24));
  PushThreadGuardedObject(
    (__int64)v24,
    (__int64)&v21,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v25 = 1;
  if ( *(_QWORD *)&v21.iUniq )
  {
    if ( *(_WORD *)(*(_QWORD *)&v21.iUniq + 12LL) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v18, v17);
    }
    if ( *(_WORD *)(*(_QWORD *)&v21.iUniq + 12LL) != 1 )
    {
      DCOBJ::vUnlock((DCOBJ *)&v21);
    }
  }
  pulXlate = v21.pulXlate;
  v29 = 0LL;
  v26 = 0LL;
  memset(v30, 0, sizeof(v30));
  v27 = 0;
  PushThreadGuardedObject(
    (__int64)v30,
    (__int64)&v26,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  memset(v31, 0, sizeof(v31));
  PushThreadGuardedObject(
    (__int64)v31,
    (__int64)&v26,
    (__int64)UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v32 = a6;
  v33 = 1;
  if ( *(_QWORD *)&v21.iUniq )
  {
    if ( a6 == **(_QWORD **)&v21.iUniq )
    {
      v33 = 256;
      v26 = *(_QWORD *)&v21.iUniq;
    }
    v19 = GrepBitBltImpl(&v21, a2, a3, a4, a5, (struct OPTAPIDCOBJ *)&v26, a7, a8, a9, a10, a11);
    if ( !(_BYTE)v33 )
    {
      v26 = 0LL;
    }
    PopThreadGuardedObject((__int64)v31);
    DCOBJ::~DCOBJ((DCOBJ *)&v26);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v21);
    return v19;
  }
  else
  {
    EngSetLastError(6u);
    MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)&v21);
    return 0LL;
  }
}
