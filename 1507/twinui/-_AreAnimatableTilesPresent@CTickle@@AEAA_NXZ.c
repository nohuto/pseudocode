/*
 * XREFs of ?_AreAnimatableTilesPresent@CTickle@@AEAA_NXZ @ 0x1802F1014
 * Callers:
 *     ?AreAnimatableTilesPresent@CTickle@@QEAA_N_N@Z @ 0x1802F0890 (-AreAnimatableTilesPresent@CTickle@@QEAA_N_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CTickle::_AreAnimatableTilesPresent(CTickle *this)
{
  char v2; // al
  char v3; // dl
  _DWORD *v4; // rax
  _DWORD *v5; // rax

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 80LL))(*(_QWORD *)this);
  v3 = 0;
  if ( !v2 )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 22);
    if ( v4 )
    {
      if ( *v4 )
        return 1;
    }
    v5 = (_DWORD *)*((_QWORD *)this + 23);
    if ( v5 )
    {
      if ( *v5 )
        return 1;
    }
  }
  return v3;
}
