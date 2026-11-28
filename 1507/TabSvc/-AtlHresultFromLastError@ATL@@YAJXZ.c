/*
 * XREFs of ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x180019974
 * Callers:
 *     ?Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z @ 0x1800021E0 (-Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z.c)
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ @ 0x180003310 (-GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ.c)
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x1800037C0 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x180003ED0 (--0CSid@ATL@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

signed int ATL::AtlHresultFromLastError(void)
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
