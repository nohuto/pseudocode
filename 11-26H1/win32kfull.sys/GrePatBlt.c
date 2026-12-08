/*
 * XREFs of GrePatBlt
 * Callers:
 *     ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 *     ?InvertScrollHilite@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z
 *     ?MNDrawMenu3DHotTracking@@YAXPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     EraseBitmap
 *     MNEraseBackground
 *     xxxDrawCaptionBar
 *     xxxDrawState
 *     xxxMNDrawFullNC
 *     xxxPaintMenuBar
 *     xxxSoundSentry
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GrePatBlt(Gre::Base *a1, int a2, int a3, int a4, LONG a5, int a6)
{
  unsigned int locked; // edi
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // edx
  DC *v18; // rsi
  int v19; // r8d
  int v20; // r9d
  int v21; // eax
  int v22; // eax
  int v23; // r10d
  DC *v24; // rcx
  int v25; // eax
  DC *v26; // rcx
  int v27; // eax
  DC *v28; // rcx
  struct SURFACE *v29; // rsi
  __int64 v30; // rdx
  DC *v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+78h] [rbp-88h]
  struct Gre::Base::SESSION_GLOBALS *v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  _OWORD v36[2]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v37[2]; // [rsp+B0h] [rbp-50h] BYREF
  char v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v40[8]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v41[96]; // [rsp+130h] [rbp+30h] BYREF
  int v42; // [rsp+190h] [rbp+90h] BYREF
  int v43; // [rsp+194h] [rbp+94h]
  int v44; // [rsp+198h] [rbp+98h]
  int v45; // [rsp+19Ch] [rbp+9Ch]

  v34 = Gre::Base::Globals(a1);
  locked = 0;
  memset(v36, 0, sizeof(v36));
  v35 = 0LL;
  v32 = 0LL;
  v33 = 0;
  PushThreadGuardedObject(
    (__int64)v36,
    (__int64)&v32,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v11) = 1;
  v12 = HmgLock((__int64)v34, (__int64)a1, v11, 0LL);
  v32 = (DC *)v12;
  if ( v12 )
  {
    if ( *(_DWORD *)(v12 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v12 + 12));
      v32 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(v13) != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( v32 )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v32) )
    {
      if ( (*((_DWORD *)v32 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v32);
      }
    }
    else
    {
      _InterlockedDecrement16((volatile signed __int16 *)v32 + 6);
      v32 = 0LL;
    }
  }
  memset(v37, 0, sizeof(v37));
  PushThreadGuardedObject(
    (__int64)v37,
    (__int64)&v32,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v38 = 1;
  if ( v32 )
  {
    if ( *((_WORD *)v32 + 6) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v15, v14);
    }
    if ( *((_WORD *)v32 + 6) != 1 )
    {
      DCOBJ::vUnlock((DCOBJ *)&v32);
    }
    if ( v32 )
    {
      v16 = BYTE2(a6) | (BYTE2(a6) << 8);
      if ( ((BYTE2(a6) ^ (unsigned __int8)(4 * BYTE2(a6))) & 0xCC) == 0 )
      {
        DC::QuickInitXform((__int64)v32, (__int64)&v39, 516LL);
        if ( (*(_BYTE *)(v39 + 32) & 1) == 0 )
        {
          OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v40, 0LL);
          locked = GrepMaskBlt(&v32, a2, a3, a4, a5, (struct OPTAPIDCOBJ *)v40, 0, 0, 0LL, 0, 0, v16 << 16, 0);
          v40[0] &= -(__int64)(v41[40] != 0);
          PopThreadGuardedObject((__int64)v41);
          DCOBJ::~DCOBJ((DCOBJ *)v40);
          goto LABEL_53;
        }
        v17 = a2 + a4;
        v18 = v32;
        v19 = a2;
        v42 = a2;
        v20 = a3;
        v43 = a3;
        v44 = a2 + a4;
        v45 = a3 + a5;
        if ( (*(_BYTE *)(v39 + 32) & 0x43) == 0x43
          || (v21 = bCvtPts1(v39, (__int64)&v42, 2LL), v17 = v44, v20 = v43, v19 = v42, v21) )
        {
          if ( (*(_DWORD *)(*((_QWORD *)v18 + 122) + 108LL) & 1) != 0 )
          {
            ++v19;
            ++v17;
            v42 = v19;
            v44 = v17;
          }
        }
        if ( v19 > v17 )
        {
          v22 = v19;
          v42 = v17;
          v19 = v17;
          v44 = v22;
          v17 = v22;
        }
        v23 = v45;
        if ( v20 > v45 )
        {
          v43 = v45;
          v45 = v20;
          v20 = v23;
        }
        if ( v20 == v45 || v19 == v17 )
        {
          locked = 1;
          goto LABEL_53;
        }
        v24 = v32;
        v25 = *((_DWORD *)v32 + 9);
        if ( (v25 & 0xE0) != 0 )
        {
          if ( (v25 & 0x20) != 0 )
          {
            if ( v19 < *((_DWORD *)v32 + 266) )
            {
              *((_DWORD *)v32 + 266) = v19;
              v17 = v44;
              v20 = v43;
              v19 = v42;
            }
            if ( v20 < *((_DWORD *)v24 + 267) )
            {
              *((_DWORD *)v24 + 267) = v20;
              v17 = v44;
              v20 = v43;
              v19 = v42;
            }
            if ( v17 > *((_DWORD *)v24 + 268) )
            {
              *((_DWORD *)v24 + 268) = v17;
              v17 = v44;
              v20 = v43;
              v19 = v42;
            }
            if ( v45 > *((_DWORD *)v24 + 269) )
            {
              *((_DWORD *)v24 + 269) = v45;
              v17 = v44;
              v20 = v43;
              v19 = v42;
            }
          }
          v26 = v32;
          if ( (*((_DWORD *)v32 + 9) & 0x80u) != 0 )
          {
            if ( v19 < *((_DWORD *)v32 + 274) )
            {
              *((_DWORD *)v32 + 274) = v19;
              v17 = v44;
              v20 = v43;
            }
            if ( v20 < *((_DWORD *)v26 + 275) )
            {
              *((_DWORD *)v26 + 275) = v20;
              v17 = v44;
            }
            if ( v17 > *((_DWORD *)v26 + 276) )
            {
              *((_DWORD *)v26 + 276) = v17;
            }
            if ( v45 > *((_DWORD *)v26 + 277) )
            {
              *((_DWORD *)v26 + 277) = v45;
            }
          }
        }
        if ( ((gajRop3[BYTE2(a6)] | gajRop3[(unsigned __int64)(BYTE2(a6) | (BYTE2(a6) << 8)) >> 8]) & 0xB2) != 0 )
        {
          bSpDwmValidateSurface((struct XDCOBJ *)&v32, a2, a3, a4, a5);
        }
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v40);
        v27 = DEVLOCKOBJ::bLock((__int64)v40, (__int64)&v32, 0LL);
        v28 = v32;
        if ( v27 )
        {
          v29 = (struct SURFACE *)*((_QWORD *)v32 + 62);
          if ( v29 )
          {
            v30 = *((_QWORD *)v32 + 122);
            if ( (*(_DWORD *)(v30 + 152) & 0x1000) != 0 )
            {
              GreDCSelectBrush((__int64)v32, *(_QWORD *)(v30 + 160));
              v28 = v32;
            }
            locked = GrePatBltLockedDC(
                       (struct XDCOBJ *)&v32,
                       (struct EXFORMOBJ *)v30,
                       (struct ERECTL *)&v42,
                       v16,
                       v29,
                       *(_DWORD *)(*((_QWORD *)v28 + 122) + 184LL),
                       *(_DWORD *)(*((_QWORD *)v28 + 122) + 176LL),
                       *(_DWORD *)(*((_QWORD *)v28 + 122) + 188LL),
                       *(_DWORD *)(*((_QWORD *)v28 + 122) + 180LL));
            goto LABEL_52;
          }
        }
        else if ( *((_QWORD *)v32 + 62) && !DC::bInFullScreen(v32) )
        {
          goto LABEL_52;
        }
        locked = 1;
LABEL_52:
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v40);
      }
    }
  }
LABEL_53:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v32);
  return locked;
}
