/*
 * XREFs of ?vOrder@ERECTL@@QEAAXXZ
 * Callers:
 *     ??0EBOX@@QEAA@AEAVERECTL@@H@Z
 *     ??0EBOX@@QEAA@AEAVXDCOBJ@@AEAU_RECTL@@PEAU_LINEATTRS@@H@Z
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?bOpaqueArea@ESTROBJ@@QEAAHPEAU_POINTFIX@@PEAU_RECTL@@@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bTryLockShadowR@MULTIPANSURFLOCK@@QEAAHPEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     ?PanUnlockDisplayArea@@YAXPEAUDHPDEV__@@PEAU_RECTL@@@Z
 *     ?vBound@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vInit@ESTROBJ@@QEAAXPEBGJAEAVXDCOBJ@@AEAVRFONTOBJ@@AEAVEXFORMOBJ@@PEAJHJJJJJJK4PEAXK@Z
 *     ?vLockShadowW@MULTIPANSURFLOCK@@QEAAXPEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     EngPlgBlt
 *     EngStretchBltROP
 *     GreUnlockDisplayArea
 *     NtGdiPolyPatBlt
 * Callees:
 *     <none>
 */

void __fastcall ERECTL::vOrder(ERECTL *this)
{
  int v1; // eax
  int v2; // edx
  int v3; // eax
  int v4; // edx

  v1 = *((_DWORD *)this + 2);
  v2 = *(_DWORD *)this;
  if ( *(_DWORD *)this > v1 )
  {
    *(_DWORD *)this = v1;
    *((_DWORD *)this + 2) = v2;
  }
  v3 = *((_DWORD *)this + 3);
  v4 = *((_DWORD *)this + 1);
  if ( v4 > v3 )
  {
    *((_DWORD *)this + 1) = v3;
    *((_DWORD *)this + 3) = v4;
  }
}
