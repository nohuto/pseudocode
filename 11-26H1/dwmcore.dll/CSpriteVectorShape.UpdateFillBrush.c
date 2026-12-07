/*
 * XREFs of ?UpdateFillBrush@CSpriteVectorShape@@AEAAXXZ
 * Callers:
 *     ?ProcessSetFillBrush@CSpriteVectorShape@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SPRITEVECTORSHAPE_SETFILLBRUSH@@@Z
 *     ?ProcessSetGeometry@CSpriteVectorShape@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SPRITEVECTORSHAPE_SETGEOMETRY@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSpriteVectorShape::UpdateFillBrush(CSpriteVectorShape *this)
{
  __int64 v1; // rbx
  __int64 v3; // rcx

  v1 = *((_QWORD *)this + 14);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 16);
    if ( v3 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 64LL))(v3, 78LL) )
      {
        v1 = 0LL;
      }
    }
  }
  *((_QWORD *)this + 13) = v1;
}
