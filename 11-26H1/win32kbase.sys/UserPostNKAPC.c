/*
 * XREFs of UserPostNKAPC
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

__int64 __fastcall UserPostNKAPC(__int64 a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)Win32AllocPoolZInitImpl(64LL, 0x60uLL, 1634628437LL);
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  KeInitializeApc((__int64)v2, a1);
  if ( !(unsigned __int8)KeInsertQueueApc((__int64)v3, (__int64)v3, 0LL, 0LL) )
  {
    GreDeleteFastMutex(v3);
    return 0LL;
  }
  return 1LL;
}
