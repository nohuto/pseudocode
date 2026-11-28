/*
 * XREFs of ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x180424654
 * Callers:
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x18042D164 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x18042D73C (-_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUIPickerFileType@Pickers@Storage.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800BDDF8 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18021DDE0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1804237A4 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FlattenHSTRINGVectorIntoExtensionList(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned int v8; // edi
  int v9; // eax
  char *StringRawBuffer; // rax
  __int64 v11; // rdx
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v17; // [rsp+78h] [rbp+38h] BYREF
  HSTRING string; // [rsp+80h] [rbp+40h] BYREF
  HSTRING v19; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  v17 = 0;
  v19 = 0LL;
  v4 = Windows::Internal::String::Initialize(&v19, L"*", 1u);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 60LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_23;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 61LL;
    goto LABEL_5;
  }
  v7 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v8 = 0;
  if ( v17 )
  {
    while ( 1 )
    {
      string = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, v8, &string);
      v5 = v9;
      if ( v9 < 0 )
        break;
      if ( Windows::Internal::operator!=(&string, &v19) )
      {
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
               &v13,
               (char *)L"*");
        v5 = v9;
        if ( v9 < 0 )
        {
          v11 = 73LL;
          goto LABEL_20;
        }
      }
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             &v13,
             StringRawBuffer);
      v5 = v9;
      if ( v9 < 0 )
      {
        v11 = 75LL;
        goto LABEL_20;
      }
      if ( v17 )
      {
        if ( v8 != v17 - 1 )
        {
          v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 &v13,
                 (char *)L";");
          v5 = v9;
          if ( v9 < 0 )
          {
            v11 = 78LL;
            goto LABEL_20;
          }
        }
      }
      Windows::Internal::String::~String(&string);
      if ( ++v8 >= v17 )
      {
        v7 = v13;
        goto LABEL_21;
      }
    }
    v11 = 68LL;
LABEL_20:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v9);
    Windows::Internal::String::~String(&string);
  }
  else
  {
LABEL_21:
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    *a2 = v7;
    v5 = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
LABEL_23:
  Windows::Internal::String::~String(&v19);
  return v5;
}
