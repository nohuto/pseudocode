/*
 * XREFs of ?PositionCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 * Callers:
 *     ?CreateCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 *     ?DisplayModeChanged@CGlobalLightSet@@QEAAXXZ
 * Callees:
 *     ??$?9UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@01@$$T@Z
 *     ??$QueryInterface@UIVisual@Composition@UI@Windows@@@CResourceProxy@@QEAAJPEAPEAUIVisual@Composition@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGlobalLightSet::PositionCoordinateSpaceVisual(CGlobalLightSet *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // ebx
  int v6; // r15d
  int v7; // edi
  int v8; // r12d
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  __m128 v12; // xmm0
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  float v20[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v22; // [rsp+60h] [rbp+30h] BYREF
  struct tagPOINT v23; // [rsp+68h] [rbp+38h] BYREF

  if ( !Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>((_QWORD *)this + 12) )
  {
    return 0LL;
  }
  v22 = 0LL;
  v3 = CResourceProxy::QueryInterface<Windows::UI::Composition::IVisual>(
         *(_QWORD *)(*(_QWORD *)v2 + 16LL),
         (__int64)&v22);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      196LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)v3);
    v17 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return v4;
  }
  else
  {
    v5 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 95);
    v6 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97);
    v7 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 96);
    v8 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98);
    v20[0] = (float)v5;
    v20[1] = (float)v7;
    v20[2] = 0.0;
    v9 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v22 + 168LL))(v22, v20);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        203LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
        (const char *)(unsigned int)v9);
      v18 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    else
    {
      v11 = 0;
      if ( v6 >= 0 )
      {
        v11 = v6;
      }
      v12 = (__m128)COERCE_UNSIGNED_INT((float)v11);
      v13 = 0;
      if ( v8 >= 0 )
      {
        v13 = v8;
      }
      v14 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v22 + 288LL))(
              v22,
              _mm_unpacklo_ps(v12, (__m128)COERCE_UNSIGNED_INT((float)v13)).m128_u64[0]);
      v10 = v14;
      if ( v14 >= 0 )
      {
        v23.x = -v5;
        v23.y = -v7;
        CVisual::SetOffset(*((struct tagPOINT **)this + 13), &v23);
        v15 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        205LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
        (const char *)(unsigned int)v14);
      v19 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    return v10;
  }
}
