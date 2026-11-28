/*
 * XREFs of ?_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x1803E0640
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x1803DFCFC (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::_GetTaskCompletionCategoryFlag(
        IUnknown **this,
        enum PLM_TASKCOMPLETION_CATEGORY_FLAGS *a2)
{
  HRESULT v4; // ebx
  int v6; // [rsp+60h] [rbp+30h] BYREF
  int v7; // [rsp+68h] [rbp+38h] BYREF
  void *v8; // [rsp+70h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+48h] BYREF

  *(_DWORD *)a2 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(this[3], &IID_IPickerInternal, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v6);
    if ( v4 >= 0 )
    {
      if ( v6 )
      {
        switch ( v6 )
        {
          case 1:
            *(_DWORD *)a2 = 256;
            break;
          case 2:
            *(_DWORD *)a2 = 512;
            break;
          case 3:
            v8 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
            v4 = IUnknown_QueryService(
                   this[3],
                   &IID_IFilePickerInternal,
                   &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d,
                   &v8);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v8 + 64LL))(v8, &v7);
              if ( v4 >= 0 )
              {
                if ( v7 )
                {
                  if ( v7 == 1 )
                    *(_DWORD *)a2 = 2048;
                  else
                    v4 = -2147418113;
                }
                else
                {
                  *(_DWORD *)a2 = 1024;
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
            break;
          default:
            v4 = -2147418113;
            break;
        }
      }
      else
      {
        *(_DWORD *)a2 = 2;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
