/*
 * XREFs of ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18003AAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180176370 (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x18019CF80 (-_GetDragWindowCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@QEAA_NXZ @ 0x1802125A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@QEAA_NXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180226E74 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDropSource::GiveFeedback(struct IDataObject **this, char a2)
{
  unsigned int v4; // esi
  unsigned __int16 IsShowingLayeredCF; // ax
  HCURSOR CursorW; // rax
  WPARAM v8; // rdi
  int v9; // ebx
  int v10; // ebx
  unsigned __int16 DragWindowCF; // ax
  unsigned int DWORD; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 262402;
  if ( IsAppThemed() )
  {
    IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
    if ( DataObj_GetDWORD(this[2], IsShowingLayeredCF, 0) )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      SetCursor(CursorW);
      v8 = 2LL;
      v9 = a2 & 7;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 == 3 )
            v8 = 4LL;
        }
        else
        {
          v8 = 3LL;
        }
      }
      else
      {
        v8 = 1LL;
      }
      DragWindowCF = _GetDragWindowCF();
      DWORD = DataObj_GetDWORD(this[2], DragWindowCF, 0);
      if ( DWORD )
      {
        v13 = DWORD;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997935>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997935>::GetImpl'::`2'::impl) )
        {
          if ( !SendNotifyMessageW((HWND)v13, 0x402u, v8, 0LL) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0xB4F,
              (unsigned int)"shell\\shell32\\dragdrop.cpp",
              v14);
        }
        else
        {
          SendMessageW((HWND)v13, 0x402u, v8, 0LL);
        }
        return 0;
      }
    }
  }
  return v4;
}
