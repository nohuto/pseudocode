/*
 * XREFs of ?IsEmpty@CSoftLandingQueryEntry@@UEAA_NXZ @ 0x1804B72B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSoftLandingQueryEntry::IsEmpty(CSoftLandingQueryEntry *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 3) && !*((_QWORD *)this + 4) && !*((_QWORD *)this + 5) )
    return *((_DWORD *)this + 5) == -1;
  return result;
}
