/*
 * XREFs of ?Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@@Z @ 0x1804312F4
 * Callers:
 *     ?_Initialize@CFileUpdateActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x180436394 (-_Initialize@CFileUpdateActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z.c)
 *     ?_SetUpDUITree@CBasketActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x1804372FC (-_SetUpDUITree@CBasketActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z.c)
 *     ?_SetUpDUITree@CSaveActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x1804373EC (-_SetUpDUITree@CSaveActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560 (-AssignListener@-$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeE.c)
 *     ??$Picker_ParserCreateElement@VElement@DirectUI@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV01@@Z @ 0x18042FBD8 (--$Picker_ParserCreateElement@VElement@DirectUI@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV01@@.c)
 *     ??$Picker_ParserCreateRootElement@VUIFloatingElement@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIFloatingElement@@@Z @ 0x18042FDC8 (--$Picker_ParserCreateRootElement@VUIFloatingElement@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIFloatin.c)
 *     ?CreateInstance@CFloatingBarHWNDHost@@SAJPEAUHWND__@@PEAPEAV1@@Z @ 0x180430B74 (-CreateInstance@CFloatingBarHWNDHost@@SAJPEAUHWND__@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CFloatingBar::Initialize(
        CFloatingBar *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct DirectUI::Element *a4,
        HWND a5,
        struct UIFloatingElement **a6)
{
  struct UIFloatingElement **v6; // r12
  __int64 v11; // rdx
  int Instance; // r15d
  DirectUI::Element *v13; // rbx
  DirectUI::NativeHWNDHost *v14; // rbp
  HWND HWND; // rax
  __int64 v16; // r8
  int Root; // eax
  DirectUI::Element *v18; // rdi
  struct HGADGET__ *DisplayNode; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v22; // rbx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  unsigned int v25; // edx
  DirectUI::Element *v26; // rcx
  __int64 v28[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = a6;
  *a6 = 0LL;
  Instance = CFloatingBarHWNDHost::CreateInstance(a5, (DWORD_PTR *)v28);
  if ( Instance >= 0 && (int)Picker_ParserCreateElement<DirectUI::Element>(a2, v11, a4) >= 0 )
  {
    v13 = (DirectUI::Element *)a6;
    if ( (int)DirectUI::Element::Add(a4, (struct DirectUI::Element *)a6) < 0 )
    {
      DirectUI::Element::Destroy(v13, 0);
    }
    else
    {
      v14 = (DirectUI::NativeHWNDHost *)v28[0];
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v28[0]);
      Root = Picker_ParserCreateRootElement<UIFloatingElement>(a3, HWND, v16, (unsigned int *)&a6, v28);
      v18 = (DirectUI::Element *)v28[0];
      if ( Root >= 0 )
      {
        DirectUI::NativeHWNDHost::Host(v14, (struct DirectUI::Element *)v28[0]);
        if ( (int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                    (__int64)this + 40,
                    (__int64)v13,
                    (__int64)this) >= 0
          && CSafeElementListenerPtr<CAppsSearchBox>::AssignListener((__int64)this + 72, v18, (__int64)this) >= 0 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v18);
          AddLayeredRef(DisplayNode);
          v20 = StrToID(L"Content");
          Descendent = DirectUI::Element::FindDescendent(a4, v20);
          CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 104, Descendent);
          v22 = (DirectUI::Element *)*((_QWORD *)this + 10);
          v23 = StrToID(L"InlineError");
          v24 = DirectUI::Element::FindDescendent(v22, v23);
          CSafeElementListenerPtr<DirectUI::Element>::AssignListener((__int64)this + 160, (__int64)v24, (__int64)this);
          v25 = *((_DWORD *)this + 52);
          v26 = (DirectUI::Element *)*((_QWORD *)this + 10);
          *((_QWORD *)this + 25) = v14;
          DirectUI::Element::SetBackgroundColor(v26, v25);
          DirectUI::NativeHWNDHost::ShowWindow(v14, 4);
          DirectUI::Element::EndDefer(v18, (unsigned int)a6);
          v14 = 0LL;
          *v6 = v18;
          v18 = 0LL;
        }
      }
      if ( v18 )
        DirectUI::Element::Destroy(v18, 1);
      if ( v14 )
        DirectUI::NativeHWNDHost::SyncDestroyWindow(v14);
    }
  }
  return (unsigned int)Instance;
}
