/*
 * XREFs of ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x1803F2E10
 * Callers:
 *     ?OnShown@CCachedFileUpdaterUI@@UEAAJXZ @ 0x1803F21D0 (-OnShown@CCachedFileUpdaterUI@@UEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18007C83C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z @ 0x1803C8F1C (-SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E7344 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCachedFileUpdaterUI::put_Title(CCachedFileUpdaterUI *this, HSTRING a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v4; // rax
  int v5; // eax
  int v6; // esi
  __int64 v7; // rdx
  int v8; // eax
  HSTRING v9; // rdi
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v11; // rbx
  int v12; // eax
  HLOCAL v13; // rbx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  HLOCAL hMem[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF
  HSTRING v21; // [rsp+70h] [rbp+40h] BYREF
  __int64 v22; // [rsp+78h] [rbp+48h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  v22 = 0LL;
  hMem[0] = &v21;
  v4 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(&v21, (_QWORD *)this + 7);
  v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(v4, &v22);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( a2 )
    {
      v5 = SetWindowsStringFromUnvalidatedHSTRING(a2, (HSTRING *)this + 8);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 38LL;
        goto LABEL_6;
      }
    }
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 224LL))(v22, &string);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
        (const char *)(unsigned int)v8);
LABEL_24:
      Windows::Internal::String::~String(&string);
      goto LABEL_25;
    }
    v9 = 0LL;
    v21 = 0LL;
    if ( *((_QWORD *)this + 8) )
    {
      hMem[0] = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
      v11 = WindowsGetStringRawBuffer(string, 0LL);
      LocalFree(0LL);
      v12 = ConstructStringFromCurrentDll(hMem, 9208LL, v11, StringRawBuffer);
      v6 = v12;
      v13 = hMem[0];
      if ( v12 < 0 )
      {
        v14 = (unsigned int)v12;
        v15 = 51LL;
LABEL_17:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
          (const char *)v14);
        LocalFree(v13);
LABEL_23:
        Windows::Internal::String::~String(&v21);
        goto LABEL_24;
      }
      if ( hMem[0] )
      {
        v6 = Windows::Internal::String::_InitializeHelper(&v21, (const WCHAR *)hMem[0]);
        v9 = v21;
      }
      else
      {
        v6 = -2147467261;
      }
      if ( v6 < 0 )
      {
        v14 = (unsigned int)v6;
        v15 = 54LL;
        goto LABEL_17;
      }
      LocalFree(v13);
    }
    else
    {
      v9 = string;
      string = 0LL;
      WindowsDeleteString(0LL);
      v21 = v9;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v22 + 96LL))(v22, v9);
    v6 = v16;
    if ( v16 >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x40,
        (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
        (const char *)(unsigned int)v16);
    goto LABEL_23;
  }
  v7 = 33LL;
LABEL_6:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
    (const char *)(unsigned int)v5);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return (unsigned int)v6;
}
