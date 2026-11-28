/*
 * XREFs of ?s_IsActiveState@CUICommandStateMachine@@CA_NW4UI_VISIBLE_STATE@@@Z @ 0x1801609A4
 * Callers:
 *     ?IsActive@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180160960 (-IsActive@COperationStatusTile@@UEAAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CUICommandStateMachine::s_IsActiveState(int a1)
{
  char result; // al
  __int64 v2; // r9
  char v3; // r8

  result = 1;
  v2 = 0LL;
  do
  {
    if ( !result )
      break;
    v3 = 0;
    if ( a1 != *(_DWORD *)&asc_18064C7E0[4 * v2] )
      v3 = result;
    v2 = (unsigned int)(v2 + 1);
    result = v3;
  }
  while ( (unsigned int)v2 < 4 );
  return result;
}
