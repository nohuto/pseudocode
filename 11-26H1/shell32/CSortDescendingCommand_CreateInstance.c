/*
 * XREFs of CSortDescendingCommand_CreateInstance @ 0x18047A750
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_ @ 0x1801920E8 (CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_.c)
 */

__int64 __fastcall CSortDescendingCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  v4 = -1;
  v5 = 0;
  return CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_(&v5, &v4, a2, a3);
}
