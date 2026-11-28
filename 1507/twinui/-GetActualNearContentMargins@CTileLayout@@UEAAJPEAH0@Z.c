/*
 * XREFs of ?GetActualNearContentMargins@CTileLayout@@UEAAJPEAH0@Z @ 0x180594E30
 * Callers:
 *     ?GetActualNearContentMargins@CTileLayout@@W7EAAJPEAH0@Z @ 0x1801617A0 (-GetActualNearContentMargins@CTileLayout@@W7EAAJPEAH0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetActualNearContentMargins(CTileLayout *this, int *a2, int *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 28) )
    return 2147549183LL;
  if ( a2 )
    *a2 = *((_DWORD *)this + 132);
  if ( a3 )
    *a3 = *((_DWORD *)this + 59) + *((_DWORD *)this + 133);
  return result;
}
