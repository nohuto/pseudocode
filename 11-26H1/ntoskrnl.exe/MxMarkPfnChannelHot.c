/*
 * XREFs of MxMarkPfnChannelHot
 * Callers:
 *     MxMapVa
 * Callees:
 *     MiPageToChannel
 *     MiPageToNode
 */

void __fastcall MxMarkPfnChannelHot(ULONG_PTR a1)
{
  __int64 v2; // rbx

  if ( qword_140E2DAA8 )
  {
    v2 = (unsigned int)MiPageToNode(a1);
    LOBYTE(qword_141001FB8[250 * v2]) |= 1 << MiPageToChannel(a1);
  }
}
