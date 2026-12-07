/*
 * XREFs of PspIumAlertMultipleThreadByThreadId
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     KeAlertMultipleThreadByThreadId
 *     memset_0
 */

__int64 __fastcall PspIumAlertMultipleThreadByThreadId(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  _QWORD v5[13]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v5, 0, 0x60uLL);
  v2 = 0LL;
  do
  {
    v3 = *(_QWORD *)(a1 + 8 * v2 + 8);
    if ( !v3 )
    {
      break;
    }
    v5[v2] = v3;
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (unsigned int)v2 < 0xC );
  KeAlertMultipleThreadByThreadId((__int64)v5, v2, 0LL);
  return 0LL;
}
