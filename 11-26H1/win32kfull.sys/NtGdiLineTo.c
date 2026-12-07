/*
 * XREFs of NtGdiLineTo
 * Callers:
 *     <none>
 * Callees:
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bInPathBracket@DWMSCREENREADMODIFYWRITEASSIST@@QEBAHXZ
 *     ?bReadFromAccumulatedBounds@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHXZ
 *     ?GrepLineTo@@YAHAEAVXDCOBJ@@HH@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vRestoreAccumBoundsAndEnableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vSaveAccumBoundsAndDisableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiLineTo(Gre::Base *a1, unsigned int a2, unsigned int a3)
{
  int v6; // r15d
  __int64 v7; // r8
  __int64 v8; // rax
  DC *v9; // rcx
  unsigned int CurrentProcessId; // eax
  DC *v11; // rbx
  unsigned int v12; // edi
  char *v13; // rsi
  __int64 UserAttr; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // r14d
  DC *v22; // rcx
  unsigned int v23; // eax
  DC *v24; // rbx
  unsigned int v25; // esi
  char *v26; // rdi
  __int64 v27; // rax
  __int64 v29; // rax
  DC *v30; // [rsp+20h] [rbp-E0h] BYREF
  int v31; // [rsp+28h] [rbp-D8h]
  struct Gre::Base::SESSION_GLOBALS *v32; // [rsp+30h] [rbp-D0h]
  __int64 v33; // [rsp+38h] [rbp-C8h]
  _OWORD v34[2]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v35[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+A0h] [rbp-60h]
  __int64 **v38[10]; // [rsp+B0h] [rbp-50h] BYREF

  v6 = 0;
  v33 = 0LL;
  v32 = Gre::Base::Globals(a1);
  v30 = 0LL;
  v31 = 0;
  memset(v34, 0, sizeof(v34));
  PushThreadGuardedObject(
    (__int64)v34,
    (__int64)&v30,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v7) = 1;
  v8 = HmgLock((__int64)v32, (__int64)a1, v7, 0LL);
  v30 = (DC *)v8;
  v9 = (DC *)v8;
  if ( v8 )
  {
    if ( *(_DWORD *)(v8 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v8 + 12));
      v9 = 0LL;
      v30 = 0LL;
    }
  }
  else
  {
    if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(0LL) != 1 )
    {
      GrepAuditBehaviorRestrictionViolations(1LL);
    }
    v9 = v30;
  }
  if ( v9 )
  {
    if ( (*((_DWORD *)v9 + 11) & 2) == 0 )
    {
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      v11 = v30;
      v12 = CurrentProcessId & 0xFFFFFFFC;
      if ( *(_QWORD *)v30 )
      {
        v13 = (char *)HmgPentryFromPobj((__int64)v32, (__int64)v30);
      }
      else
      {
        v13 = (char *)v30 + 2152;
        *(_OWORD *)((char *)v30 + 2152) = 0LL;
        v37 = 0LL;
        *((_QWORD *)v11 + 271) = 0LL;
        *((_DWORD *)v11 + 540) = -2147483630;
        *((_QWORD *)v11 + 271) = GreEncodeUserModePointer(0LL);
      }
      if ( v12 == (*((_DWORD *)v13 + 2) & 0xFFFFFFFE) )
      {
        UserAttr = DCOBJ::GetUserAttr((__int64)&v30);
        if ( UserAttr )
        {
          if ( !(unsigned int)DC::SaveAttributes((__int64)v30, UserAttr) )
          {
            _InterlockedDecrement16((volatile signed __int16 *)v30 + 6);
            v30 = 0LL;
            goto LABEL_14;
          }
        }
      }
      *((_DWORD *)v30 + 11) |= 2u;
      v9 = v30;
      v31 = 1;
    }
    if ( (*((_DWORD *)v9 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v9);
    }
  }
LABEL_14:
  memset(v35, 0, sizeof(v35));
  PushThreadGuardedObject(
    (__int64)v35,
    (__int64)&v30,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v36 = 1;
  if ( !v30 )
  {
    goto LABEL_34;
  }
  if ( *((_WORD *)v30 + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v16, v15);
  }
  if ( *((_WORD *)v30 + 6) != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v30);
  }
  if ( v30 )
  {
    v38[3] = (__int64 **)&v30;
    if ( *((_DWORD *)v30 + 123)
      && (*((_DWORD *)v30 + 9) & 0x4000) != 0
      && !(unsigned int)DWMSCREENREADMODIFYWRITEASSIST::bInPathBracket((DWMSCREENREADMODIFYWRITEASSIST *)v38) )
    {
      DWMSCREENREADMODIFYWRITEASSIST::vSaveAccumBoundsAndDisableSpriteUpdates(v38);
      if ( (unsigned int)GrepLineTo((struct XDCOBJ *)&v30, a2, a3) )
      {
        v6 = DWMSCREENREADMODIFYWRITEASSIST::bReadFromAccumulatedBounds((DWMSCREENREADMODIFYWRITEASSIST *)v38);
      }
      DWMSCREENREADMODIFYWRITEASSIST::vRestoreAccumBoundsAndEnableSpriteUpdates((DWMSCREENREADMODIFYWRITEASSIST *)v38);
    }
    v21 = GrepLineTo((struct XDCOBJ *)&v30, a2, a3);
    if ( v6 )
    {
      v29 = UserReferenceDwmApiPort(v18, v17, v19, v20);
      DwmSyncFlushAndWaitForBatch(v29);
    }
    v30 = (DC *)(-(__int64)(v36 != 0) & (unsigned __int64)v30);
    PopThreadGuardedObject((__int64)v35);
    v22 = v30;
    if ( v30 )
    {
      if ( v31 && (*((_DWORD *)v30 + 11) & 2) != 0 )
      {
        v23 = (unsigned int)PsGetCurrentProcessId();
        v24 = v30;
        v25 = v23 & 0xFFFFFFFC;
        if ( *(_QWORD *)v30 )
        {
          v26 = (char *)HmgPentryFromPobj((__int64)v32, (__int64)v30);
        }
        else
        {
          v26 = (char *)v30 + 2152;
          *(_OWORD *)((char *)v30 + 2152) = 0LL;
          v37 = 0LL;
          *((_QWORD *)v24 + 271) = 0LL;
          *((_DWORD *)v24 + 540) = -2147483630;
          *((_QWORD *)v24 + 271) = GreEncodeUserModePointer(0LL);
        }
        if ( v25 == (*((_DWORD *)v26 + 2) & 0xFFFFFFFE) )
        {
          v27 = DCOBJ::GetUserAttr((__int64)&v30);
          if ( v27 )
          {
            DC::RestoreAttributes((__int64)v30, v27);
          }
        }
        *((_DWORD *)v30 + 11) &= ~2u;
        v22 = v30;
        v31 = 0;
      }
      _InterlockedDecrement16((volatile signed __int16 *)v22 + 6);
      v30 = 0LL;
    }
    PopThreadGuardedObject((__int64)v34);
    return v21;
  }
  else
  {
LABEL_34:
    EngSetLastError(6u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v30);
    return 0LL;
  }
}
