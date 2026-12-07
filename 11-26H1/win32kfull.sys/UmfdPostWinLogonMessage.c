/*
 * XREFs of ?UmfdPostWinLogonMessage@@YAJAEAUGLOBALS@Font@Gre@@I_J@Z
 * Callers:
 *     ?InitializeUmfdAndRegisterHost@UmfdHostLifeTimeManager@@SAHPEAX@Z
 *     ?UninitializeProcess@UmfdHostLifeTimeManager@@SAXXZ
 * Callees:
 *     UserPostWinLogonMessage
 */

__int64 __fastcall UmfdPostWinLogonMessage(struct Gre::Font::GLOBALS *a1, unsigned int a2, __int64 a3)
{
  char *v3; // rbx
  unsigned int v7; // edi
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8

  v3 = (char *)a1 + 19392;
  v7 = -1073741595;
  GreAcquirePushLockShared((__int64)a1 + 19392);
  if ( !*((_BYTE *)a1 + 19412) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 64672) )
    {
      goto LABEL_5;
    }
    *((_BYTE *)a1 + 19412) = 1;
  }
  v7 = UserPostWinLogonMessage(a2, a3);
LABEL_5:
  if ( v3 )
  {
    GreReleasePushLockShared((__int64)v3);
  }
  return v7;
}
