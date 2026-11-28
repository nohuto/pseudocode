/*
 * XREFs of ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x1803AD360
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803AE66C (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18026A328 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026A50C (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ??$As@UIGetImageStream@@@?$ComPtr@UIItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGetImageStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A2790 (--$As@UIGetImageStream@@@-$ComPtr@UIItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIGetImage.c)
 *     ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x1803ABC20 (-_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall CObservableItem::_GetTooltipImageStreamForItemAsPropertyValue(
        CObservableItem *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  int PropertyValueFromImageStream; // ebx
  __int64 v7; // rcx
  __m128i v8; // xmm1
  __int64 v9; // rsi
  unsigned int v10; // edi
  const unsigned __int16 *v11; // rdx
  __int64 *v12; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  struct IStream *v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  PropertyValueFromImageStream = Microsoft::WRL::ComPtr<IItem>::As<IGetImageStream>((_QWORD *)this + 17, &v17);
  if ( PropertyValueFromImageStream >= 0 )
  {
    v7 = *((_QWORD *)this + 34);
    v15 = 0LL;
    GetScaleFactorForWindow(v7, &v18);
    v8 = _mm_cvtsi32_si128(a2);
    v9 = v17;
    v10 = (int)(float)((float)(_mm_cvtepi32_ps(v8).m128_f32[0] * (float)v18) / 100.0);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v15);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, struct IStream **))(*(_QWORD *)v9 + 24LL))(
           v9,
           v10,
           262432LL,
           &v15) >= 0
      && v15 )
    {
      PropertyValueFromImageStream = _CreatePropertyValueFromImageStream(v15, 0, a3);
    }
    else
    {
      v16 = 0LL;
      v12 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v11);
      PropertyValueFromImageStream = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                       *v12,
                                       &v16);
      if ( PropertyValueFromImageStream >= 0 )
        PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v16 + 48LL))(
                                         v16,
                                         a3);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
  return (unsigned int)PropertyValueFromImageStream;
}
