/*
 * XREFs of ?GetProjectedShadowSceneForDesktop@CWindowList@@QEAAJ_K_NPEAPEAVCProjectedShadowScene@@@Z
 * Callers:
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ?AddProjectedShadowCaster@CWindowList@@QEAAJPEAUHWND__@@PEAX1@Z
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??0CProjectedShadowScene@@QEAA@XZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?FindElement@?$CGenericTableMap@_KUCDesktop@@@@QEAAPEAUCDesktop@@_K@Z
 *     ?Initialize@CProjectedShadowScene@@QEAAJ_K@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ModuleFailFastForHRESULT
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::GetProjectedShadowSceneForDesktop(
        CWindowList *this,
        __int64 a2,
        char a3,
        struct CProjectedShadowScene **a4)
{
  _QWORD *Element; // rax
  _QWORD *v8; // rsi
  unsigned int v9; // ebx
  CProjectedShadowScene *v11; // rax
  CBaseObject *v12; // rdi
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  CBaseObject *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CBaseObject *v18; // [rsp+40h] [rbp+8h] BYREF

  Element = CGenericTableMap<unsigned __int64,CDesktop>::FindElement((_RTL_GENERIC_TABLE *)((char *)this + 8), a2);
  v8 = Element;
  if ( !Element )
  {
    v9 = -2147319765;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3501LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)0x8002802BLL);
    return v9;
  }
  if ( !Element[6] && a3 )
  {
    v11 = (CProjectedShadowScene *)DefaultHeap::AllocClear(0x48uLL);
    if ( !v11 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v12 = CProjectedShadowScene::CProjectedShadowScene(v11);
    v18 = v12;
    if ( std::operator==<CWindowBorder::CCachedBorderBrush>(&v18) )
    {
      v9 = -2147024882;
      v13 = 2147942414LL;
      v14 = 3506LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)v13);
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v18);
      return v9;
    }
    v15 = CProjectedShadowScene::Initialize(v12, a2);
    v9 = v15;
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 3507LL;
      goto LABEL_12;
    }
    v8[6] = v12;
    if ( v12 )
    {
      CBaseObject::AddRef(v12);
    }
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v18);
  }
  *a4 = (struct CProjectedShadowScene *)v8[6];
  v16 = (CBaseObject *)v8[6];
  if ( v16 )
  {
    CBaseObject::AddRef(v16);
  }
  return 0LL;
}
