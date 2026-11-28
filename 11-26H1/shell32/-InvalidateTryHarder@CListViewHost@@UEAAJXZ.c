/*
 * XREFs of ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x18006A920
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18006AD10 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x18048FA2C (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x180490374 (-_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CListViewHost::InvalidateTryHarder(CListViewHost *this)
{
  CListViewHost *v2; // r15
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  __int64 (__fastcall ***v5)(_QWORD, GUID *, struct IListViewFooter **); // rdi
  __int64 (__fastcall *v6)(_QWORD, GUID *, struct IListViewFooter **); // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, GUID *, struct IObjectCollection **); // rbx
  struct IObjectCollection *v15; // rcx
  __int64 v16; // rcx
  struct IListViewFooter *v17; // rcx
  struct IListViewFooter *v19; // rcx
  __int64 v20; // rcx
  struct IListViewFooter *v21; // rcx
  struct IListViewFooter *v22; // rcx
  int inited; // eax
  __int64 v24; // rdx
  __int16 v25; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-48h] BYREF
  struct IListViewFooter *v27; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-30h] BYREF
  struct IObjectCollection *v30; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v31[16]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = (CListViewHost *)((char *)this - 72);
  v3 = ((unsigned __int64)this + 64) & -(__int64)(this != (CListViewHost *)72);
  v25 = 0;
  v4 = 0LL;
  v26 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v3 + 8LL))(((unsigned __int64)this + 64) & -(__int64)(this != (CListViewHost *)72));
    v4 = v3;
    v26 = v3;
    (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0LL);
    HIBYTE(v25) = 1;
  }
  *((_BYTE *)this + 722) = 1;
  v27 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IListViewFooter **))*((_QWORD *)this + 105);
  v6 = **v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v7 = v6(v5, &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc, &v27);
  v10 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x143A,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v7);
    v22 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( v4 )
      (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, 0LL);
    goto LABEL_18;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      &ShellTraceId_TryHarder_Draw_All_Start,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v31);
  v11 = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v27 + 64LL))(v27);
  v10 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x143D,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v11);
    v19 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( v4 )
      (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, 0LL);
    goto LABEL_18;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v28 = 0LL;
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
  if ( !v12 )
  {
    v10 = -2147467259;
    goto LABEL_26;
  }
  v10 = (**v12)(v12, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v28);
  if ( v10 < 0 )
  {
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1440,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v10);
    v20 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v4 )
      (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, 0LL);
    goto LABEL_18;
  }
  v30 = 0LL;
  v13 = v28;
  v14 = *(__int64 (__fastcall **)(__int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v28 + 144LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  v10 = v14(v13, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v30);
  if ( v10 >= 0 )
  {
    v29 = 0;
    inited = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))v30->lpVtbl->GetCount)(v30, &v29);
    v10 = inited;
    if ( inited < 0 )
    {
      v24 = 5190LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)inited);
LABEL_47:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v25);
      return (unsigned int)v10;
    }
    if ( v29 )
    {
      inited = CListViewHost::_InitLVFooter(v2, v27);
      v10 = inited;
      if ( inited < 0 )
      {
        v24 = 5193LL;
        goto LABEL_44;
      }
      inited = CListViewHost::_ShowTryHarder(v2, v27, v30, v29);
      v10 = inited;
      if ( inited < 0 )
      {
        v24 = 5194LL;
        goto LABEL_44;
      }
    }
    v10 = 0;
    goto LABEL_47;
  }
  v15 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    ((void (__fastcall *)(struct IObjectCollection *))v15->lpVtbl->Release)(v15);
  }
  v16 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( v4 )
    (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, 0LL);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return (unsigned int)v10;
}
