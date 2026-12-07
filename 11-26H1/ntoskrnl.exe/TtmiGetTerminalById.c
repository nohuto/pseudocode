/*
 * XREFs of TtmiGetTerminalById
 * Callers:
 *     TtmiSetDisplayPowerRequest
 *     TtmNotifyDeviceInput
 *     TtmpPushTerminalState
 *     TtmpSetDisplayRequestEnded
 * Callees:
 *     <none>
 */

__int64 __fastcall TtmiGetTerminalById(_QWORD *a1, __int64 a2, int a3)
{
  __int64 *v3; // r9
  __int64 *i; // rdx
  __int64 *v5; // rax

  v3 = (__int64 *)(a2 + 40);
  for ( i = *(__int64 **)(a2 + 40); ; i = (__int64 *)*i )
  {
    v5 = 0LL;
    if ( i == v3 )
    {
      break;
    }
    v5 = i;
    if ( *((_DWORD *)i + 7) == a3 )
    {
      break;
    }
  }
  *a1 = v5;
  return v5 == 0LL ? 0xC0000225 : 0;
}
