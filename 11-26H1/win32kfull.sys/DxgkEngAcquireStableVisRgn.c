/*
 * XREFs of DxgkEngAcquireStableVisRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall DxgkEngAcquireStableVisRgn(__int64 a1)
{
  Gre::Base *v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-19h] BYREF
  int v10; // [rsp+28h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v11; // [rsp+30h] [rbp-9h]
  __int64 v12; // [rsp+38h] [rbp-1h]
  __int128 v13; // [rsp+40h] [rbp+7h] BYREF
  __int128 v14; // [rsp+60h] [rbp+27h] BYREF
  char v15; // [rsp+80h] [rbp+47h]
  __int64 v16; // [rsp+A8h] [rbp+6Fh] BYREF

  UserEnterUserCritSecShared();
  v3 = Gre::Base::Globals(v2);
  GreAcquireSemaphoreShared<1,>(v3);
  v11 = v3;
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v13);
  DCOBJ::vLock((DCOBJ *)&v9, a1, v4);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(&v14);
  v7 = 1;
  v15 = 1;
  if ( !v9 )
  {
    goto LABEL_12;
  }
  if ( *(_WORD *)(v9 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  if ( *(_WORD *)(v9 + 12) != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v9);
  }
  if ( v9
    && ((v16 = *(_QWORD *)(v9 + 48), (**(_DWORD **)(v9 + 976) & 1) != 0) || (*(_DWORD *)(v9 + 36) & 0x8200) == 0x8200)
    && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v16) )
  {
    GreAcquireSemaphoreShared<2,>(v3);
  }
  else
  {
LABEL_12:
    GreAcquireSemaphore<2,>((__int64 *)v3);
    v7 = 0;
  }
  GreAcquireSemaphoreShared<3,>(v3);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v9);
  return v7;
}
