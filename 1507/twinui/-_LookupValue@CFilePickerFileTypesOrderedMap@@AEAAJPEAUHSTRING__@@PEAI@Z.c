/*
 * XREFs of ?_LookupValue@CFilePickerFileTypesOrderedMap@@AEAAJPEAUHSTRING__@@PEAI@Z @ 0x18040D4D8
 * Callers:
 *     ?HasKey@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180408540 (-HasKey@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?Lookup@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180409390 (-Lookup@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAPEAU-$IVector@PEAUHSTRING__@@@Col.c)
 *     ?Remove@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@@Z @ 0x18040B080 (-Remove@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1804012A0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerFileTypesOrderedMap::_LookupValue(
        CFilePickerFileTypesOrderedMap *this,
        HSTRING a2,
        unsigned int *a3)
{
  int v6; // r14d
  unsigned int v7; // esi
  __int64 v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v11; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h]
  HSTRING v14; // [rsp+40h] [rbp-30h] BYREF

  v13 = -2LL;
  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 6) + 56LL))(*((_QWORD *)this + 6), &v12);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v6 = -2147467259;
    do
    {
      if ( v7 >= v12 )
        break;
      v10 = 0LL;
      v8 = *((_QWORD *)this + 6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, v7, &v10) >= 0 )
      {
        v11 = 0LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 48LL))(v10, &v11) >= 0 )
        {
          v14 = a2;
          if ( Windows::Internal::operator==(&v11, &v14) )
          {
            *a3 = v7;
            v6 = 0;
          }
        }
        Windows::Internal::String::~String(&v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      ++v7;
    }
    while ( v6 < 0 );
  }
  return (unsigned int)v6;
}
