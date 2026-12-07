/*
 * XREFs of PORT_TRACKER_MESSAGE0_MARSHAL_Decode
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PORT_TRACKER_MESSAGE0_MARSHAL_Decode(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  LODWORD(v3) = 0;
  return NdrMesTypeDecode3(a1, (__int64)&unk_1401F9AE0, (__int64)&off_1401E4F58, (__int64)&off_14022CD10, v3, a2);
}
