/*
 * XREFs of Stream_WriteStringW @ 0x18020F6B8
 * Callers:
 *     ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x180244D2C (-Save@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 *     ?Save@RECOVERY_ENTRY@@QEAAJPEAUIStream@@@Z @ 0x180244E70 (-Save@RECOVERY_ENTRY@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall Stream_WriteStringW(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a2 + 2 * v4) );
    LOWORD(SecuritySet) = v4;
  }
  else
  {
    LOWORD(SecuritySet) = 0;
  }
  result = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64))(*(_QWORD *)a1 + 32LL))(a1, &SecuritySet, 2LL);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 32LL))(
             a1,
             a2,
             (unsigned int)(2 * SecuritySet),
             0LL);
  return result;
}
