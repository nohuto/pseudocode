/*
 * XREFs of ??9DMMVIDPNTARGETMODE@@QEBA_NAEBV0@@Z
 * Callers:
 *     ?IsVidPnPathModeMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@E@Z
 *     ?IsVidPnPathSyncLockMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@@Z
 * Callees:
 *     ?IsWireFormatAndPrefNotEqual@DMMVIDPNTARGETMODE@@AEBA_NAEBT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@0@Z
 */

bool __fastcall DMMVIDPNTARGETMODE::operator!=(__int64 a1, __int64 a2)
{
  bool result; // al
  unsigned int v4; // r8d
  DMMVIDPNTARGETMODE *v5; // rcx

  if ( *(_DWORD *)(a1 + 76) != *(_DWORD *)(a2 + 76) )
  {
    return 1;
  }
  if ( *(_DWORD *)(a1 + 80) != *(_DWORD *)(a2 + 80) )
  {
    return 1;
  }
  if ( *(_DWORD *)(a1 + 84) != *(_DWORD *)(a2 + 84) )
  {
    return 1;
  }
  if ( *(_DWORD *)(a1 + 88) != *(_DWORD *)(a2 + 88) )
  {
    return 1;
  }
  if ( *(_DWORD *)(a1 + 92) != *(_DWORD *)(a2 + 92) )
  {
    return 1;
  }
  if ( *(_DWORD *)(a1 + 96) != *(_DWORD *)(a2 + 96) )
  {
    return 1;
  }
  if ( *(_DWORD *)(a1 + 100) != *(_DWORD *)(a2 + 100) )
  {
    return 1;
  }
  if ( *(_DWORD *)(a1 + 104) != *(_DWORD *)(a2 + 104) )
  {
    return 1;
  }
  if ( *(_QWORD *)(a1 + 112) != *(_QWORD *)(a2 + 112) )
  {
    return 1;
  }
  v4 = *(_DWORD *)(a1 + 120);
  v5 = (DMMVIDPNTARGETMODE *)(unsigned int)((int)(v4 << 29) >> 29);
  if ( (_DWORD)v5 != (int)(*(_DWORD *)(a2 + 120) << 29) >> 29 )
  {
    return 1;
  }
  if ( ((v4 >> 3) & 0x3F) != ((*(_DWORD *)(a2 + 120) >> 3) & 0x3F) )
  {
    return 1;
  }
  result = DMMVIDPNTARGETMODE::IsWireFormatAndPrefNotEqual(
             v5,
             (const union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)(a1 + 128),
             (const union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)(a2 + 128));
  if ( result )
  {
    return 1;
  }
  return result;
}
