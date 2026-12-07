/*
 * XREFs of ?_UpdateSolidFill@CAccent@@IEAAJPEAVCNineGridVisual@@KAEBUtagRECT@@M@Z
 * Callers:
 *     ?_EnsureBackgroundVisual@CAccent@@IEAAJPEBUACCENT_POLICY@@PEAPEAVCNineGridVisual@@PEAVCVisual@@@Z
 *     ?_UpdateTransitionGradient@CAccent@@IEAAXXZ
 * Callees:
 *     ??$UpdateInnerBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ForceRender@CCompositor@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateInsets@CNineGridVisual@@QEAAJMMMM@Z
 *     ?UpdateIsCenterHollow@CNineGridVisual@@QEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAccent::_UpdateSolidFill(
        CAccent *this,
        struct CNineGridVisual *a2,
        int a3,
        const struct tagRECT *a4,
        float a5)
{
  int v7; // eax
  __int64 *v8; // rcx
  __int64 v9; // rax
  int updated; // eax
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  float v18; // [rsp+30h] [rbp-38h]
  unsigned int v19; // [rsp+30h] [rbp-38h]
  __int64 **v20; // [rsp+38h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  rc = *a4;
  if ( (*((_DWORD *)this + 47) & 0x800) != 0 )
  {
    LOBYTE(v7) = 0;
  }
  else
  {
    v18 = (float)(a5 * 255.0) + 6291456.25;
    v7 = (int)(LODWORD(v18) << 10) >> 11;
  }
  LOBYTE(v19) = v7;
  *(_WORD *)((char *)&v19 + 1) = a3;
  HIBYTE(v19) = BYTE2(a3);
  v20 = 0LL;
  v8 = *(__int64 **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
  v9 = *v8;
  v20 = 0LL;
  updated = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 ***))(v9 + 64))(v8, v19, &v20);
  v12 = updated;
  if ( updated < 0 )
  {
    v13 = 766LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_24;
  }
  updated = CNineGridVisual::UpdateInnerBrush<Windows::UI::Composition::ICompositionColorBrush *>(a2, v20, v11);
  v12 = updated;
  if ( updated < 0 )
  {
    v13 = 767LL;
    goto LABEL_8;
  }
  updated = CNineGridVisual::UpdateInsets(a2, 0.0, 0.0, 0.0);
  v12 = updated;
  if ( updated < 0 )
  {
    v13 = 769LL;
    goto LABEL_8;
  }
  updated = CNineGridVisual::UpdateIsCenterHollow(a2, 0);
  v12 = updated;
  if ( updated < 0 )
  {
    v13 = 770LL;
    goto LABEL_8;
  }
  v14 = *((_DWORD *)this + 47);
  if ( (v14 & 4) != 0 )
  {
    if ( (v14 & 8) != 0 )
    {
      rc.left = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 95);
      rc.right = rc.left + *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97);
      rc.top = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 96);
      rc.bottom = rc.top + *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98);
      updated = CNineGridVisual::UpdateInsets(
                  a2,
                  (float)(int)(*(_QWORD *)((char *)CDesktopManager::s_pDesktopManagerInstance + 396) - rc.left),
                  (float)(int)(HIDWORD(*(_QWORD *)((char *)CDesktopManager::s_pDesktopManagerInstance + 396)) - rc.top),
                  (float)(int)(rc.right - *(_QWORD *)((char *)CDesktopManager::s_pDesktopManagerInstance + 404)));
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 786LL;
        goto LABEL_8;
      }
      updated = CNineGridVisual::UpdateIsCenterHollow(a2, 1);
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 787LL;
        goto LABEL_8;
      }
      OffsetRect(&rc, -*((_DWORD *)this + 120), -*((_DWORD *)this + 121));
    }
    else
    {
      rc = (tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    }
  }
  CRectangleVisual::SetRect(a2, &rc);
  if ( (*((_BYTE *)this + 188) & 4) != 0 )
  {
    CCompositor::ForceRender(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v15, v16);
  }
  v12 = 0;
LABEL_24:
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v20);
  return v12;
}
