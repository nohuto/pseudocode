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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 *v9; // rcx
  __int64 v10; // rbx
  struct Gre::Base::SESSION_GLOBALS *v11; // rsi
  Gre::Base *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rcx
  struct Gre::Base::SESSION_GLOBALS *v16; // rax
  DC *v17; // [rsp+28h] [rbp-49h] BYREF
  int v18; // [rsp+30h] [rbp-41h]
  struct Gre::Base::SESSION_GLOBALS *v19; // [rsp+38h] [rbp-39h]
  __int64 v20; // [rsp+40h] [rbp-31h]
  _OWORD v21[2]; // [rsp+48h] [rbp-29h] BYREF
  _OWORD v22[2]; // [rsp+68h] [rbp-9h] BYREF
  char v23; // [rsp+88h] [rbp+17h]
  __int64 v24; // [rsp+98h] [rbp+27h] BYREF
  _OWORD v25[2]; // [rsp+A0h] [rbp+2Fh] BYREF

  v20 = 0LL;
  v19 = Gre::Base::Globals(a1);
  v17 = 0LL;
  v18 = 0;
  memset(v21, 0, sizeof(v21));
  PushThreadGuardedObject(
    (__int64)v21,
    (__int64)&v17,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v4) = 1;
  v5 = HmgLock((__int64)v19, (__int64)a1, v4, 0LL);
  v17 = (DC *)v5;
  if ( v5 )
  {
    if ( *(_DWORD *)(v5 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v5 + 12));
      v17 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( v17 )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v17) )
    {
      if ( (*((_DWORD *)v17 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v17);
      }
    }
    else
    {
      _InterlockedDecrement16((volatile signed __int16 *)v17 + 6);
      v17 = 0LL;
    }
  }
  memset(v22, 0, sizeof(v22));
  PushThreadGuardedObject(
    (__int64)v22,
    (__int64)&v17,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v23 = 1;
  if ( !v17 )
  {
    goto LABEL_23;
  }
  if ( *((_WORD *)v17 + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v6);
  }
  if ( *((_WORD *)v17 + 6) != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v17);
  }
  if ( !v17 )
  {
LABEL_23:
    v10 = 0LL;
    goto LABEL_24;
  }
  v9 = (__int64 *)*((_QWORD *)v17 + 19);
  v10 = 0LL;
  if ( v9 )
  {
    v10 = *v9;
  }
  if ( a2 != v10 )
  {
    v11 = v19;
    LOBYTE(v8) = 10;
    v24 = HmgShareLock((__int64)v19, a2, v8, 0LL);
    memset(v25, 0, sizeof(v25));
    PushThreadGuardedObject(
      (__int64)v25,
      (__int64)&v24,
      (__int64)UnexpectedThreadTerminationHandler<HmgShareLockResult<LFONT>>::OnUnexpectedThreadTerminationStatic);
    v13 = v24;
    if ( v24 )
    {
      if ( (*(_BYTE *)(HmgPentryFromPobj((__int64)v11, v24) + 15) & 2) == 0 )
      {
        DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v11, *((_QWORD *)v17 + 19));
        v14 = v24;
        v24 = 0LL;
        *((_QWORD *)v17 + 19) = v14;
        *(_QWORD *)(*((_QWORD *)v17 + 122) + 296LL) = a2;
        *((_QWORD *)v17 + 218) = 0LL;
        *(_DWORD *)(*((_QWORD *)v17 + 122) + 152LL) |= 0x10u;
        v12 = (Gre::Base *)*((_QWORD *)v17 + 122);
        *((_DWORD *)v12 + 38) &= ~0x20u;
        v13 = v24;
LABEL_20:
        if ( v13 )
        {
          v16 = Gre::Base::Globals(v12);
          DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v16, v13);
          v24 = 0LL;
        }
        PopThreadGuardedObject((__int64)v25);
        goto LABEL_24;
      }
      v13 = v24;
    }
    v10 = 0LL;
    goto LABEL_20;
  }
LABEL_24:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v17);
  return v10;
}
