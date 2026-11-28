/*
 * XREFs of ?_Initialize@CFileUpdateActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x180436394
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateActionBar@@UIActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@@Z @ 0x18040FBD0 (--$MakeAndInitialize@VCFileUpdateActionBar@@UIActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementListen.c)
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560 (-AssignListener@-$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeE.c)
 *     ??$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDesiredSizeWithLimiter@@@WRL@Microsoft@@@012@@Z @ 0x18042FBB4 (--$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComP.c)
 *     ?Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@@Z @ 0x1804312F4 (-Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@.c)
 */

int __fastcall CFileUpdateActionBar::_Initialize(CFileUpdateActionBar *this, HWND a2, struct DirectUI::Element *a3)
{
  unsigned __int64 v4; // rbx
  int result; // eax
  __int64 v6; // rdi
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rax
  struct UIFloatingElement *v18; // [rsp+40h] [rbp+8h] BYREF

  v4 = (unsigned __int64)this + 16;
  result = CFloatingBar::Initialize(
             (CFileUpdateActionBar *)((char *)this + 16),
             L"fileupdatebar",
             L"FileUpdateHost",
             a3,
             a2,
             &v18);
  if ( result >= 0 )
  {
    result = CSafeElementListenerPtr<CAppsSearchBox>::AssignListener(
               (__int64)this + 328,
               v18,
               v4 & -(__int64)(this != 0LL));
    if ( result >= 0 )
    {
      v6 = v4 & -(__int64)(this != 0LL);
      v7 = (DirectUI::Element *)*((_QWORD *)this + 42);
      v8 = StrToID(L"CloseButton");
      Descendent = DirectUI::Element::FindDescendent(v7, v8);
      result = CSafeElementListenerPtr<DirectUI::Element>::AssignListener((__int64)this + 264, (__int64)Descendent, v6);
      if ( result >= 0 )
      {
        v10 = (DirectUI::Element *)*((_QWORD *)this + 42);
        v11 = StrToID(L"CommitButton");
        v12 = DirectUI::Element::FindDescendent(v10, v11);
        result = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 296, v12);
        if ( result >= 0 )
        {
          v13 = (DirectUI::Element *)*((_QWORD *)this + 42);
          v14 = StrToID(L"FileUpdateButtonContainer");
          v15 = DirectUI::Element::FindDescendent(v13, v14);
          result = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 312, v15);
          if ( result >= 0 )
          {
            v16 = (_QWORD *)((char *)this + 360);
            result = Microsoft::WRL::Details::MakeAndInitialize<DesiredSizeWithLimiter,DesiredSizeWithLimiter>((__int64 *)this + 45);
            if ( result >= 0 )
            {
              v17 = *v16;
              *(_DWORD *)(v17 + 20) = -1;
              *(_DWORD *)(v17 + 16) = 350;
              return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 34) + 176LL))(
                       *((_QWORD *)this + 34),
                       *v16);
            }
          }
        }
      }
    }
  }
  return result;
}
