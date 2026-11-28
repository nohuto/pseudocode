/*
 * XREFs of ?GetID@AutoPlayTile@@QEAAJPEAPEAG@Z @ 0x1801EE018
 * Callers:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801F10A4 (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AutoPlayTile::GetID(AutoPlayTile *this, unsigned __int16 **a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  const unsigned __int16 *v4; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = *((_QWORD *)this + 47);
  result = 2147943568LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 47), a2);
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 52);
  if ( v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, 0LL, v4, v5, v6, a2);
  }
  return result;
}
