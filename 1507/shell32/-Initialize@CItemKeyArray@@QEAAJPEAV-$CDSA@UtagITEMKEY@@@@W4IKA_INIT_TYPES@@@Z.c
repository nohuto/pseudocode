/*
 * XREFs of ?Initialize@CItemKeyArray@@QEAAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z @ 0x180502AF0
 * Callers:
 *     CreateItemKeyArray @ 0x180502CA0 (CreateItemKeyArray.c)
 * Callees:
 *     DSA_Clone @ 0x180559D70 (DSA_Clone.c)
 */

__int64 __fastcall CItemKeyArray::Initialize(__int64 a1, HDSA *a2, int a3)
{
  unsigned int v3; // r9d
  HDSA v5; // rax
  HDSA v6; // rcx

  v3 = 0;
  if ( a3 == 1 )
  {
    v6 = *a2;
    *a2 = 0LL;
    *(_QWORD *)(a1 + 24) = v6;
  }
  else if ( *a2 )
  {
    v5 = DSA_Clone(*a2);
    *(_QWORD *)(a1 + 24) = v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return v3;
}
