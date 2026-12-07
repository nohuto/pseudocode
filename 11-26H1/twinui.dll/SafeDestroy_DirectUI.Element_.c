/*
 * XREFs of ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeDestroy<DirectUI::Element>(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    LOBYTE(a2) = 1;
    return DirectUI::Element::Destroy(result, a2);
  }
  return result;
}
