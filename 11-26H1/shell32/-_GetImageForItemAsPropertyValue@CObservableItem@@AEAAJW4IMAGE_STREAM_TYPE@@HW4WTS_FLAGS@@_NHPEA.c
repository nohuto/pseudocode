/*
 * XREFs of ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z @ 0x18037DD9C
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18037FD9C (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014A944 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18034F4D8 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$As@UIItemImageStreamProvider@@@?$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemImageStreamProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803746A0 (--$As@UIItemImageStreamProvider@@@-$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@.c)
 *     ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x18037D3B4 (-_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CObservableItem::_GetImageForItemAsPropertyValue(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        char a5,
        int a6,
        struct IInspectable **a7)
{
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, void *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int PropertyValueFromImageStream; // ebx
  float v14; // xmm6_4
  float v15; // xmm0_4
  __int64 v16; // rdi
  int (__fastcall *v17)(__int64, _QWORD, struct IStream **); // rbx
  const unsigned __int16 *v18; // rdx
  __int64 *v19; // rax
  HSTRING string; // [rsp+38h] [rbp-61h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-41h] BYREF
  int v23; // [rsp+60h] [rbp-39h] BYREF
  struct IStream *v24; // [rsp+68h] [rbp-31h] BYREF
  __int64 v25; // [rsp+70h] [rbp-29h] BYREF
  __int64 v26; // [rsp+78h] [rbp-21h] BYREF

  *a7 = 0LL;
  v22 = 0LL;
  v11 = *(_QWORD *)(a1 + 152);
  v12 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v11 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  PropertyValueFromImageStream = v12(v11, &IHID_ImageHelper, &GUID_625d5880_7385_45ad_8de9_04f57923643f, &v22);
  if ( PropertyValueFromImageStream >= 0 )
  {
    v23 = 0;
    GetScaleFactorForWindow(*(_QWORD *)(a1 + 288), &v23);
    v14 = (float)((float)a3 * (float)v23) / 100.0;
    v15 = a6 ? (float)((float)a6 * (float)v23) / 100.0 : (float)((float)a3 * (float)v23) / 100.0;
    PropertyValueFromImageStream = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v22)[3])(
                                     v22,
                                     (unsigned int)(int)v15);
    if ( PropertyValueFromImageStream >= 0 )
    {
      if ( !a4
        || (PropertyValueFromImageStream = (*v22)[4](v22, (GUID *)(unsigned int)(int)v14, (__int64 *)a4),
            PropertyValueFromImageStream >= 0) )
      {
        v26 = 0LL;
        PropertyValueFromImageStream = Microsoft::WRL::ComPtr<IItemImageHelper>::As<IItemImageStreamProvider>(
                                         &v22,
                                         &v26);
        if ( PropertyValueFromImageStream >= 0 )
        {
          v24 = 0LL;
          v16 = v26;
          v17 = *(int (__fastcall **)(__int64, _QWORD, struct IStream **))(*(_QWORD *)v26 + 32LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          if ( v17(v16, a2, &v24) >= 0 && v24 )
          {
            PropertyValueFromImageStream = _CreatePropertyValueFromImageStream(v24, a5, a7);
          }
          else
          {
            v25 = 0LL;
            v19 = (__int64 *)Windows::Internal::StringReference::StringReference(
                               &string,
                               (const unsigned __int16 (*)[33])v18);
            PropertyValueFromImageStream = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                             *v19,
                                             &v25);
            if ( PropertyValueFromImageStream >= 0 )
              PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v25 + 48LL))(
                                               v25,
                                               a7);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)PropertyValueFromImageStream;
}
