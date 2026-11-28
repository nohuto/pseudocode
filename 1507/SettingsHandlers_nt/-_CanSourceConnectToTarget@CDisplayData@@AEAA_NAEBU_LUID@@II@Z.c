/*
 * XREFs of ?_CanSourceConnectToTarget@CDisplayData@@AEAA_NAEBU_LUID@@II@Z @ 0x1800CE7AC
 * Callers:
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CD640 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z@Z @ 0x1800CEC4C (-_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CDisplayData::_CanSourceConnectToTarget(CDisplayData *this, const struct _LUID *a2, int a3, int a4)
{
  int v4; // edi
  char v5; // r10
  int v6; // ebx
  __int64 v7; // rsi
  _DWORD *i; // r11

  v4 = *((_DWORD *)this + 6);
  v5 = 0;
  v6 = 0;
  if ( v4 > 0 )
  {
    v7 = *((_QWORD *)this + 7);
    for ( i = (_DWORD *)(v7 + 28); *(_QWORD *)(v7 + 72LL * v6) != *a2 || *(i - 5) != a3 || *i != a4; i += 18 )
    {
      if ( ++v6 >= v4 )
        return v5;
    }
    return 1;
  }
  return v5;
}
