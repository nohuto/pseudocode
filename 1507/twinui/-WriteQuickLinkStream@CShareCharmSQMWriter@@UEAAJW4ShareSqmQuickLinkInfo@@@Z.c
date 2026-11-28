/*
 * XREFs of ?WriteQuickLinkStream@CShareCharmSQMWriter@@UEAAJW4ShareSqmQuickLinkInfo@@@Z @ 0x18048CFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShareCharmSQMWriter::WriteQuickLinkStream(__int64 a1, int a2)
{
  _DWORD v3[6]; // [rsp+30h] [rbp-18h] BYREF

  v3[1] = 1;
  v3[3] = 0;
  v3[2] = a2;
  v3[0] = 16;
  WinSqmAddToStreamEx(0LL, 8957LL, 1LL, v3, 0);
  return 0LL;
}
