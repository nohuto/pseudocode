/*
 * XREFs of ?GetGlobalLightSetForDesktop@CWindowList@@QEAAPEAVCGlobalLightSet@@_K@Z
 * Callers:
 *     ?DesktopCreate@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE@@@Z
 *     ?Initialize@CProjectedShadowScene@@QEAAJ_K@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CGlobalLightSet@@SAJ_KPEAPEAV1@@Z
 *     ?FindElement@?$CGenericTableMap@_KUCDesktop@@@@QEAAPEAUCDesktop@@_K@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
struct CGlobalLightSet *__fastcall CWindowList::GetGlobalLightSetForDesktop(CWindowList *this, __int64 a2)
{
  _QWORD *Element; // rbx
  int v5; // eax
  CBaseObject *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v8; // [rsp+30h] [rbp+8h] BYREF

  Element = CGenericTableMap<unsigned __int64,CDesktop>::FindElement((_RTL_GENERIC_TABLE *)((char *)this + 8), a2);
  if ( Element[7] )
  {
    return (struct CGlobalLightSet *)Element[7];
  }
  v8 = 0LL;
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v8);
  v5 = CGlobalLightSet::Create(a2, &v8);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7992LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v6 = v8;
    Element[7] = v8;
    if ( !v6 )
    {
      goto LABEL_7;
    }
    CBaseObject::AddRef(v6);
  }
  v6 = v8;
LABEL_7:
  if ( v6 )
  {
    v8 = 0LL;
    CBaseObject::Release(v6);
  }
  return (struct CGlobalLightSet *)Element[7];
}
