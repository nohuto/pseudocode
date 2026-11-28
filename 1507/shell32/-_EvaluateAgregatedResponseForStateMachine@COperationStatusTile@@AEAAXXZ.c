/*
 * XREFs of ?_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ @ 0x18033AD8C
 * Callers:
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x18033F9D8 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTile::_EvaluateAgregatedResponseForStateMachine(COperationStatusTile *this)
{
  __int64 v1; // r11
  bool v2; // r8
  __int64 v3; // r10
  __int64 v4; // rdx

  v1 = *((_QWORD *)this + 46);
  v2 = 0;
  v3 = 0LL;
  if ( *(_DWORD *)(v1 + 16) )
  {
    v4 = 1LL;
    while ( !v2 )
    {
      v2 = *(_DWORD *)(*(_QWORD *)(v1 + 8) + 4 * v3) == 4;
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= *(_DWORD *)(v1 + 16) )
      {
        if ( v2 )
          break;
        goto LABEL_6;
      }
    }
  }
  else
  {
LABEL_6:
    v4 = 2LL;
  }
  COperationStatusTile::_SetStateMachineUserEvent(this, v4);
}
