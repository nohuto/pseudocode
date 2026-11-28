/*
 * XREFs of ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z @ 0x1803AC698
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803AE66C (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18026A328 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026A50C (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ??$As@UIItemImageStreamProvider@@@?$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemImageStreamProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A2874 (--$As@UIItemImageStreamProvider@@@-$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@.c)
 *     ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x1803ABC20 (-_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z.c)
 */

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
  int PropertyValueFromImageStream; // ebx
  unsigned int v13; // r14d
  unsigned int v14; // esi
  __int64 v15; // rdi
  const unsigned __int16 *v16; // rdx
  __int64 *v17; // rax
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+40h] [rbp-38h] BYREF
  struct IStream *v21; // [rsp+48h] [rbp-30h] BYREF
  __int64 v22; // [rsp+50h] [rbp-28h] BYREF
  __int64 v23; // [rsp+58h] [rbp-20h] BYREF
  int v24; // [rsp+60h] [rbp-18h] BYREF

  v20 = 0LL;
  *a7 = 0LL;
  v11 = *(_QWORD *)(a1 + 136);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v11 + 72LL))(
                                   v11,
                                   &IHID_ImageHelper,
                                   &GUID_625d5880_7385_45ad_8de9_04f57923643f,
                                   &v20);
  if ( PropertyValueFromImageStream >= 0 )
  {
    GetScaleFactorForWindow(*(_QWORD *)(a1 + 272), &v24);
    v13 = (int)(float)((float)((float)a3 * (float)v24) / 100.0);
    v14 = a6 ? (int)(float)((float)((float)a6 * (float)v24) / 100.0) : v13;
    PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, v14);
    if ( PropertyValueFromImageStream >= 0 )
    {
      if ( a4 )
        PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 32LL))(
                                         v20,
                                         v13,
                                         a4);
      if ( PropertyValueFromImageStream >= 0 )
      {
        v22 = 0LL;
        PropertyValueFromImageStream = Microsoft::WRL::ComPtr<IItemImageHelper>::As<IItemImageStreamProvider>(
                                         &v20,
                                         &v22);
        if ( PropertyValueFromImageStream >= 0 )
        {
          v15 = v22;
          v21 = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v21);
          if ( (*(int (__fastcall **)(__int64, _QWORD, struct IStream **))(*(_QWORD *)v15 + 32LL))(v15, a2, &v21) >= 0
            && v21 )
          {
            PropertyValueFromImageStream = _CreatePropertyValueFromImageStream(v21, a5, a7);
          }
          else
          {
            v23 = 0LL;
            v17 = (__int64 *)Windows::Internal::StringReference::StringReference(
                               &string,
                               (const unsigned __int16 (*)[33])v16);
            PropertyValueFromImageStream = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                             *v17,
                                             &v23);
            if ( PropertyValueFromImageStream >= 0 )
              PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v23 + 48LL))(
                                               v23,
                                               a7);
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v21);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  return (unsigned int)PropertyValueFromImageStream;
}
