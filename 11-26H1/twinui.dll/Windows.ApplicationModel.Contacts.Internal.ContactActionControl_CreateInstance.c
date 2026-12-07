/*
 * XREFs of ?ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUIContactPreferenceManager@1234@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@4@PEAPEAUIContactActionControl@1234@PEAI@Z
 * Callers:
 *     ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJW4ControlType@2345@PEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z
 * Callees:
 *     ??$MakeAndInitialize@VAddContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AEAPEAUIContact2@345@AEAPEAUIContactPreferenceManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@AEAPEAI@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUIContactPreferenceManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@AEAPEAI@Z
 *     ??$MakeAndInitialize@VCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AEAPEAUIContact2@345@AEAPEAUIContactPreferenceManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@AEAPEAI@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUIContactPreferenceManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@AEAPEAI@Z
 *     ??$MakeAndInitialize@VEmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AEAPEAUIContact2@345@AEAPEAUIContactPreferenceManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@AEAPEAI@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUIContactPreferenceManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@AEAPEAI@Z
 *     ??$MakeAndInitialize@VMapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AEAPEAUIContact2@345@AEAPEAUIContactPreferenceManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@AEAPEAI@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUIContactPreferenceManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@AEAPEAI@Z
 *     ??$MakeAndInitialize@VMessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AEAPEAUIContact2@345@AEAPEAUIContactPreferenceManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@AEAPEAI@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUIContactPreferenceManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@AEAPEAI@Z
 *     ??$MakeAndInitialize@VPostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AEAPEAUIContact2@345@AEAPEAUIContactPreferenceManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@AEAPEAI@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUIContactPreferenceManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@AEAPEAI@Z
 *     ??$MakeAndInitialize@VVideoCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AEAPEAUIContact2@345@AEAPEAUIContactPreferenceManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@AEAPEAI@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUIContactPreferenceManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@AEAPEAI@Z
 *     ??$MakeAndInitialize@VViewContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AEAPEAUIContact2@345@AEAPEAUIContactPreferenceManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@AEAPEAI@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUIContactPreferenceManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@AEAPEAI@Z
 */

__int64 Windows::ApplicationModel::Contacts::Internal::ContactActionControl_CreateInstance(int a1, ...)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, _DWORD **); // [rsp+48h] [rbp+18h] BYREF
  va_list va; // [rsp+48h] [rbp+18h]
  struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *v10; // [rsp+50h] [rbp+20h] BYREF
  va_list va1; // [rsp+50h] [rbp+20h]
  __int64 v12; // [rsp+58h] [rbp+28h] BYREF
  va_list va2; // [rsp+58h] [rbp+28h]
  _QWORD *v14; // [rsp+60h] [rbp+30h]
  _DWORD *v15; // [rsp+68h] [rbp+38h] BYREF
  va_list va3; // [rsp+68h] [rbp+38h]
  va_list va4; // [rsp+70h] [rbp+40h] BYREF

  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v8 = va_arg(va1, __int64 (__fastcall ***)(_QWORD, GUID *, _DWORD **));
  va_copy(va2, va1);
  v10 = va_arg(va2, struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  v14 = va_arg(va3, _QWORD *);
  va_copy(va4, va3);
  v15 = va_arg(va4, _DWORD *);
  *v15 = 0;
  if ( !a1 )
  {
    return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::CallContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
             v14,
             (__int64 (__fastcall ****)(_QWORD, GUID *, _DWORD **))va,
             (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **)va1,
             (__int64 *)va2,
             (_DWORD **)va3);
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
             v14,
             (__int64 (__fastcall ****)(_QWORD, GUID *, _DWORD **))va,
             (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **)va1,
             (__int64 *)va2,
             (_DWORD **)va3);
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
             v14,
             (__int64 (__fastcall ****)(_QWORD, GUID *, _DWORD **))va,
             (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **)va1,
             (__int64 *)va2,
             (_DWORD **)va3);
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
             v14,
             (__int64 (__fastcall ****)(_QWORD, GUID *, _DWORD **))va,
             (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **)va1,
             (__int64 *)va2,
             (_DWORD **)va3);
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::PostContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
             v14,
             (__int64 (__fastcall ****)(_QWORD, GUID *, _DWORD **))va,
             (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **)va1,
             (__int64 *)va2,
             (_DWORD **)va3);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
             v14,
             (__int64 (__fastcall ****)(_QWORD, GUID *, _DWORD **))va,
             (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **)va1,
             (__int64 *)va2,
             (_DWORD **)va3);
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::AddContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
             v14,
             (__int64 (__fastcall ****)(_QWORD, GUID *, _DWORD **))va,
             (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **)va1,
             (__int64 *)va2,
             (_DWORD **)va3);
  }
  if ( v6 == 1 )
  {
    return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ViewContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
             v14,
             (__int64 (__fastcall ****)(_QWORD, GUID *, _DWORD **))va,
             (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **)va1,
             (__int64 *)va2,
             (_DWORD **)va3);
  }
  *v14 = 0LL;
  return 2147942487LL;
}
