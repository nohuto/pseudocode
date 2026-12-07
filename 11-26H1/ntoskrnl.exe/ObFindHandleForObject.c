/*
 * XREFs of ObFindHandleForObject
 * Callers:
 *     <none>
 * Callees:
 *     ExEnumHandleTable
 *     ExReleaseRundownProtection_0
 *     ObReferenceProcessHandleTable
 */

bool __fastcall ObFindHandleForObject(_EX_RUNDOWN_REF *a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  bool v9; // di
  unsigned int *v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+30h] [rbp-38h]

  v12 = 0LL;
  v13 = 0LL;
  v9 = 0;
  v10 = (unsigned int *)ObReferenceProcessHandleTable(a1);
  if ( v10 )
  {
    if ( a2 )
    {
      *(_QWORD *)&v12 = a2 - 48;
    }
    else
    {
      *(_QWORD *)&v12 = 0LL;
    }
    *((_QWORD *)&v12 + 1) = a3;
    v13 = a4;
    v9 = (unsigned __int8)ExEnumHandleTable(v10, (__int64)ObpEnumFindHandleProcedure, (__int64)&v12, a5) != 0;
    ExReleaseRundownProtection_0(a1 + 61);
  }
  return v9;
}
