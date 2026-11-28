/*
 * XREFs of ?GetEnvBlockLength@@YAKPEAG@Z @ 0x140036500
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14009E4EC (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetEnvBlockLength(unsigned __int16 *a1)
{
  int v1; // r8d
  unsigned __int16 *v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rcx

  v1 = 0;
  v2 = a1;
  if ( !a1 )
    return 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( (_DWORD)v3 )
  {
    do
    {
      v4 = -1LL;
      v1 += v3 + 1;
      v2 += (unsigned int)(v3 + 1);
      do
        ++v4;
      while ( v2[v4] );
      LODWORD(v3) = v4;
    }
    while ( (_DWORD)v4 );
  }
  return (unsigned int)(v1 + 1);
}
