/*
 * XREFs of WfpAleQueryStatistics @ 0x1C00B4E00
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0072390 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  __int64 result; // rax

  a1[4] = dword_1C01C7588;
  a1[5] = dword_1C01C7584;
  a1[6] = dword_1C01C75A0;
  a1[7] = dword_1C01C759C;
  a1[12] = dword_1C01C7594 + dword_1C01C758C;
  a1[13] = dword_1C01C7590 + dword_1C01C7598;
  a1[8] = dword_1C01C75AC;
  a1[9] = dword_1C01C75A8;
  a1[10] = dword_1C01C75C4;
  a1[11] = dword_1C01C75C0;
  result = 0LL;
  a1[14] = dword_1C01C75B8 + dword_1C01C75B0;
  a1[15] = dword_1C01C75BC + dword_1C01C75B4;
  return result;
}
