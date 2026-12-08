/*
 * XREFs of GreGetDCObject
 * Callers:
 *     CreateCompatiblePublicDC
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreGetDCObject(__int64 a1, int a2)
{
  __int64 v4; // rbx
  Gre::Base *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  DC *v11; // rax
  __int64 v12; // rdx
  int v13; // esi
  Gre::Base *v15; // rcx
  struct Gre::Base::SESSION_GLOBALS *v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // rax
  DC *v19; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D8h]
  struct Gre::Base::SESSION_GLOBALS *v21; // [rsp+38h] [rbp-D0h]
  _BYTE v22[40]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v23[4]; // [rsp+68h] [rbp-A0h] BYREF
  char v24; // [rsp+88h] [rbp-80h]
  _BYTE v25[160]; // [rsp+98h] [rbp-70h] BYREF

  v4 = 0LL;
  if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(a1) != 1 || a1 != -589410304 )
  {
    memset(v22, 0, sizeof(v22));
    v21 = Gre::Base::Globals(v5);
    v19 = 0LL;
    LODWORD(v20) = 0;
    PushThreadGuardedObject(
      (__int64)&v22[8],
      (__int64)&v19,
      (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v6) = 1;
    v7 = HmgLock((__int64)v21, a1, v6, 0LL);
    v19 = (DC *)v7;
    if ( v7 )
    {
      if ( *(_DWORD *)(v7 + 2136) )
      {
        _InterlockedDecrement16((volatile signed __int16 *)(v7 + 12));
        v19 = 0LL;
      }
    }
    else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(v8) != 1 )
    {
      GrepAuditBehaviorRestrictionViolations(1LL);
    }
    if ( v19 )
    {
      if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v19) )
      {
        if ( (*((_DWORD *)v19 + 130) & 4) != 0 )
        {
          DC::vMarkTransformDirty(v19);
        }
      }
      else
      {
        _InterlockedDecrement16((volatile signed __int16 *)v19 + 6);
        v19 = 0LL;
      }
    }
    memset(v23, 0, sizeof(v23));
    PushThreadGuardedObject(
      (__int64)v23,
      (__int64)&v19,
      (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
    v24 = 1;
    if ( !v19 )
    {
      goto LABEL_24;
    }
    if ( *((_WORD *)v19 + 6) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v10, v9);
    }
    if ( *((_WORD *)v19 + 6) != 1 )
    {
      DCOBJ::vUnlock((DCOBJ *)&v19);
    }
    v11 = v19;
    if ( !v19 )
    {
      goto LABEL_24;
    }
    v12 = *((_QWORD *)v19 + 122);
    v13 = *(_DWORD *)(v12 + 152);
    if ( (v13 & 0x1000) != 0 )
    {
      GreDCSelectBrush((__int64)v19, *(_QWORD *)(v12 + 160));
      v11 = v19;
    }
    if ( (v13 & 0x2000) != 0 )
    {
      GreDCSelectPen((__int64)v11, *(_QWORD *)(*((_QWORD *)v11 + 122) + 168LL));
      v11 = v19;
    }
    switch ( a2 )
    {
      case 655360:
        v4 = *(_QWORD *)(*((_QWORD *)v11 + 122) + 296LL);
        goto LABEL_24;
      case 327680:
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v25);
        DEVLOCKOBJ::vLockNoDrawing((__int64)v25, (__int64)&v19);
        v16 = Gre::Base::Globals(v15);
        v17 = *((_QWORD *)v19 + 62);
        if ( v17 )
        {
          if ( *(_QWORD *)v22 )
          {
            v17 = *(_QWORD *)v22;
          }
        }
        else
        {
          v17 = *((_QWORD *)v16 + 547);
        }
        v4 = *(_QWORD *)(v17 + 32);
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v25);
        goto LABEL_24;
      case 524288:
        v4 = *((_QWORD *)v11 + 10);
LABEL_24:
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v19);
        return v4;
    }
    if ( a2 != 5242880 )
    {
      if ( a2 == 0x100000 )
      {
        v18 = (__int64 *)*((_QWORD *)v11 + 17);
        goto LABEL_35;
      }
      if ( a2 != 3145728 )
      {
        goto LABEL_24;
      }
    }
    v18 = (__int64 *)*((_QWORD *)v11 + 18);
LABEL_35:
    v4 = *v18;
    goto LABEL_24;
  }
  if ( a2 == 655360 )
  {
    return GreGetStockObject(13LL);
  }
  else
  {
    return 0LL;
  }
}
