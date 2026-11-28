/*
 * XREFs of ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014DDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$Initialize@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@Internal@Windows@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@12@Udummy_t@_StringDetail@12@@Z @ 0x180036774 (--$Initialize@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x1800E8D58 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180167DB4 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x180176B68 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::get_Description(
        SystemSettings::Personalization::CBackgroundSlideshowErrorMessage *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v6; // ecx
  int ResourceStringById; // ebx
  const unsigned __int16 *v8; // rdx
  HSTRING *v9; // r8
  HSTRING *v10; // r9
  int String; // eax
  unsigned __int16 **v12; // r8
  HSTRING v13; // rax
  wchar_t *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // r14
  unsigned __int16 **v18; // [rsp+28h] [rbp-38h]
  unsigned int v19[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h]
  __int64 v21; // [rsp+40h] [rbp-20h]
  unsigned int v22[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h]
  __int64 v24; // [rsp+58h] [rbp-8h]
  DWORD v25; // [rsp+A8h] [rbp+48h] BYREF
  HSTRING v26; // [rsp+B0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+B8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_d8915c87af4c7b0331572ee5ee0f83ef_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_d8915c87af4c7b0331572ee5ee0f83ef_Traceguids,
        &asc_1802F17E0[479LL - v6],
        this);
  }
  *a2 = 0LL;
  ResourceStringById = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180373230);
  if ( dword_180373438 == 1 )
  {
    String = SystemSettings::DataModel::WindowsCreateString(
               (SystemSettings::DataModel *)&pszDefault,
               (unsigned __int16 *)a2,
               v9);
LABEL_24:
    ResourceStringById = String;
    goto LABEL_25;
  }
  if ( dword_180373438 != 2 )
  {
    switch ( dword_180373438 )
    {
      case 4:
        String = SystemSettings::DataModel::GetResourceStringById(
                   (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_SlideshowErrorMessage_NotEnoughImages",
                   a2,
                   v9);
        goto LABEL_24;
      case 5:
        v14 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_SlowStartup_New";
        break;
      case 6:
        v14 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_UnusablePlaceholders";
        break;
      default:
        goto LABEL_25;
    }
    String = SystemSettings::DataModel::get_TextFromResource(
               (SystemSettings::DataModel *)v14,
               v8,
               (const unsigned __int16 *)a2,
               v10);
    goto LABEL_24;
  }
  *(_QWORD *)v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  v23 = -1LL;
  v24 = -1LL;
  *(_QWORD *)v19 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_SlideshowErrorMessage_FolderNotSupported",
                         (STRSAFE_LPWSTR *)v22,
                         v12);
  v20 = 0LL;
  v21 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    v20 = -1LL;
    v21 = -1LL;
    ResourceStringById = SystemSettings::DataModel::FormatMessageArgAlloc(
                           (SystemSettings::DataModel *)0x400,
                           *(const void **)v22,
                           0LL,
                           0,
                           (STRSAFE_LPWSTR *)v19,
                           (unsigned __int16 **)&unk_180373230);
  }
  v26 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = Windows::Internal::String::Initialize<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                           &v26,
                           (const WCHAR **)v19);
    if ( ResourceStringById >= 0 )
    {
      v13 = v26;
      v26 = 0LL;
      *a2 = v13;
    }
  }
  Windows::Internal::String::~String(&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
LABEL_25:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *p_TlsValue;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_d8915c87af4c7b0331572ee5ee0f83ef_Traceguids,
      &asc_1802F17E0[v16],
      this,
      v18,
      *(_QWORD *)v19,
      v20,
      v21);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)ResourceStringById;
}
