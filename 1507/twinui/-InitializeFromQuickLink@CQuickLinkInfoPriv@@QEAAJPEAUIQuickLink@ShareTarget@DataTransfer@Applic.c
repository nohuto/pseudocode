/*
 * XREFs of ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18046FA48
 * Callers:
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18046CF90 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x180470A78 (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x180470B0C (-_HStringVectorToStringArray@@YAJ_NPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::InitializeFromQuickLink(
        CQuickLinkInfoPriv *this,
        struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *a2)
{
  __int64 v2; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v6; // r9
  __int64 i; // rcx
  int ThumbnailFileName; // edi
  __int64 v9; // rax
  const unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-10h]
  HSTRING v15; // [rsp+68h] [rbp+38h] BYREF
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF

  v2 = *(_QWORD *)a2;
  string = 0LL;
  if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v2 + 48))(
         a2,
         &string) < 0
    || WindowsIsStringEmpty(string) )
  {
    ThumbnailFileName = -2147024809;
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF5u);
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
    {
      goto LABEL_44;
    }
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      (__int64)&WPP_f732a0ad32bd59eddf5e9914aa661f5d_Traceguids,
      -2147024809);
  }
  else
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v6 = 0LL;
    for ( i = *StringRawBuffer; (_WORD)i != 10 && (_WORD)i != 13 && (_WORD)i; i = StringRawBuffer[v6] )
      ++v6;
    ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(
                          i,
                          10LL,
                          StringRawBuffer,
                          v6,
                          v14,
                          (unsigned __int16 **)this + 1);
  }
  if ( ThumbnailFileName >= 0 )
  {
    v9 = *(_QWORD *)a2;
    v15 = 0LL;
    if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v9 + 80))(
           a2,
           &v15) < 0
      || WindowsIsStringEmpty(v15) )
    {
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF6u);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xBu,
          (__int64)&WPP_f732a0ad32bd59eddf5e9914aa661f5d_Traceguids,
          -2147024809);
      }
    }
    else
    {
      v10 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v15, 0LL);
      ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(
                            (__int64)this + 32,
                            v11,
                            v10,
                            0x400uLL,
                            v14,
                            (unsigned __int16 **)this + 4);
    }
    Windows::Internal::String::~String(&v15);
    if ( ThumbnailFileName >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
      if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, char *))(*(_QWORD *)a2 + 64LL))(
             a2,
             (char *)this + 96) >= 0
        && *((_QWORD *)this + 12) )
      {
        ThumbnailFileName = CQuickLinkInfoPriv::_GenerateThumbnailFileName(this);
      }
      else
      {
        ThumbnailFileName = -2147024809;
        OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF8u);
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
        {
          goto LABEL_44;
        }
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xCu,
          (__int64)&WPP_f732a0ad32bd59eddf5e9914aa661f5d_Traceguids,
          -2147024809);
      }
      if ( ThumbnailFileName >= 0 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(*(_QWORD *)a2 + 96LL))(
               a2,
               &v15) >= 0 )
        {
          LOBYTE(v12) = 1;
          ThumbnailFileName = _HStringVectorToStringArray(v12, v15, (char *)this + 64, (char *)this + 72);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        if ( ThumbnailFileName >= 0 )
        {
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          ThumbnailFileName = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(*(_QWORD *)a2 + 104LL))(
                                a2,
                                &v15);
          if ( ThumbnailFileName < 0 )
          {
            if ( *((_DWORD *)this + 16) )
              ThumbnailFileName = 0;
          }
          else
          {
            ThumbnailFileName = _HStringVectorToStringArray(0LL, v15, (char *)this + 68, (char *)this + 80);
            if ( ThumbnailFileName >= 0 && !*((_DWORD *)this + 16) && !*((_DWORD *)this + 17) )
            {
              ThumbnailFileName = -2147024809;
              OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF7u);
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0xDu,
                  (__int64)&WPP_f732a0ad32bd59eddf5e9914aa661f5d_Traceguids,
                  -2147024809);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        }
      }
    }
  }
LABEL_44:
  Windows::Internal::String::~String(&string);
  return (unsigned int)ThumbnailFileName;
}
