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
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // edi
  __int64 v14; // rcx
  int v15; // eax
  int v16; // edi
  int v18; // edi
  int v19; // edi
  char *v20; // rsi
  __int64 v21; // rcx
  char *v22; // r14
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v27[40]; // [rsp+28h] [rbp-D8h] BYREF
  int v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  DC *v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+68h] [rbp-98h]
  struct Gre::Base::SESSION_GLOBALS *v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  _OWORD v34[2]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v35[2]; // [rsp+A0h] [rbp-60h] BYREF
  char v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v38[160]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v39; // [rsp+1C8h] [rbp+C8h] BYREF

  v32 = Gre::Base::Globals(a1);
  memset(v34, 0, sizeof(v34));
  v33 = 0LL;
  v30 = 0LL;
  v31 = 0;
  PushThreadGuardedObject(
    (__int64)v34,
    (__int64)&v30,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  v6 = 1;
  LOBYTE(v7) = 1;
  v8 = HmgLock((__int64)v32, (__int64)a1, v7, 0LL);
  v9 = -1;
  v30 = (DC *)v8;
  if ( v8 )
  {
    if ( *(_DWORD *)(v8 + 2136) )
    {
      _InterlockedAdd16((volatile signed __int16 *)(v8 + 12), 0xFFFFu);
      v30 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( v30 )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v30) )
    {
      if ( (*((_DWORD *)v30 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v30);
      }
    }
    else
    {
      _InterlockedAdd16((volatile signed __int16 *)v30 + 6, 0xFFFFu);
      v30 = 0LL;
    }
  }
  memset(v35, 0, sizeof(v35));
  PushThreadGuardedObject(
    (__int64)v35,
    (__int64)&v30,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v36 = 1;
  if ( !v30 )
  {
    goto LABEL_29;
  }
  if ( *((_WORD *)v30 + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v11, v10);
  }
  if ( *((_WORD *)v30 + 6) != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v30);
  }
  if ( !v30 )
  {
LABEL_29:
    EngSetLastError(6u);
    goto LABEL_28;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v38);
  if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v38, (__int64)&v30, 1LL) )
  {
    RGNOBJAPI::RGNOBJAPI((__int64)&v26, a2, 0LL, 0LL);
    v12 = v26;
    if ( !v26 )
    {
      if ( !v28 )
      {
        RGNOBJ::UpdateUserRgn((__int64)&v26);
        if ( v26 )
        {
          _InterlockedAdd16((volatile signed __int16 *)(v26 + 12), 0xFFFFu);
        }
      }
      goto LABEL_26;
    }
    if ( a3 == 4 )
    {
      if ( (*((_DWORD *)v30 + 9) & 0x4000) != 0 )
      {
        v22 = (char *)v30 + 1112;
        GreInnermostPushLock::AcquireLockShared((__int64)v30 + 1112);
        v29 = *((_QWORD *)v30 + 142);
        if ( v29 )
        {
          v23 = RGNOBJAPI::bCopy((__int64)&v26, (__int64)&v29);
          v16 = v23 != 0 ? 1 : -1;
          if ( v23 )
          {
            GreInnermostPushLock::ReleaseLock((__int64)v22);
            v39 = 0LL;
            if ( !(unsigned int)UserGetRedirectedWindowOrigin((__int64)a1, (__int64)&v39)
              || !(unsigned int)RGNOBJ::bOffset((__int64)&v26, (__int64)&v39) )
            {
              v6 = -1;
            }
            if ( !v28 )
            {
              RGNOBJ::UpdateUserRgn((__int64)&v26);
            }
            if ( v26 )
            {
              _InterlockedAdd16((volatile signed __int16 *)(v26 + 12), 0xFFFFu);
            }
            v9 = v6;
            goto LABEL_26;
          }
        }
        else
        {
          v16 = 0;
        }
        v21 = (__int64)v22;
        goto LABEL_45;
      }
LABEL_42:
      v20 = (char *)v30 + 1112;
      GreInnermostPushLock::AcquireLockShared((__int64)v30 + 1112);
      v39 = *((_QWORD *)v30 + 142);
      if ( v39 )
      {
        v16 = (unsigned int)RGNOBJAPI::bCopy((__int64)&v26, (__int64)&v39) != 0 ? 1 : -1;
      }
      else
      {
        v16 = 0;
      }
      v21 = (__int64)v20;
LABEL_45:
      GreInnermostPushLock::ReleaseLock(v21);
      if ( !v28 )
      {
        RGNOBJ::UpdateUserRgn((__int64)&v26);
      }
      if ( v26 )
      {
        _InterlockedAdd16((volatile signed __int16 *)(v26 + 12), 0xFFFFu);
      }
      goto LABEL_25;
    }
    v13 = a3 - 1;
    if ( !v13 )
    {
      v14 = *((_QWORD *)v30 + 20);
LABEL_19:
      v39 = v14;
      if ( v14 )
      {
        v15 = RGNOBJAPI::bCopy((__int64)&v26, (__int64)&v39);
        v12 = v26;
        v16 = v15 != 0 ? 1 : -1;
      }
      else
      {
        v16 = 0;
      }
      if ( !v28 )
      {
        RGNOBJ::UpdateUserRgn((__int64)&v26);
        v12 = v26;
      }
      if ( v12 )
      {
        _InterlockedAdd16((volatile signed __int16 *)(v12 + 12), 0xFFFFu);
      }
LABEL_25:
      v9 = v16;
LABEL_26:
      PopThreadGuardedObject((__int64)v27);
      goto LABEL_27;
    }
    v18 = v13 - 1;
    if ( !v18 )
    {
      v14 = *((_QWORD *)v30 + 21);
      goto LABEL_19;
    }
    v19 = v18 - 1;
    if ( v19 )
    {
      if ( (unsigned int)(v19 - 1) >= 2 )
      {
        if ( !v28 )
        {
          RGNOBJ::UpdateUserRgn((__int64)&v26);
          v12 = v26;
        }
        if ( v12 )
        {
          _InterlockedAdd16((volatile signed __int16 *)(v12 + 12), 0xFFFFu);
        }
        v9 = 0;
        goto LABEL_26;
      }
      goto LABEL_42;
    }
    v24 = *((_QWORD *)v30 + 21);
    v25 = *((_QWORD *)v30 + 20);
    if ( v24 )
    {
      if ( v25 )
      {
        v37 = *((_QWORD *)v30 + 20);
        v29 = v24;
        v9 = (unsigned int)RGNOBJAPI::iCombine((__int64)&v26, (__int64)&v37, (__int64)&v29, 1LL) != 0 ? 1 : -1;
LABEL_73:
        RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)&v26);
        goto LABEL_27;
      }
    }
    else if ( v25 )
    {
      v24 = *((_QWORD *)v30 + 20);
    }
    v9 = GreGetRandomRgn_::_2_::_lambda_1_::operator()(v25, (__int64)&v26, v24);
    goto LABEL_73;
  }
LABEL_27:
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v38);
LABEL_28:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v30);
  return v9;
}
