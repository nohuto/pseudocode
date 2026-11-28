/*
 * XREFs of ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18024CDDC
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z @ 0x180045F50 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C2084 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800EE83C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ??4?$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801317F4 (--4-$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x1801B9168 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18024C4B4 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnPointerUpdate(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  __int64 *v5; // r14
  HWND v6; // rcx
  enum _TABLETMODESTATE *v7; // rdx
  TabletModeHelpers *v8; // rcx
  char IsTabletMode; // al
  int v10; // ecx
  __int64 v11; // rdi
  __int64 v12; // rdi
  HWND v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+28h] [rbp-18h] BYREF
  tagPOINT v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF
  struct tagPOINT v19; // [rsp+90h] [rbp+50h]
  __int64 v20; // [rsp+98h] [rbp+58h] BYREF

  v19 = a3;
  if ( *((_BYTE *)this + 129) )
  {
    v5 = (__int64 *)((char *)this + 72);
    if ( *((_QWORD *)this + 9) )
    {
      v6 = (HWND)*((_QWORD *)this + 15);
      Point = a3;
      ClientToScreen(v6, &Point);
      if ( !*((_BYTE *)this + 130) && CEdgeUiInput::_IsTopEdge(this) )
      {
        IsTabletMode = TabletModeHelpers::IsTabletMode(v8, v7);
        v10 = v19.y - *((_DWORD *)this + 41);
        if ( (IsTabletMode || !*((_BYTE *)this + 135)) && v10 > 0 && v10 > *((_DWORD *)this + 35) )
        {
          v11 = *v5;
          *((_BYTE *)this + 130) = 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Continuous_Cancel);
          if ( *((_QWORD *)this + 10) )
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 10);
          v15 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 1,
                      &v15) >= 0 )
          {
            v20 = 0LL;
            LODWORD(v18) = 0;
            v12 = v15;
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v20);
            if ( (*(int (__fastcall **)(__int64, char *, __int64 *, __int64 *))(*(_QWORD *)v12 + 40LL))(
                   v12,
                   (char *)this + 16,
                   &v20,
                   &v18) >= 0 )
            {
              Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=(v5, &v20);
              v13 = (HWND)*((_QWORD *)this + 15);
              v17 = (tagPOINT)*((_QWORD *)this + 20);
              ClientToScreen(v13, &v17);
              if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 32LL))(
                     *v5,
                     v17,
                     a2,
                     Point)
                || (_DWORD)v18 )
              {
                CEdgeUiInput::_CancelTouchDrag(this);
                (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 48LL))(v15, (char *)this + 16);
              }
            }
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
      }
      if ( *v5 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 40LL))(*v5, a2, Point)
          || (v14 = *((_QWORD *)this + 10)) != 0
          && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)v14 + 40LL))(
               *((_QWORD *)this + 10),
               a2,
               Point) )
        {
          CEdgeUiInput::_CancelTouchDrag(this);
          v18 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 1,
                      &v18) >= 0 )
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 48LL))(v18, (char *)this + 16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
      }
    }
  }
}
