/*
 * XREFs of HalpIommuDecreaseAliasTrack
 * Callers:
 *     HalpIommuBlockDevice
 * Callees:
 *     IidAreIdsStrictlyEqual
 */

__int64 __fastcall HalpIommuDecreaseAliasTrack(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r10
  __int64 v4; // r10
  _QWORD *v5; // r11
  signed __int64 v6; // rax
  bool v7; // cc
  signed __int64 v8; // rax
  __int64 v9; // rax
  __int64 *v10; // rcx

  v2 = HalpRidAliasList;
  *a2 = 0LL;
  while ( 1 )
  {
    if ( (__int64 *)v2 == &HalpRidAliasList )
    {
      return 3221226021LL;
    }
    if ( IidAreIdsStrictlyEqual(*(int **)(v2 + 16), a1) )
    {
      break;
    }
    v2 = *(_QWORD *)v4;
  }
  v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 24), 0xFFFFFFFFFFFFFFFFuLL);
  v7 = v6 <= 1;
  v8 = v6 - 1;
  if ( v7 && v8 )
  {
    __fastfail(0xEu);
  }
  if ( !*(_QWORD *)(v4 + 24) )
  {
    v9 = *(_QWORD *)v4;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || (v10 = *(__int64 **)(v4 + 8), *v10 != v4) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
  }
  *v5 = v4;
  return 0LL;
}
