/*
 * XREFs of ?_ExtractW@CAppSuggestedLocationsIconHandler@@EEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802B2F80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ @ 0x1802B2E78 (-_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CAppSuggestedLocationsIconHandler::_ExtractW(
        CAppSuggestedLocationsIconHandler *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  __int64 result; // rax

  result = CAppSuggestedLocationsIconHandler::_EnsureDelegate(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, HICON *, HICON *, unsigned int))(**((_QWORD **)this + 3) + 32LL))(
             *((_QWORD *)this + 3),
             a2,
             a3,
             a4,
             a5,
             a6);
  return result;
}
