/*
 * XREFs of ?GetDomainLockRef@@YAAEAUtagDomLock@@W4DomainLockType@@@Z
 * Callers:
 *     ?GetObjTypeDomainLockRef@@YAAEAUtagDomLock@@PEAU_HEAD@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall GetDomainLockRef(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 UserSessionState; // rax
  __int64 v5; // rdi

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v5 = UserSessionState + 43440;
  switch ( v3 )
  {
    case 0:
      return UserSessionState + 43440;
    case 1:
      return UserSessionState + 43448;
    case 2:
      return UserSessionState + 43568;
    case 4:
      return UserSessionState + 43456;
    case 3:
      return UserSessionState + 43464;
    case 5:
      return UserSessionState + 43472;
    case 8:
      return UserSessionState + 43480;
    case 9:
      return UserSessionState + 43488;
    case 11:
      return UserSessionState + 43512;
    case 10:
      return UserSessionState + 43496;
    case 13:
      return UserSessionState + 43520;
    case 12:
      return UserSessionState + 43536;
    case 14:
      return UserSessionState + 43504;
    case 15:
      return UserSessionState + 43544;
    case 16:
      return UserSessionState + 43552;
    case 17:
      return UserSessionState + 43560;
    case 6:
      return UserSessionState + 43576;
    case 7:
      return UserSessionState + 43584;
    case 18:
      return UserSessionState + 43592;
    case 19:
      return UserSessionState + 43600;
    case 20:
      return UserSessionState + 43608;
    case 21:
      return UserSessionState + 43616;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 277);
  return v5 + 88;
}
