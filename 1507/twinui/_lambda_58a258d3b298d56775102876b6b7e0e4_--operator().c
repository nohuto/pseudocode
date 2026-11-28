/*
 * XREFs of _lambda_58a258d3b298d56775102876b6b7e0e4_::operator() @ 0x18022F5EC
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x18023DD50 (-MoveNext@-$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationMode.c)
 *     ?MoveNext@?$SimpleVectorIterator@W4ContactFieldType@Contacts@ApplicationModel@Windows@@V?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x18026A330 (-MoveNext@-$SimpleVectorIterator@W4ContactFieldType@Contacts@ApplicationModel@Windows@@V-$Vector.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_58a258d3b298d56775102876b6b7e0e4_::operator()(_QWORD *a1)
{
  __int64 v1; // r9
  unsigned int v2; // ebx
  bool **v3; // r11
  _BYTE ***v4; // rdi
  unsigned __int32 v5; // r10d
  bool v6; // zf
  signed __int32 v7; // eax

  v1 = *a1;
  v2 = 0;
  v3 = (bool **)a1[1];
  v4 = (_BYTE ***)a1[2];
  v5 = *(_DWORD *)(*a1 + 64LL);
  while ( 1 )
  {
    **v3 = 0;
    if ( v5 >= *(_DWORD *)(v1 + 68) )
      break;
    **v3 = v5 + 1 < *(_DWORD *)(v1 + 68);
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 64), v5 + 1, v5);
    v6 = v5 == v7;
    v5 = v7;
    if ( v6 )
      return v2;
    ***v4 = 0;
  }
  v2 = -2147483637;
  RoOriginateError(2147483659LL, 0LL);
  return v2;
}
