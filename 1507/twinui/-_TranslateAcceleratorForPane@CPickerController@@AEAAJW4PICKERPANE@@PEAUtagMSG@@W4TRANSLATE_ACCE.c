/*
 * XREFs of ?_TranslateAcceleratorForPane@CPickerController@@AEAAJW4PICKERPANE@@PEAUtagMSG@@W4TRANSLATE_ACCELERATOR_FOR_PANE_OPTION@1@@Z @ 0x18041F0B0
 * Callers:
 *     ?_HandleTab@CPickerController@@AEAA_NPEAUtagMSG@@@Z @ 0x18041BFC4 (-_HandleTab@CPickerController@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z @ 0x18041EF7C (-_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_TranslateAcceleratorForPane(__int64 a1, int a2, _OWORD *a3, int a4)
{
  unsigned int v8; // esi
  int v9; // ecx
  void (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14[2]; // [rsp+28h] [rbp-48h] BYREF
  _OWORD v15[3]; // [rsp+38h] [rbp-38h] BYREF

  v14[1] = -2LL;
  v8 = 1;
  v13 = 0LL;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v10 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 664);
    }
    else
    {
      if ( a2 != 2 )
        goto LABEL_13;
      v9 = **(_DWORD **)(a1 + 376);
      if ( (v9 & 0xFFFFFFFD) != 0 )
      {
        if ( v9 == 1 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          v10 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 408);
        }
        else
        {
          if ( v9 != 3 )
            goto LABEL_13;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          v10 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 744);
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        v10 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 248);
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v10 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 736);
  }
  (**v10)(v10, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4, &v13);
LABEL_13:
  if ( v13 )
  {
    if ( a4 == 1 )
    {
      v15[0] = *a3;
      v15[1] = a3[1];
      v15[2] = a3[2];
      if ( (unsigned int)(a2 - 1) <= 1 )
      {
        v14[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
               v13,
               &GUID_00000114_0000_0000_c000_000000000046,
               v14) >= 0 )
          (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v14[0] + 24LL))(v14[0], v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
      }
      else
      {
        *(_QWORD *)&v15[0] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 560) + 360LL))(*(_QWORD *)(a1 + 560));
      }
      v11 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v13 + 40LL))(v13, v15);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v13 + 40LL))(v13, a3);
    }
    v8 = v11;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v8;
}
