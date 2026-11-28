/*
 * XREFs of ?System@Sids@ATL@@YA?AVCSid@2@XZ @ 0x1800021A4
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001B40 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ @ 0x180002240 (--0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ.c)
 */

ATL::CSid *__fastcall ATL::Sids::System(ATL::CSid *a1)
{
  ATL::CSid::CSid(a1, (PSID_IDENTIFIER_AUTHORITY)&ATL::Sids::SecurityNTAuthority, 1u);
  return a1;
}
