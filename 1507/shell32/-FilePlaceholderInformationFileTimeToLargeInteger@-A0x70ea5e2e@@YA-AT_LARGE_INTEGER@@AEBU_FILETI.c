/*
 * XREFs of ?FilePlaceholderInformationFileTimeToLargeInteger@?A0x70ea5e2e@@YA?AT_LARGE_INTEGER@@AEBU_FILETIME@@@Z @ 0x1804330D4
 * Callers:
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x18043344C (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 * Callees:
 *     <none>
 */

union _LARGE_INTEGER __fastcall `anonymous namespace'::FilePlaceholderInformationFileTimeToLargeInteger(
        _anonymous_namespace_ *this,
        const struct _FILETIME *a2)
{
  if ( *(_DWORD *)this || *((_DWORD *)this + 1) )
    return *(union _LARGE_INTEGER *)this;
  else
    return (union _LARGE_INTEGER)-1LL;
}
