/*
 * XREFs of SdbpMatchEquality
 * Callers:
 *     <none>
 * Callees:
 *     SdbFindFirstTag
 *     SdbpMatchList
 */

__int64 __fastcall SdbpMatchEquality(int *a1, __int64 a2, _RTL_RUN_ONCE *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  unsigned int v7; // ebp
  unsigned int matched; // ebx
  int v10; // ecx
  int v12; // [rsp+40h] [rbp-48h]
  int v13[14]; // [rsp+50h] [rbp-38h] BYREF
  int v14; // [rsp+90h] [rbp+8h] BYREF

  v7 = a5;
  v14 = 0;
  v13[0] = 0;
  matched = SdbpMatchList(v13, &v14, a2, a3, a5, a6, 0, 1, v12);
  if ( !matched || v14 )
  {
    v10 = v13[0];
  }
  else
  {
    v10 = SdbFindFirstTag((__int64)a3, v7, 4099) == 0;
  }
  *a1 = v10;
  return matched;
}
