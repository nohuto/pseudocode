/*
 * XREFs of ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18024CABC
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z @ 0x180045F50 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C2084 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??4?$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801317F4 (--4-$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18024C4B4 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnPointerDown(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  __int64 v5; // rdi
  _QWORD *v6; // r15
  HWND v7; // rcx
  int v8; // eax
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+28h] [rbp-8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  tagPOINT Point; // [rsp+78h] [rbp+48h] BYREF

  if ( !*((_BYTE *)this + 128) && !*((_BYTE *)this + 129) )
  {
    v10 = 0LL;
    *((_BYTE *)this + 129) = 1;
    *((struct tagPOINT *)this + 20) = a3;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 1,
                &v10) >= 0 )
    {
      v11 = 0LL;
      v5 = v10;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v11);
      v6 = (_QWORD *)((char *)this + 72);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 9);
      if ( (*(int (__fastcall **)(__int64, char *, char *, __int64 *))(*(_QWORD *)v5 + 32LL))(
             v5,
             (char *)this + 16,
             (char *)this + 72,
             &v11) < 0 )
      {
        CEdgeUiInput::_CancelTouchDrag(this);
      }
      else
      {
        v7 = (HWND)*((_QWORD *)this + 15);
        Point = (tagPOINT)*((_QWORD *)this + 20);
        ClientToScreen(v7, &Point);
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v6 + 24LL))(*v6, a2, Point);
        if ( v8 )
        {
          if ( v8 == 2 )
          {
            Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)this + 9, &v11);
            v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v6 + 24LL))(*v6, a2, Point);
          }
          if ( v8 )
          {
            CEdgeUiInput::_CancelTouchDrag(this);
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 48LL))(v10, (char *)this + 16);
          }
        }
        else if ( v11 )
        {
          Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)this + 10, &v11);
          v9 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 10))(
                 *((_QWORD *)this + 10),
                 &GUID_d1146a42_cb9f_42fa_9861_68cbecbc6132,
                 &v9) < 0
            || (*(int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v9 + 24LL))(v9, a2, Point) < 0 )
          {
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 10);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        }
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
}
