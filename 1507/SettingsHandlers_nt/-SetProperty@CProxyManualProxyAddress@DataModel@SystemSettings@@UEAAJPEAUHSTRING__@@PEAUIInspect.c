/*
 * XREFs of ?SetProperty@CProxyManualProxyAddress@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800B2F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_TurnOffManualProxy@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B3C08 (-_TurnOffManualProxy@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CProxyManualProxyAddress::SetProperty(
        SystemSettings::DataModel::CProxyManualProxyAddress *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  __int64 v9; // rdi
  size_t *StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  __int64 v12; // rdi
  size_t *v13; // rax
  const unsigned __int16 *v14; // r8
  bool v15; // al
  const unsigned __int16 *v16; // r8
  __int64 v17; // rdi
  size_t *v18; // rax
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF
  __int64 v21; // [rsp+78h] [rbp+48h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v21);
  if ( v6 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEB90, v7) )
    {
      string = 0LL;
      v9 = v21;
      WindowsDeleteString(0LL);
      string = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 152LL))(v9, &string);
      StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 248,
        StringRawBuffer,
        0xFFFFFFFFFFFFFFFFuLL);
LABEL_13:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEBE0, v8) )
    {
      string = 0LL;
      v12 = v21;
      WindowsDeleteString(0LL);
      string = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 152LL))(v12, &string);
      v13 = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 272,
        v13,
        0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEBB0, v11) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 144LL))(v21, &string);
      v15 = (_BYTE)string != 0;
      *((_BYTE *)this + 217) = (_BYTE)string != 0;
      if ( !v15 )
        v6 = SystemSettings::DataModel::CProxyManualProxyAddress::_TurnOffManualProxy(this);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEBC0, v14) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 144LL))(v21, &string);
      *((_BYTE *)this + 218) = (_BYTE)string != 0;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEC10, v16) )
    {
      string = 0LL;
      v17 = v21;
      WindowsDeleteString(0LL);
      string = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 152LL))(v17, &string);
      v18 = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 296,
        v18,
        0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_13;
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)v6;
}
