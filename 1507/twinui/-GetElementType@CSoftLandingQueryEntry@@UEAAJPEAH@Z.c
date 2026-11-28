/*
 * XREFs of ?GetElementType@CSoftLandingQueryEntry@@UEAAJPEAH@Z @ 0x1804B7290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingQueryEntry::GetElementType(CSoftLandingQueryEntry *this, int *a2)
{
  __int64 result; // rax

  *a2 = *((_DWORD *)this + 5);
  result = 0LL;
  if ( *((_DWORD *)this + 5) == -1 )
    return 2147943568LL;
  return result;
}
