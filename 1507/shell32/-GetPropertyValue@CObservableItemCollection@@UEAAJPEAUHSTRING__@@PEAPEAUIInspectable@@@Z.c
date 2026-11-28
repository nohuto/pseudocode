/*
 * XREFs of ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803A7DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18021B9F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$CheckAndReportError@$$CBG$08@@YAJJAEAY08$$CBG@Z @ 0x1802632AC (--$CheckAndReportError@$$CBG$08@@YAJJAEAY08$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026A50C (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x1803A7C20 (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803AD014 (-_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z.c)
 */

__int64 __fastcall CObservableItemCollection::GetPropertyValue(
        CObservableItemCollection *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int SnapshotSize; // ebx
  const WCHAR *StringRawBuffer; // rax
  int v8; // eax
  const WCHAR *v9; // rax
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v21[8]; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  SnapshotSize = -2147024809;
  if ( (unsigned int)GetPropertyNamespace(a2) != 2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"System_ItemCount", -1, 1) == 2 )
    {
      SnapshotSize = CObservableItemCollection::_GetSnapshotSize((CObservableItemCollection *)((char *)this - 40), &v19);
      if ( SnapshotSize >= 0 )
      {
        *(_QWORD *)SecuritySet = 0LL;
        v17 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.PropertyValue",
          0x21u,
          0x20u);
        SnapshotSize = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                         v17,
                         (__int64 *)SecuritySet);
        if ( SnapshotSize >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IInspectable **))(**(_QWORD **)SecuritySet + 88LL))(
                 *(_QWORD *)SecuritySet,
                 v19,
                 a3);
LABEL_9:
          SnapshotSize = v8;
          goto LABEL_10;
        }
        goto LABEL_10;
      }
    }
    else
    {
      v9 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v9, -1, L"System_IsLoadingCount", -1, 1) == 2 )
      {
        *(_QWORD *)SecuritySet = 0LL;
        v17 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.PropertyValue",
          0x21u,
          0x20u);
        SnapshotSize = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                         v17,
                         (__int64 *)SecuritySet);
        if ( SnapshotSize >= 0 )
        {
          LOBYTE(v10) = *((_BYTE *)this + 272);
          v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IInspectable **))(**(_QWORD **)SecuritySet + 136LL))(
                 *(_QWORD *)SecuritySet,
                 v10,
                 a3);
          goto LABEL_9;
        }
LABEL_10:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
        return (unsigned int)SnapshotSize;
      }
      v11 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v11, -1, L"System_LiveItemCount", -1, 1) == 2 )
      {
        v13 = *((_QWORD *)this + 14);
        if ( v13 )
        {
          SnapshotSize = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, BOOL *, _BYTE *))(*(_QWORD *)v13 + 32LL))(
                           v13,
                           0LL,
                           1LL,
                           &v19,
                           SecuritySet,
                           v21);
          if ( SnapshotSize >= 0 )
          {
            v20 = 0LL;
            v17 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Foundation.PropertyValue",
              0x21u,
              0x20u);
            SnapshotSize = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                             v17,
                             &v20);
            if ( SnapshotSize >= 0 )
              SnapshotSize = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v20 + 88LL))(
                               v20,
                               v19,
                               a3);
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
            if ( SnapshotSize >= 0 )
            {
              v14 = *((_QWORD *)this + 15);
              if ( v14 )
                *(_BYTE *)(v14 + 102) = 1;
            }
          }
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return (unsigned int)CheckAndReportError<unsigned short const,9>(v12, (__int64)L"hstrName");
      }
    }
  }
  return (unsigned int)SnapshotSize;
}
