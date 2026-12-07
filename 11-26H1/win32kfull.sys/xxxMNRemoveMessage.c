/*
 * XREFs of ?xxxMNRemoveMessage@@YAHII@Z
 * Callers:
 *     xxxHandleMenuMessages
 * Callees:
 *     xxxInternalGetMessage
 */

__int64 __fastcall xxxMNRemoveMessage(int a1, int a2)
{
  unsigned __int64 v5; // [rsp+20h] [rbp-48h]
  _DWORD v6[14]; // [rsp+30h] [rbp-38h] BYREF

  memset(v6, 0, 48);
  if ( !(unsigned int)xxxInternalGetMessage((__int64)v6, 2uLL, 0) || v6[2] != a1 && v6[2] != a2 )
  {
    return 0LL;
  }
  LODWORD(v5) = 1;
  xxxInternalGetMessage((__int64)v6, v5, 0);
  return 1LL;
}
