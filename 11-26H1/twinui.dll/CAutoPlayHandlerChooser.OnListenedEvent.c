/*
 * XREFs of ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFormatResMessageArgAlloc
 */

void __fastcall CAutoPlayHandlerChooser::OnListenedEvent(
        CAutoPlayHandlerChooser *this,
        struct DirectUI::Element *a2,
        struct AutoPlayTile **a3)
{
  struct DirectUI::IClassInfo *v5; // rbx
  struct AutoPlayTile *v6; // rbx
  bool v7; // zf
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12; // rbx
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // rbx
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  __int64 v19; // rbx
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  __int64 v22; // rbx
  unsigned __int16 v23; // ax
  __int64 v24; // rax
  unsigned int v25; // edx
  __int64 v26; // rcx
  __int64 (__fastcall *v27)(char *); // [rsp+40h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  v27 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==(a3 + 1, &v27)
    || (v27 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a3 + 1, &v27)) )
  {
    v5 = AutoPlayTile::s_pClassInfo;
    if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct AutoPlayTile *))(*(_QWORD *)*a3 + 280LL))(*a3) == v5 )
    {
      v6 = *a3;
      v7 = *((_DWORD *)*a3 + 98) == 0;
      *((_DWORD *)*a3 + 99) = 1;
      if ( v7 )
      {
        CAutoPlayHandlerChooser::SelectTile(this, v6);
      }
      else
      {
        v8 = *((_QWORD *)this + 26);
        LODWORD(v27) = 0;
        if ( !v8
          || (*(int (__fastcall **)(__int64, __int64 (__fastcall **)(char *)))(*(_QWORD *)v8 + 360LL))(v8, &v27) >= 0 )
        {
          DirectUI::Element::SetEnabled((__int64)v6, 0LL);
          v9 = *((_QWORD *)this + 29);
          v10 = StrToID((__int64)L"DetailText");
          Descendent = DirectUI::Element::FindDescendent(v9, v10);
          pv = 0LL;
          v12 = Descendent;
          if ( (int)SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26FDu, (WCHAR *)&pv) >= 0 )
          {
            DirectUI::Element::SetContentString(v12, (__int64)pv);
            v13 = *((_QWORD *)this + 29);
            v14 = StrToID((__int64)L"eRecommendedGroupTitle");
            v15 = DirectUI::Element::FindDescendent(v13, v14);
            if ( v15 )
            {
              DirectUI::Element::SetLayoutPos(v15, 4294967293LL);
              v16 = *((_QWORD *)this + 29);
              v17 = StrToID((__int64)L"eOtherGroupTitle");
              v18 = DirectUI::Element::FindDescendent(v16, v17);
              if ( v18 )
              {
                DirectUI::Element::SetLayoutPos(v18, 4294967293LL);
                v19 = *((_QWORD *)this + 29);
                v20 = StrToID((__int64)L"eOtherGroupItems");
                v21 = DirectUI::Element::FindDescendent(v19, v20);
                if ( v21 )
                {
                  DirectUI::Element::SetLayoutPos(v21, 4294967293LL);
                  v22 = *((_QWORD *)this + 29);
                  v23 = StrToID((__int64)L"eGeneralGroupItems");
                  v24 = DirectUI::Element::FindDescendent(v22, v23);
                  if ( v24 )
                  {
                    DirectUI::Element::SetLayoutPos(v24, 4294967293LL);
                    *((_DWORD *)this + 81) = 0;
                    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(this, v25);
                  }
                }
              }
            }
            CoTaskMemFree(pv);
          }
          v26 = *((_QWORD *)this + 26);
          if ( v26 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 368LL))(v26, (unsigned int)v27);
          }
        }
      }
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}
