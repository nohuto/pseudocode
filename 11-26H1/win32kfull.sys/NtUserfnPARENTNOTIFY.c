/*
 * XREFs of NtUserfnPARENTNOTIFY
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsPointerParentNotify
 *     NtUserfnEMPTY
 *     NtUserfnPOINTERINPUT
 */

__int64 __fastcall NtUserfnPARENTNOTIFY(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7)
{
  __int64 v12; // [rsp+30h] [rbp-18h]

  PtiCurrent();
  LODWORD(v12) = a7;
  if ( IsPointerParentNotify(a2, a3) )
  {
    return NtUserfnPOINTERINPUT(a1, a2, a3, a4, a5, a6);
  }
  else
  {
    return NtUserfnEMPTY(a1, a2, a3, a4, a5, a6, v12);
  }
}
