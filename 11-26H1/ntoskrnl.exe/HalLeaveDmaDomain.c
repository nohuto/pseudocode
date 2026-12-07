/*
 * XREFs of HalLeaveDmaDomain
 * Callers:
 *     <none>
 * Callees:
 *     HalpLeaveDmaDomain
 */

__int64 __fastcall HalLeaveDmaDomain(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v5 = *(_QWORD *)(a1 + 512);
  if ( !v5 )
  {
    return 3221225473LL;
  }
  if ( *(_BYTE *)(v5 + 33) )
  {
    return 3221225488LL;
  }
  if ( *(_BYTE *)(a1 + 524) && *(_QWORD *)(v5 + 56) )
  {
    return 3221225473LL;
  }
  else
  {
    return HalpLeaveDmaDomain(a1, 0LL, a3, a4);
  }
}
