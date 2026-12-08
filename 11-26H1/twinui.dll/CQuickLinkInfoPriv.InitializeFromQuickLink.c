/*
 * XREFs of ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 * Callers:
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall CQuickLinkInfoPriv::InitializeFromQuickLink(
        CQuickLinkInfoPriv *this,
        struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *a2)
{
  __int64 v2; // rax
  PCWSTR StringRawBuffer; // rax
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v6; // r9
  const WCHAR *v7; // r8
  WCHAR i; // ax
  int ThumbnailFileName; // edi
  __int64 v10; // rax
  const WCHAR *v11; // rax
  __int64 v12; // rdx
  int (__fastcall *v13)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, char *); // rbx
  __int64 v14; // rax
  int (__fastcall *v15)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *); // rbx
  _DWORD *v16; // r15
  __int64 v17; // rax
  __int64 (__fastcall *v18)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *); // rbx
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  unsigned __int16 v20; // dx
  int v22; // [rsp+20h] [rbp-10h]
  int v23; // [rsp+20h] [rbp-10h]
  HSTRING v24; // [rsp+78h] [rbp+48h] BYREF
  HSTRING string; // [rsp+80h] [rbp+50h] BYREF

  v2 = *(_QWORD *)a2;
  string = 0LL;
  if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v2 + 48))(
         a2,
         &string) < 0
    || WindowsIsStringEmpty(string) )
  {
    ThumbnailFileName = -2147024809;
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF5u);
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control[2].Flags[0] & 1) == 0
      || WPP_GLOBAL_Control[2].Level < 2u )
    {
      goto LABEL_43;
    }
    v20 = 10;
    goto LABEL_42;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v6 = 0LL;
  v7 = StringRawBuffer;
  for ( i = *StringRawBuffer; i != 10 && i != 13 && i; i = v7[(_QWORD)v6] )
  {
    v6 = (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)((char *)v6 + 1);
  }
  ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(13LL, 10LL, v7, v6, v22, (_QWORD *)this + 1);
  if ( ThumbnailFileName >= 0 )
  {
    v10 = *(_QWORD *)a2;
    v24 = 0LL;
    if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v10 + 80))(
           a2,
           &v24) < 0
      || WindowsIsStringEmpty(v24) )
    {
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF6u);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control[2].Logger,
          0xBu,
          (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
          -2147024809);
      }
    }
    else
    {
      v11 = WindowsGetStringRawBuffer(v24, 0LL);
      ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(
                            (__int64)this + 32,
                            v12,
                            v11,
                            (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x400,
                            v23,
                            (_QWORD *)this + 4);
    }
    Windows::Internal::String::~String(&v24);
    if ( ThumbnailFileName >= 0 )
    {
      v13 = *(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, char *))(*(_QWORD *)a2 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 12);
      if ( v13(a2, (char *)this + 96) >= 0 && *((_QWORD *)this + 12) )
      {
        ThumbnailFileName = CQuickLinkInfoPriv::_GenerateThumbnailFileName(this);
        if ( ThumbnailFileName >= 0 )
        {
          v14 = *(_QWORD *)a2;
          v24 = 0LL;
          v15 = *(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v14 + 96);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          v16 = (_DWORD *)((char *)this + 64);
          if ( v15(a2, &v24) >= 0 )
          {
            ThumbnailFileName = _HStringVectorToStringArray(
                                  1,
                                  (__int64 *)v24,
                                  (unsigned int *)this + 16,
                                  (LPVOID **)this + 9);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          if ( ThumbnailFileName >= 0 )
          {
            v17 = *(_QWORD *)a2;
            v24 = 0LL;
            v18 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v17 + 104);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            ThumbnailFileName = v18(a2, &v24);
            if ( ThumbnailFileName < 0 )
            {
              if ( *v16 )
              {
                ThumbnailFileName = 0;
              }
            }
            else
            {
              ThumbnailFileName = _HStringVectorToStringArray(
                                    0,
                                    (__int64 *)v24,
                                    (unsigned int *)this + 17,
                                    (LPVOID **)this + 10);
              if ( ThumbnailFileName >= 0 && !*v16 && !*((_DWORD *)this + 17) )
              {
                ThumbnailFileName = -2147024809;
                OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF7u);
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
                  && WPP_GLOBAL_Control[2].Level >= 2u )
                {
                  WPP_SF_d(
                    WPP_GLOBAL_Control[2].Logger,
                    0xDu,
                    (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
                    -2147024809);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          }
        }
        goto LABEL_43;
      }
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF8u);
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 1) == 0
        || WPP_GLOBAL_Control[2].Level < 2u )
      {
        goto LABEL_43;
      }
      v20 = 12;
LABEL_42:
      WPP_SF_d(v19[2].Logger, v20, (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids, -2147024809);
    }
  }
LABEL_43:
  Windows::Internal::String::~String(&string);
  return (unsigned int)ThumbnailFileName;
}
