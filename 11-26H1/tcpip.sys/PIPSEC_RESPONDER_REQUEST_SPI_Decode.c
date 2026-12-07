/*
 * XREFs of PIPSEC_RESPONDER_REQUEST_SPI_Decode
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PIPSEC_RESPONDER_REQUEST_SPI_Decode(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  LODWORD(v3) = 4;
  return NdrMesTypeDecode3(a1, (__int64)&unk_1401F6620, (__int64)&off_1401E4628, (__int64)&off_14022CC80, v3, a2);
}
