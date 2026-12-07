/*
 * XREFs of NtGdiSetIcmMode
 * Callers:
 *     <none>
 * Callees:
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepSetICMMode@@YAHAEAVXDCOBJ@@KK@Z
 *     ?SaveAttributesHelper@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiSetIcmMode(Gre::Base *a1, int a2, unsigned int a3)
{
  __int64 v6; // r8
  __int64 v7; // rax
  DC *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  DC *v13; // [rsp+28h] [rbp-19h] BYREF
  int v14; // [rsp+30h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v15; // [rsp+38h] [rbp-9h]
  __int64 v16; // [rsp+40h] [rbp-1h]
  _OWORD v17[2]; // [rsp+48h] [rbp+7h] BYREF
  _OWORD v18[2]; // [rsp+68h] [rbp+27h] BYREF
  char v19; // [rsp+88h] [rbp+47h]

  v16 = 0LL;
  v15 = Gre::Base::Globals(a1);
  v13 = 0LL;
  v14 = 0;
  memset(v17, 0, sizeof(v17));
  PushThreadGuardedObject(
    (__int64)v17,
    (__int64)&v13,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v6) = 1;
  v7 = HmgLock((__int64)v15, (__int64)a1, v6, 0LL);
  v13 = (DC *)v7;
  v8 = (DC *)v7;
  if ( v7 )
  {
    if ( *(_DWORD *)(v7 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v7 + 12));
      v8 = 0LL;
      v13 = 0LL;
    }
  }
  else
  {
    if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(0LL) != 1 )
    {
      GrepAuditBehaviorRestrictionViolations(1LL);
    }
    v8 = v13;
  }
  if ( v8 )
  {
    if ( (*((_DWORD *)v8 + 11) & 2) == 0 )
    {
      if ( !DCOBJ::SaveAttributesHelper((DCOBJ *)&v13) )
      {
        _InterlockedDecrement16((volatile signed __int16 *)v13 + 6);
        v13 = 0LL;
        goto LABEL_10;
      }
      *((_DWORD *)v13 + 11) |= 2u;
      v8 = v13;
      v14 = 1;
    }
    if ( (*((_DWORD *)v8 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v8);
    }
  }
LABEL_10:
  memset(v18, 0, sizeof(v18));
  PushThreadGuardedObject(
    (__int64)v18,
    (__int64)&v13,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v19 = 1;
  if ( !v13 )
  {
    goto LABEL_17;
  }
  if ( *((_WORD *)v13 + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v10, v9);
  }
  if ( *((_WORD *)v13 + 6) != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v13);
  }
  if ( v13 )
  {
    v11 = GrepSetICMMode((struct XDCOBJ *)&v13, a2, a3);
  }
  else
  {
LABEL_17:
    v11 = 0;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v13);
  return v11;
}
