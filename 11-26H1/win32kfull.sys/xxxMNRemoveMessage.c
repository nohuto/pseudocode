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
  unsigned __int64 v6; // [rsp+20h] [rbp-48h]
  struct tagMSG v7; // [rsp+30h] [rbp-38h] BYREF

  LODWORD(v5) = 2;
  memset(&v7, 0, sizeof(v7));
  if ( !(unsigned int)xxxInternalGetMessage(&v7, 0LL, 0, 0, v5, 0) || v7.message != a1 && v7.message != a2 )
  {
    return 0LL;
  }
  LODWORD(v6) = 1;
  xxxInternalGetMessage(&v7, 0LL, v7.message, v7.message, v6, 0);
  return 1LL;
}
