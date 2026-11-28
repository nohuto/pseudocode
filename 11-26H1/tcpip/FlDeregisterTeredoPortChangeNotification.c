/*
 * XREFs of FlDeregisterTeredoPortChangeNotification @ 0x1401AF260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlDeregisterTeredoPortChangeNotification(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *(_BYTE *)(result + 50) = 0;
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(result + 40) + 232LL), 0xFFFFFFFE);
  return result;
}
