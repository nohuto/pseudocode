/*
 * XREFs of ?GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z @ 0x1801C67D8
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801C3168 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     <none>
 */

CTileHost **__fastcall GetActionCast(LPCWCH lpString2)
{
  CTileHost **v2; // rbx
  __int64 v3; // rdi

  v2 = &`anonymous namespace'::c_ActionCastMapping;
  v3 = 0LL;
  while ( CompareStringOrdinal((LPCWCH)*v2, -1, lpString2, -1, 1) != 2 )
  {
    v2 += 4;
    if ( v2 == &qword_18072DE00 )
      return (CTileHost **)v3;
  }
  return v2;
}
