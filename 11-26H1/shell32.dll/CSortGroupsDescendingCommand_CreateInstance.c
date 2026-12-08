/*
 * XREFs of CSortGroupsDescendingCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_
 */

__int64 __fastcall CSortGroupsDescendingCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    return 2147746064LL;
  }
  v4 = -1;
  v5 = 1;
  return CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_(
           (__int64)&v5,
           (__int64)&v4,
           a2,
           a3);
}
