/*
 * XREFs of CheckDwmProcessSecurityIdentifier
 * Callers:
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     RIMIsCurrentProcessTrusted
 * Callees:
 *     AllocateWindowManagerSid
 *     GreDeleteFastMutex
 */

__int64 CheckDwmProcessSecurityIdentifier()
{
  int WindowManagerSid; // ebx
  BOOLEAN IsMember; // [rsp+30h] [rbp+8h] BYREF
  PSID SidToCheck; // [rsp+38h] [rbp+10h] BYREF

  SidToCheck = 0LL;
  IsMember = 0;
  WindowManagerSid = AllocateWindowManagerSid((unsigned __int64 *)&SidToCheck);
  if ( WindowManagerSid >= 0 )
  {
    WindowManagerSid = RtlCheckTokenMembership(0LL, SidToCheck, &IsMember);
    if ( WindowManagerSid >= 0 && !IsMember )
    {
      WindowManagerSid = -1073741720;
    }
    GreDeleteFastMutex((char *)SidToCheck);
  }
  return (unsigned int)WindowManagerSid;
}
