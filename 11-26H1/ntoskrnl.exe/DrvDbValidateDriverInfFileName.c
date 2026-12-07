/*
 * XREFs of DrvDbValidateDriverInfFileName
 * Callers:
 *     DrvDbDispatchDriverFile
 *     DrvDbDispatchDriverInfFile
 *     DrvDbDispatchDriverPackage
 * Callees:
 *     wcschr
 */

__int64 __fastcall DrvDbValidateDriverInfFileName(__int64 a1, const wchar_t *a2)
{
  wchar_t *v3; // rax
  const wchar_t *v4; // rcx

  if ( *a2 != 64 || (v3 = wcschr(a2 + 1, 0x3Au)) == 0LL || (v4 = v3 + 1, v3 == (wchar_t *)-2LL) )
  {
    v4 = a2;
  }
  return wcschr(v4, 0x5Cu) != 0LL ? 0xC0000033 : 0;
}
