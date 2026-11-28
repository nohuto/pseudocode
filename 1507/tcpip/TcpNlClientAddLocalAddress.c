/*
 * XREFs of TcpNlClientAddLocalAddress @ 0x1C00A23B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpNlClientAddLocalAddress(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx

  v1 = a1[1];
  *(_QWORD *)(v1 + 48) = (unsigned int)RtlComputeToeplitzHash(
                                         &TcpToeplitzHashContext,
                                         **(_QWORD **)(v1 + 16),
                                         *(unsigned __int16 *)(*a1 + 72LL),
                                         *(unsigned __int16 *)(*a1 + 72LL));
  return InetInitializeAddressPortBitmap(v3, a1[1]);
}
