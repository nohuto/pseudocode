/*
 * XREFs of NtGdiRestoreDC
 * Callers:
 *     <none>
 * Callees:
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiRestoreDC(Gre::Base *a1, unsigned int a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  DC *v9; // rbx
  char *v10; // rdi
  unsigned int v11; // ebx
  DC *v13; // [rsp+28h] [rbp-39h] BYREF
  int v14; // [rsp+30h] [rbp-31h]
  struct Gre::Base::SESSION_GLOBALS *v15; // [rsp+38h] [rbp-29h]
  __int64 v16; // [rsp+40h] [rbp-21h]
  _OWORD v17[2]; // [rsp+48h] [rbp-19h] BYREF
  _OWORD v18[2]; // [rsp+68h] [rbp+7h] BYREF
  char v19; // [rsp+88h] [rbp+27h]
  __int64 v20; // [rsp+A8h] [rbp+47h]

  v15 = Gre::Base::Globals(a1);
  memset(v17, 0, sizeof(v17));
  v16 = 0LL;
  v13 = 0LL;
  v14 = 0;
  PushThreadGuardedObject(
    (__int64)v17,
    (__int64)&v13,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v4) = 1;
  v5 = HmgLock((__int64)v15, (__int64)a1, v4, 0LL);
  v13 = (DC *)v5;
  if ( v5 )
  {
    if ( *(_DWORD *)(v5 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v5 + 12));
      v13 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(v6) != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( v13 )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v13) )
    {
      if ( (*((_DWORD *)v13 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v13);
      }
    }
    else
    {
      _InterlockedDecrement16((volatile signed __int16 *)v13 + 6);
      v13 = 0LL;
    }
  }
  memset(v18, 0, sizeof(v18));
  PushThreadGuardedObject(
    (__int64)v18,
    (__int64)&v13,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v19 = 1;
  if ( !v13 )
  {
    goto LABEL_18;
  }
  if ( *((_WORD *)v13 + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v7);
  }
  if ( *((_WORD *)v13 + 6) != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v13);
  }
  v9 = v13;
  if ( v13
    && (!*(_QWORD *)v13
      ? (char *)(v10 = (char *)v13 + 2152,
                 *(_OWORD *)((char *)v13 + 2152) = 0LL,
                 v20 = 0LL,
                 *((_QWORD *)v9 + 271) = 0LL,
                 *((_DWORD *)v9 + 540) = -2147483630,
                 *((_QWORD *)v9 + 271) = GreEncodeUserModePointer(0LL))
      : (v10 = (char *)HmgPentryFromPobj((__int64)v15, (__int64)v13)),
        (*((_DWORD *)v10 + 2) & 0xFFFFFFFE) != 0) )
  {
    v11 = GrepRestoreDCOBJ((__int64)&v13, a2);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v13);
    return v11;
  }
  else
  {
LABEL_18:
    EngSetLastError(6u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v13);
    return 0LL;
  }
}
