/*
 * XREFs of MulReplaceRedirectionChild
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MulReplaceRedirectionChild(__int64 ****a1, __int64 **a2, __int64 a3)
{
  unsigned int v5; // r9d
  __int64 **i; // rbx
  __int64 **v7; // rdi

  v5 = 0;
  for ( i = **a1; i; i = (__int64 **)*i )
  {
    v7 = a1[1][*((unsigned int *)i + 4)];
    if ( v7 == a2 )
    {
      GreMarkDeletableBitmap((__int64)v7[1]);
      EngUnlockSurface((SURFOBJ *)v7);
      EngLockSurface(*(HSURF *)(a3 + 8));
      GreMarkUndeletableBitmap(*(_QWORD *)(a3 + 8));
      v5 = 1;
      a1[1][*((unsigned int *)i + 4)] = (__int64 **)a3;
      return v5;
    }
  }
  return v5;
}
