/*
 * XREFs of GreGetRandomRgn
 * Callers:
 *     ?GetTrueClipRgn@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 *     _ExcludeUpdateRgn
 *     DrawTextExWorker
 *     NtGdiGetRandomRgn
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     _GreGetRandomRgn_::_2_::_lambda_1_::operator()
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     UserGetRedirectedWindowOrigin
 */

__int64 __fastcall GreGetRandomRgn(Gre::Base *a1, __int64 a2, int a3)
{
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // edi
  struct _POINTL v15; // rcx
  int v16; // eax
  int v17; // edi
  int v19; // edi
  int v20; // edi
  char *v21; // rsi
  __int64 v22; // rcx
  char *v23; // r14
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v28[40]; // [rsp+28h] [rbp-D8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  DC *v31; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+68h] [rbp-98h]
  struct Gre::Base::SESSION_GLOBALS *v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  _OWORD v35[2]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v36[2]; // [rsp+A0h] [rbp-60h] BYREF
  char v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v39[160]; // [rsp+E0h] [rbp-20h] BYREF
  struct _POINTL v40; // [rsp+1C8h] [rbp+C8h] BYREF

  v33 = Gre::Base::Globals(a1);
  memset(v35, 0, sizeof(v35));
  v34 = 0LL;
  v31 = 0LL;
  v32 = 0;
  PushThreadGuardedObject(
    (__int64)v35,
    (__int64)&v31,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  v6 = 1;
  LOBYTE(v7) = 1;
  v8 = HmgLock((__int64)v33, (__int64)a1, v7, 0LL);
  v10 = -1;
  v31 = (DC *)v8;
  if ( v8 )
  {
    if ( *(_DWORD *)(v8 + 2136) )
    {
      _InterlockedAdd16((volatile signed __int16 *)(v8 + 12), 0xFFFFu);
      v31 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(v9) != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( v31 )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v31) )
    {
      if ( (*((_DWORD *)v31 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v31);
      }
    }
    else
    {
      _InterlockedAdd16((volatile signed __int16 *)v31 + 6, 0xFFFFu);
      v31 = 0LL;
    }
  }
  memset(v36, 0, sizeof(v36));
  PushThreadGuardedObject(
    (__int64)v36,
    (__int64)&v31,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v37 = 1;
  if ( !v31 )
  {
    goto LABEL_29;
  }
  if ( *((_WORD *)v31 + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v12, v11);
  }
  if ( *((_WORD *)v31 + 6) != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v31);
  }
  if ( !v31 )
  {
LABEL_29:
    EngSetLastError(6u);
    goto LABEL_28;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v39);
  if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v39, (__int64)&v31, 1LL) )
  {
    RGNOBJAPI::RGNOBJAPI((__int64)&v27, a2, 0LL, 0LL);
    v13 = v27;
    if ( !v27 )
    {
      if ( !v29 )
      {
        RGNOBJ::UpdateUserRgn((__int64)&v27);
        if ( v27 )
        {
          _InterlockedAdd16((volatile signed __int16 *)(v27 + 12), 0xFFFFu);
        }
      }
      goto LABEL_26;
    }
    if ( a3 == 4 )
    {
      if ( (*((_DWORD *)v31 + 9) & 0x4000) != 0 )
      {
        v23 = (char *)v31 + 1112;
        GreInnermostPushLock::AcquireLockShared((__int64)v31 + 1112);
        v30 = *((_QWORD *)v31 + 142);
        if ( v30 )
        {
          v24 = RGNOBJAPI::bCopy((__int64)&v27, (__int64)&v30);
          v17 = v24 != 0 ? 1 : -1;
          if ( v24 )
          {
            GreInnermostPushLock::ReleaseLock((__int64)v23);
            v40 = 0LL;
            if ( !(unsigned int)UserGetRedirectedWindowOrigin((__int64)a1, &v40)
              || !(unsigned int)RGNOBJ::bOffset((__int64)&v27, (__int64)&v40) )
            {
              v6 = -1;
            }
            if ( !v29 )
            {
              RGNOBJ::UpdateUserRgn((__int64)&v27);
            }
            if ( v27 )
            {
              _InterlockedAdd16((volatile signed __int16 *)(v27 + 12), 0xFFFFu);
            }
            v10 = v6;
            goto LABEL_26;
          }
        }
        else
        {
          v17 = 0;
        }
        v22 = (__int64)v23;
        goto LABEL_45;
      }
LABEL_42:
      v21 = (char *)v31 + 1112;
      GreInnermostPushLock::AcquireLockShared((__int64)v31 + 1112);
      v40 = (struct _POINTL)*((_QWORD *)v31 + 142);
      if ( v40 )
      {
        v17 = (unsigned int)RGNOBJAPI::bCopy((__int64)&v27, (__int64)&v40) != 0 ? 1 : -1;
      }
      else
      {
        v17 = 0;
      }
      v22 = (__int64)v21;
LABEL_45:
      GreInnermostPushLock::ReleaseLock(v22);
      if ( !v29 )
      {
        RGNOBJ::UpdateUserRgn((__int64)&v27);
      }
      if ( v27 )
      {
        _InterlockedAdd16((volatile signed __int16 *)(v27 + 12), 0xFFFFu);
      }
      goto LABEL_25;
    }
    v14 = a3 - 1;
    if ( !v14 )
    {
      v15 = (struct _POINTL)*((_QWORD *)v31 + 20);
LABEL_19:
      v40 = v15;
      if ( v15 )
      {
        v16 = RGNOBJAPI::bCopy((__int64)&v27, (__int64)&v40);
        v13 = v27;
        v17 = v16 != 0 ? 1 : -1;
      }
      else
      {
        v17 = 0;
      }
      if ( !v29 )
      {
        RGNOBJ::UpdateUserRgn((__int64)&v27);
        v13 = v27;
      }
      if ( v13 )
      {
        _InterlockedAdd16((volatile signed __int16 *)(v13 + 12), 0xFFFFu);
      }
LABEL_25:
      v10 = v17;
LABEL_26:
      PopThreadGuardedObject((__int64)v28);
      goto LABEL_27;
    }
    v19 = v14 - 1;
    if ( !v19 )
    {
      v15 = (struct _POINTL)*((_QWORD *)v31 + 21);
      goto LABEL_19;
    }
    v20 = v19 - 1;
    if ( v20 )
    {
      if ( (unsigned int)(v20 - 1) >= 2 )
      {
        if ( !v29 )
        {
          RGNOBJ::UpdateUserRgn((__int64)&v27);
          v13 = v27;
        }
        if ( v13 )
        {
          _InterlockedAdd16((volatile signed __int16 *)(v13 + 12), 0xFFFFu);
        }
        v10 = 0;
        goto LABEL_26;
      }
      goto LABEL_42;
    }
    v25 = *((_QWORD *)v31 + 21);
    v26 = *((_QWORD *)v31 + 20);
    if ( v25 )
    {
      if ( v26 )
      {
        v38 = *((_QWORD *)v31 + 20);
        v30 = v25;
        v10 = (unsigned int)RGNOBJAPI::iCombine((__int64)&v27, (__int64)&v38, (__int64)&v30, 1LL) != 0 ? 1 : -1;
LABEL_73:
        RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)&v27);
        goto LABEL_27;
      }
    }
    else if ( v26 )
    {
      v25 = *((_QWORD *)v31 + 20);
    }
    v10 = GreGetRandomRgn_::_2_::_lambda_1_::operator()(v26, (__int64)&v27, v25);
    goto LABEL_73;
  }
LABEL_27:
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v39);
LABEL_28:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v31);
  return v10;
}
