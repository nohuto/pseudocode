/*
 * XREFs of ?SetMiPWakeBit@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     SetMiPPromotion
 * Callees:
 *     SetWakeBit
 */

void __fastcall SetMiPWakeBit(struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  SetWakeBit((__int64)a1, (**((_DWORD **)a1 + 192) & 0x20) != 0 ? 4 : 2, a3, a4);
}
