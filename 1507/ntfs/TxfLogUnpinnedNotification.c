/*
 * XREFs of TxfLogUnpinnedNotification @ 0x1C0048D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfLogUnpinnedNotification(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // ett

  _m_prefetchw((const void *)(a2 + 136));
  LODWORD(result) = *(_DWORD *)(a2 + 136);
  do
  {
    v3 = result;
    result = (unsigned int)_InterlockedCompareExchange(
                             (volatile signed __int32 *)(a2 + 136),
                             result & 0xFFFFEFFF,
                             result);
  }
  while ( v3 != (_DWORD)result );
  if ( (result & 0x1000) != 0 )
    *(_BYTE *)(a2 + 480) = 0;
  return result;
}
