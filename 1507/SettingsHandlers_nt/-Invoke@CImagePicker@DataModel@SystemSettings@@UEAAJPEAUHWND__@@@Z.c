/*
 * XREFs of ?Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B35C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x180184F54 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@UIFileOpenPicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFileOpenPicker@Pickers@Storage@1@@Z @ 0x1801AEEBC (--$ActivateInstance@UIFileOpenPicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ??$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@Z @ 0x1801AFF8C (--$StartOperationAndThenAgileCallback@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CImagePicker::Invoke(
        SystemSettings::DataModel::CImagePicker *this,
        HSTRING a2)
{
  int *Value; // rsi
  const char *v5; // rdx
  unsigned int v6; // ecx
  HSTRING v7; // rbx
  int ResourceStringById; // edi
  HSTRING *v9; // r8
  __int64 v10; // rdi
  unsigned int v11; // edx
  __int64 v12; // r15
  int v14; // [rsp+30h] [rbp-31h]
  HSTRING string; // [rsp+38h] [rbp-29h] BYREF
  __int64 v16; // [rsp+40h] [rbp-21h] BYREF
  DWORD v17; // [rsp+48h] [rbp-19h] BYREF
  int TlsValue; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v19[3]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING v20[4]; // [rsp+70h] [rbp+Fh] BYREF

  v19[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19[2] = Value;
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_fd616a4861b3198b78412e8233cfb011_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_fd616a4861b3198b78412e8233cfb011_Traceguids,
        &asc_1802FD920[479LL - v6],
        this);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *, const char *))(*(_QWORD *)this + 224LL))(this, v5);
  v16 = 0LL;
  v7 = *Windows::Internal::StringReference::StringReference(v20, L"Windows.Storage.Pickers.FileOpenPicker");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  ResourceStringById = Windows::Foundation::ActivateInstance<Windows::Storage::Pickers::IFileOpenPicker>(
                         (__int64)v7,
                         &v16);
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 88LL))(v16, 6LL);
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 56LL))(v16, 1LL);
      if ( ResourceStringById >= 0 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Personalize_ChooseImage",
                               &string,
                               v9);
        if ( ResourceStringById >= 0 )
          ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 104LL))(v16, string);
        WindowsDeleteString(string);
        string = 0LL;
        if ( ResourceStringById >= 0 )
        {
          (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *, __int64))(*(_QWORD *)this + 232LL))(
            this,
            v16);
          (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *, __int64))(*(_QWORD *)this + 240LL))(
            this,
            v16);
          string = 0LL;
          v10 = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 120LL))(v10, &string);
          if ( ResourceStringById >= 0 )
          {
            v19[0] = this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v19);
            v20[0] = (HSTRING)this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v20);
            v20[1] = a2;
            ResourceStringById = StartOperationAndThenAgileCallback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_>(
                                   (__int64)string,
                                   (__int64)v20);
            v20[0] = 0LL;
            (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *))(*(_QWORD *)this + 16LL))(this);
            v19[0] = 0LL;
            (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *))(*(_QWORD *)this + 16LL))(this);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_fd616a4861b3198b78412e8233cfb011_Traceguids,
      &asc_1802FD920[v12],
      this,
      v14,
      string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)ResourceStringById;
}
