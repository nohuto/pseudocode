/*
 * XREFs of ?_IsFullyRendered@CTileRenderingData@@AEAA_NXZ @ 0x1803361AC
 * Callers:
 *     ?GetTileState@CTileRenderingData@@UEAAJPEAW4TILE_STATE@@@Z @ 0x1803360F0 (-GetTileState@CTileRenderingData@@UEAAJPEAW4TILE_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CTileRenderingData::_IsFullyRendered(CTileRenderingData *this)
{
  int v1; // eax
  char v2; // bl
  bool v4; // bp
  char v5; // si
  int v6; // eax
  char v7; // cl
  char v8; // al

  v1 = *((_DWORD *)this + 28);
  v2 = 0;
  v4 = (v1 & 0x20) != 0
    || *((_QWORD *)this + 24) && ((v1 & 8) == 0 || !*((_DWORD *)this + 50))
    || (v1 & 0x10) != 0 && !*((_DWORD *)this + 50);
  if ( (v1 & 0x70) != 0 || *((_QWORD *)this + 24) || (v5 = 0, *((_BYTE *)this + 146)) )
    v5 = 1;
  if ( (unsigned int)(*((_DWORD *)this + 32) - 1) > 1
    || (v6 = CompareStringOrdinal(*((LPCWCH *)this + 3), -1, L"Microsoft.Windows.Desktop", -1, 1), v7 = 1, v6 == 2) )
  {
    v7 = 0;
  }
  if ( (*((_BYTE *)this + 112) & 4) != 0 || *((_QWORD *)this + 21) || (v8 = 0, *((_BYTE *)this + 145)) )
    v8 = 1;
  if ( (v5 || !v7) && (v8 || v4) )
    return 1;
  return v2;
}
