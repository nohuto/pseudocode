/*
 * XREFs of ?vSaveAccumBoundsAndDisableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 * Callers:
 *     GrePolyBezier
 *     GrePolyPolygon
 *     GrePolyPolyline
 *     NtGdiInvertRgn
 *     NtGdiLineTo
 *     NtGdiRectangle
 * Callees:
 *     <none>
 */

void __fastcall DWMSCREENREADMODIFYWRITEASSIST::vSaveAccumBoundsAndDisableSpriteUpdates(__int64 ***this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rsi
  int Bounds; // eax
  __int64 **v4; // rcx
  __int64 *v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // r8
  __int64 v8; // rdx
  __int64 **v9; // r8
  int v10; // edx
  int v11; // r9d

  if ( *this[3] )
  {
    v2 = Gre::Base::Globals((Gre::Base *)this);
    *((_DWORD *)*this[3] + 122) = 0;
    Bounds = GreGetBounds(**this[3], (__int64)this + 4, 4LL);
    v4 = this[3];
    *(_DWORD *)this = Bounds;
    v5 = *v4;
    v6 = (*v4)[5] & 1;
    *((_DWORD *)this + 1) -= LODWORD(v5[v6 + 127]);
    *((_DWORD *)this + 3) -= LODWORD(v5[v6 + 127]);
    *((_DWORD *)this + 2) -= HIDWORD(v5[v6 + 127]);
    *((_DWORD *)this + 4) -= HIDWORD(v5[v6 + 127]);
    v7 = (__int64 *)this[3];
    *((_DWORD *)this + 8) = *(unsigned __int8 *)(*(_QWORD *)(*v7 + 976) + 212LL);
    v8 = *(_QWORD *)(*v7 + 976);
    if ( (*(_DWORD *)(v8 + 152) & 0x1000) != 0 )
    {
      this[5] = *(__int64 ***)(v8 + 160);
      GreDCSelectBrush(*v7, *(_QWORD *)(*((_QWORD *)v2 + 386) + 40LL));
    }
    else
    {
      this[5] = (__int64 **)GreDCSelectBrush(*v7, *(_QWORD *)(*((_QWORD *)v2 + 386) + 40LL));
    }
    *(_BYTE *)((*this[3])[122] + 212) = 11;
    v9 = this[3];
    v10 = *(_DWORD *)((*v9)[122] + 152);
    *((_DWORD *)this + 16) = (v10 & 0x100) == 0;
    v11 = *(_DWORD *)((*v9)[122] + 152) & 0x200;
    *((_DWORD *)this + 17) = v11 == 0;
    if ( (v10 & 0x100) == 0 )
    {
      this[6] = *(__int64 ***)((*v9)[122] + 216);
    }
    if ( !v11 )
    {
      this[7] = *(__int64 ***)((*v9)[122] + 8);
    }
  }
}
