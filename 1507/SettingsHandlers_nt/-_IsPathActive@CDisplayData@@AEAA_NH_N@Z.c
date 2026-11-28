/*
 * XREFs of ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800CFE9C
 * Callers:
 *     ?ArePathsChanged@CDisplayData@@UEAAHXZ @ 0x1800C9470 (-ArePathsChanged@CDisplayData@@UEAAHXZ.c)
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800CBBC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CD640 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CD988 (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800CE3E4 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 *     ?_DisconnectTarget@CDisplayData@@AEAAXAEBU_LUID@@I@Z @ 0x1800CEA94 (-_DisconnectTarget@CDisplayData@@AEAAXAEBU_LUID@@I@Z.c)
 *     ?_IsPrimaryTarget@CDisplayData@@AEAA_NAEBU_LUID@@I@Z @ 0x1800D00BC (-_IsPrimaryTarget@CDisplayData@@AEAA_NAEBU_LUID@@I@Z.c)
 *     ?_IsTargetActive@CDisplayData@@AEAA_NAEBU_LUID@@I@Z @ 0x1800D0160 (-_IsTargetActive@CDisplayData@@AEAA_NAEBU_LUID@@I@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800D0214 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_PathSourcesAreSame@CDisplayData@@AEAA_NHH_N@Z @ 0x1800D0A64 (-_PathSourcesAreSame@CDisplayData@@AEAA_NHH_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayData::_IsPathActive(CDisplayData *this, int a2, char a3)
{
  __int64 v3; // r8

  if ( a3 )
    v3 = *((_QWORD *)this + 5);
  else
    v3 = *((_QWORD *)this + 7);
  return *(_BYTE *)(v3 + 72LL * a2 + 68) & 1;
}
