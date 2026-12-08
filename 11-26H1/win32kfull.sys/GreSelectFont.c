/*
 * XREFs of GreSelectFont
 * Callers:
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     _ServerFixupMenuDC
 *     CreateCompatiblePublicDC
 *     CreateScaledFont
 *     DrawFrameControl
 *     FinalUserInit
 *     MNAllocMenuState
 *     MNSetupAnimationDC
 *     SelectFont
 *     ValidateExternalLogFont
 *     xxxDrawCaptionTemp
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxMenuDraw
 *     xxxMNCompute
 *     xxxMNInvertItem
 *     xxxSetNCFonts
 * Callees:
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreSelectFont(Gre::Base *a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 *v10; // rcx
  __int64 v11; // rbx
  struct Gre::Base::SESSION_GLOBALS *v12; // rsi
  Gre::Base *v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rcx
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  DC *v18; // [rsp+28h] [rbp-49h] BYREF
  int v19; // [rsp+30h] [rbp-41h]
  struct Gre::Base::SESSION_GLOBALS *v20; // [rsp+38h] [rbp-39h]
  __int64 v21; // [rsp+40h] [rbp-31h]
  _OWORD v22[2]; // [rsp+48h] [rbp-29h] BYREF
  _OWORD v23[2]; // [rsp+68h] [rbp-9h] BYREF
  char v24; // [rsp+88h] [rbp+17h]
  __int64 v25; // [rsp+98h] [rbp+27h] BYREF
  _OWORD v26[2]; // [rsp+A0h] [rbp+2Fh] BYREF

  v21 = 0LL;
  v20 = Gre::Base::Globals(a1);
  v18 = 0LL;
  v19 = 0;
  memset(v22, 0, sizeof(v22));
  PushThreadGuardedObject(
    (__int64)v22,
    (__int64)&v18,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v4) = 1;
  v5 = HmgLock((__int64)v20, (__int64)a1, v4, 0LL);
  v18 = (DC *)v5;
  if ( v5 )
  {
    if ( *(_DWORD *)(v5 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v5 + 12));
      v18 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(v6) != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( v18 )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v18) )
    {
      if ( (*((_DWORD *)v18 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v18);
      }
    }
    else
    {
      _InterlockedDecrement16((volatile signed __int16 *)v18 + 6);
      v18 = 0LL;
    }
  }
  memset(v23, 0, sizeof(v23));
  PushThreadGuardedObject(
    (__int64)v23,
    (__int64)&v18,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v24 = 1;
  if ( !v18 )
  {
    goto LABEL_23;
  }
  if ( *((_WORD *)v18 + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v7);
  }
  if ( *((_WORD *)v18 + 6) != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v18);
  }
  if ( !v18 )
  {
LABEL_23:
    v11 = 0LL;
    goto LABEL_24;
  }
  v10 = (__int64 *)*((_QWORD *)v18 + 19);
  v11 = 0LL;
  if ( v10 )
  {
    v11 = *v10;
  }
  if ( a2 != v11 )
  {
    v12 = v20;
    LOBYTE(v9) = 10;
    v25 = HmgShareLock((__int64)v20, a2, v9, 0LL);
    memset(v26, 0, sizeof(v26));
    PushThreadGuardedObject(
      (__int64)v26,
      (__int64)&v25,
      (__int64)UnexpectedThreadTerminationHandler<HmgShareLockResult<LFONT>>::OnUnexpectedThreadTerminationStatic);
    v14 = v25;
    if ( v25 )
    {
      if ( (*(_BYTE *)(HmgPentryFromPobj((__int64)v12, v25) + 15) & 2) == 0 )
      {
        DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v12, *((_QWORD *)v18 + 19));
        v15 = v25;
        v25 = 0LL;
        *((_QWORD *)v18 + 19) = v15;
        *(_QWORD *)(*((_QWORD *)v18 + 122) + 296LL) = a2;
        *((_QWORD *)v18 + 218) = 0LL;
        *(_DWORD *)(*((_QWORD *)v18 + 122) + 152LL) |= 0x10u;
        v13 = (Gre::Base *)*((_QWORD *)v18 + 122);
        *((_DWORD *)v13 + 38) &= ~0x20u;
        v14 = v25;
LABEL_20:
        if ( v14 )
        {
          v17 = Gre::Base::Globals(v13);
          DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v17, v14);
          v25 = 0LL;
        }
        PopThreadGuardedObject((__int64)v26);
        goto LABEL_24;
      }
      v14 = v25;
    }
    v11 = 0LL;
    goto LABEL_20;
  }
LABEL_24:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v18);
  return v11;
}
