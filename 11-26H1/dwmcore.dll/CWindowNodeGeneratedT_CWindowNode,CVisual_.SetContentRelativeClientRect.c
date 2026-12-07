/*
 * XREFs of ?SetContentRelativeClientRect@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??9@YA_NAEBUtagRECT@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetContentRelativeClientRect(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  _OWORD *v3; // rdx
  __int64 *v4; // r9
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a2;
  v7 = *a2;
  if ( operator!=(&v7, (_DWORD *)(a1 + 688)) )
  {
    v5 = *v4;
    *v3 = v2;
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))(v5 + 80))(v4, 0LL, 0LL);
  }
  return 0LL;
}
