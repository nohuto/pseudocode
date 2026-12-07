/*
 * XREFs of NtGdiSaveDC
 * Callers:
 *     <none>
 * Callees:
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiSaveDC(Gre::Base *a1)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  DC *v9; // [rsp+20h] [rbp-19h] BYREF
  int v10; // [rsp+28h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v11; // [rsp+30h] [rbp-9h]
  __int64 v12; // [rsp+38h] [rbp-1h]
  _OWORD v13[2]; // [rsp+40h] [rbp+7h] BYREF
  _OWORD v14[2]; // [rsp+60h] [rbp+27h] BYREF
  char v15; // [rsp+80h] [rbp+47h]

  v12 = 0LL;
  v11 = Gre::Base::Globals(a1);
  v9 = 0LL;
  v10 = 0;
  memset(v13, 0, sizeof(v13));
  PushThreadGuardedObject(
    (__int64)v13,
    (__int64)&v9,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v2) = 1;
  v3 = HmgLock((__int64)v11, (__int64)a1, v2, 0LL);
  v9 = (DC *)v3;
  if ( v3 )
  {
    if ( *(_DWORD *)(v3 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v3 + 12));
      v9 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(v4) != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( v9 )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v9) )
    {
      if ( (*((_DWORD *)v9 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v9);
      }
    }
    else
    {
      _InterlockedDecrement16((volatile signed __int16 *)v9 + 6);
      v9 = 0LL;
    }
  }
  memset(v14, 0, sizeof(v14));
  PushThreadGuardedObject(
    (__int64)v14,
    (__int64)&v9,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v15 = 1;
  if ( !v9 )
  {
    goto LABEL_16;
  }
  if ( *((_WORD *)v9 + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  if ( *((_WORD *)v9 + 6) != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v9);
  }
  if ( v9 )
  {
    v7 = GrepSaveDC((struct XDCOBJ *)&v9, 0);
  }
  else
  {
LABEL_16:
    EngSetLastError(6u);
    v7 = 0;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v9);
  return v7;
}
