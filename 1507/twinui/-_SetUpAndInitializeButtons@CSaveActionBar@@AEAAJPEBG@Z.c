/*
 * XREFs of ?_SetUpAndInitializeButtons@CSaveActionBar@@AEAAJPEBG@Z @ 0x180436D44
 * Callers:
 *     ?RuntimeClassInitialize@CSaveActionBar@@QEAAJPEAUHWND__@@PEAVElement@DirectUI@@W4PICKER_TYPE@@PEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@_NPEBG@Z @ 0x180433050 (-RuntimeClassInitialize@CSaveActionBar@@QEAAJPEAUHWND__@@PEAVElement@DirectUI@@W4PICKER_TYPE@@PE.c)
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDesiredSizeWithLimiter@@@WRL@Microsoft@@@012@@Z @ 0x18042FBB4 (--$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComP.c)
 *     ?SetButtonText@CSaveActionBar@@UEAAJPEBG@Z @ 0x180433340 (-SetButtonText@CSaveActionBar@@UEAAJPEBG@Z.c)
 *     ?_SetDefaultCommitButtonText@CSaveActionBar@@AEAAJXZ @ 0x180436AB0 (-_SetDefaultCommitButtonText@CSaveActionBar@@AEAAJXZ.c)
 *     ?_UpdateCommitButtonState@CSaveActionBar@@AEAAJXZ @ 0x180437D78 (-_UpdateCommitButtonState@CSaveActionBar@@AEAAJXZ.c)
 */

int __fastcall CSaveActionBar::_SetUpAndInitializeButtons(CSaveActionBar *this, const unsigned __int16 *a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // r14
  _QWORD *v7; // rbx
  int result; // eax
  __int64 v9; // rax
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // r14
  _QWORD *v13; // rbx
  __int64 v14; // rax

  v2 = (DirectUI::Element *)*((_QWORD *)this + 71);
  if ( !v2 )
    return -2147467259;
  v5 = StrToID(L"CommitButton");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  if ( !Descendent )
    return -2147467259;
  v7 = (_QWORD *)((char *)this + 912);
  result = Microsoft::WRL::Details::MakeAndInitialize<DesiredSizeWithLimiter,DesiredSizeWithLimiter>((__int64 *)this + 114);
  if ( result >= 0 )
  {
    v9 = *v7;
    *(_DWORD *)(v9 + 20) = -1;
    *(_DWORD *)(v9 + 16) = 350;
    result = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)Descendent + 176LL))(
               Descendent,
               *v7);
    if ( result >= 0 )
    {
      result = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                 (__int64)this + 688,
                 (__int64)Descendent,
                 (__int64)this + 16);
      if ( result >= 0 )
      {
        result = a2 ? CSaveActionBar::SetButtonText(this, a2) : CSaveActionBar::_SetDefaultCommitButtonText(this);
        if ( result >= 0 )
        {
          result = CSaveActionBar::_UpdateCommitButtonState(this);
          if ( result >= 0 )
          {
            v10 = (DirectUI::Element *)*((_QWORD *)this + 71);
            v11 = StrToID(L"CloseButton");
            v12 = DirectUI::Element::FindDescendent(v10, v11);
            if ( !v12 )
              return -2147467259;
            v13 = (_QWORD *)((char *)this + 920);
            result = Microsoft::WRL::Details::MakeAndInitialize<DesiredSizeWithLimiter,DesiredSizeWithLimiter>((__int64 *)this + 115);
            if ( result >= 0 )
            {
              v14 = *v13;
              *(_DWORD *)(v14 + 20) = -1;
              *(_DWORD *)(v14 + 16) = 350;
              result = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)v12 + 176LL))(
                         v12,
                         *v13);
              if ( result >= 0 )
                return CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                         (__int64)this + 720,
                         (__int64)v12,
                         (__int64)this + 16);
            }
          }
        }
      }
    }
  }
  return result;
}
