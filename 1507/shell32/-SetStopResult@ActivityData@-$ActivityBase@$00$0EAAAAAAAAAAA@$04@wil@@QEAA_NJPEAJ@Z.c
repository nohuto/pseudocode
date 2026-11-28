/*
 * XREFs of ?SetStopResult@ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z @ 0x180120E24
 * Callers:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180120B74 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180120C58 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     UserAssocSet @ 0x180259400 (UserAssocSet.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::ActivityBase<1,70368744177664,5>::ActivityData::SetStopResult(__int64 a1, int a2, _DWORD *a3)
{
  if ( *(int *)(a1 + 80) < 1 )
    __fastfail(7u);
  if ( *(int *)(a1 + 84) >= 0 )
    *(_DWORD *)(a1 + 84) = a2;
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 84);
  return (*(_DWORD *)(a1 + 80))-- == 1;
}
