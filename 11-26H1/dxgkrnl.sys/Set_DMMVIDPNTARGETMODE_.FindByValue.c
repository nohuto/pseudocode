/*
 * XREFs of ?FindByValue@?$Set@VDMMVIDPNTARGETMODE@@@@QEBAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 * Callers:
 *     ?Add@?$Set@VDMMVIDPNTARGETMODE@@@@QEAAEQEAVDMMVIDPNTARGETMODE@@@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     ?SetCofuncModeSet@DMMVIDPNTARGET@@QEAAJPEAVDMMVIDPNTARGETMODESET@@@Z
 * Callees:
 *     ?IsWireFormatAndPrefNotEqual@DMMVIDPNTARGETMODE@@AEBA_NAEBT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@0@Z
 */

__int64 __fastcall Set<DMMVIDPNTARGETMODE>::FindByValue(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r10
  __int64 v4; // rax
  __int64 v5; // r11
  int v6; // edi
  __int64 v7; // rdx
  DMMVIDPNTARGETMODE *v9; // rcx

  v2 = a1 + 24;
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  v5 = a2;
  if ( v4 != a1 + 24 )
  {
    v3 = v4 - 8;
  }
  if ( v3 )
  {
    v6 = *(_DWORD *)(a2 + 76);
    do
    {
      if ( *(_DWORD *)(v3 + 76) == v6
        && *(_DWORD *)(v3 + 80) == *(_DWORD *)(v5 + 80)
        && *(_DWORD *)(v3 + 84) == *(_DWORD *)(v5 + 84)
        && *(_DWORD *)(v3 + 88) == *(_DWORD *)(v5 + 88)
        && *(_DWORD *)(v3 + 92) == *(_DWORD *)(v5 + 92)
        && *(_DWORD *)(v3 + 96) == *(_DWORD *)(v5 + 96)
        && *(_DWORD *)(v3 + 100) == *(_DWORD *)(v5 + 100)
        && *(_DWORD *)(v3 + 104) == *(_DWORD *)(v5 + 104)
        && *(_QWORD *)(v3 + 112) == *(_QWORD *)(v5 + 112) )
      {
        v9 = (DMMVIDPNTARGETMODE *)(unsigned int)((int)(*(_DWORD *)(v3 + 120) << 29) >> 29);
        if ( (_DWORD)v9 == (int)(*(_DWORD *)(v5 + 120) << 29) >> 29
          && ((*(_DWORD *)(v3 + 120) >> 3) & 0x3F) == ((*(_DWORD *)(v5 + 120) >> 3) & 0x3F)
          && !DMMVIDPNTARGETMODE::IsWireFormatAndPrefNotEqual(
                v9,
                (const union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)(v3 + 128),
                (const union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)(v5 + 128)) )
        {
          break;
        }
      }
      v7 = *(_QWORD *)(v3 + 8);
      v3 = v7 - 8;
      if ( v7 == v2 )
      {
        v3 = 0LL;
      }
    }
    while ( v3 );
  }
  return v3;
}
