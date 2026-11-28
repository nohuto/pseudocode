/*
 * XREFs of ?UpdateAnimatableTimerDataWithTileID@CTickle@@QEAAJI@Z @ 0x1802F0D4C
 * Callers:
 *     ?UpdateAnimatableTimerDataWithTileID@CTileView@@UEAAJI@Z @ 0x1802D2830 (-UpdateAnimatableTimerDataWithTileID@CTileView@@UEAAJI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?Remove@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B5CD4 (-Remove@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?_IsAnimatableTile@CTickle@@AEAAJIPEA_N@Z @ 0x1802F11C0 (-_IsAnimatableTile@CTickle@@AEAAJIPEA_N@Z.c)
 *     ?_IsNotificationDelayedTile@CTickle@@AEAAJIPEA_N@Z @ 0x1802F13F4 (-_IsNotificationDelayedTile@CTickle@@AEAAJIPEA_N@Z.c)
 */

__int64 __fastcall CTickle::UpdateAnimatableTimerDataWithTileID(CTickle *this, unsigned int a2)
{
  int IsAnimatableTile; // esi
  __int64 *v5; // rcx
  __int64 *v6; // rcx
  bool v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  IsAnimatableTile = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 80LL))(*(_QWORD *)this) )
  {
    IsAnimatableTile = CTickle::_IsAnimatableTile(this, a2, &v8);
    if ( IsAnimatableTile >= 0 )
    {
      v5 = (__int64 *)((char *)this + 176);
      if ( v8 )
        IsAnimatableTile = CSet<unsigned int>::Add(v5, (__int64)&v9);
      else
        CSet<unsigned int>::Remove(v5, (__int64)&v9);
      if ( IsAnimatableTile >= 0 )
      {
        IsAnimatableTile = CTickle::_IsNotificationDelayedTile(this, a2, &v8);
        if ( IsAnimatableTile >= 0 )
        {
          v6 = (__int64 *)((char *)this + 184);
          if ( v8 )
            return (unsigned int)CSet<unsigned int>::Add(v6, (__int64)&v9);
          else
            CSet<unsigned int>::Remove(v6, (__int64)&v9);
        }
      }
    }
  }
  return (unsigned int)IsAnimatableTile;
}
