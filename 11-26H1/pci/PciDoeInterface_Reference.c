/*
 * XREFs of PciDoeInterface_Reference @ 0x140030AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDoeInterface_Reference(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(int *)(a1 + 24);
  if ( (int)v1 < 0 )
    __fastfail(0xEu);
  if ( (unsigned __int64)(v1 + 2147483649LL) > 0xFFFFFFFF )
  {
    *(_DWORD *)(a1 + 24) = -1;
    __fastfail(0xEu);
  }
  *(_DWORD *)(a1 + 24) = v1 + 1;
  return 0LL;
}
