/*
 * XREFs of ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180063F00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800641DC (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ??0CDCompWindowThumbnail@@QEAA@XZ @ 0x180065728 (--0CDCompWindowThumbnail@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CSwitchThumbnailFactory::CreateThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        HWND a3,
        unsigned int a4,
        const struct tagSIZE *a5,
        struct tagRECT *a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v11; // r14
  void **v12; // rdi
  int v13; // edx
  int v14; // rax^4
  __int64 v15; // r12
  char v16; // al
  __int64 *v17; // r15
  CDCompWindowThumbnail *v18; // rax
  int v19; // edi
  __int64 v20; // rcx
  void **v21; // rcx
  CDCompWindowThumbnail *v23; // rbx
  int v24; // eax
  unsigned int v25; // ebx
  void **v26; // rcx
  __int64 v27; // [rsp+40h] [rbp-59h] BYREF
  CDCompWindowThumbnail *v28; // [rsp+48h] [rbp-51h] BYREF
  __int64 v29; // [rsp+50h] [rbp-49h] BYREF
  __int128 v30; // [rsp+60h] [rbp-39h]
  __int64 v31; // [rsp+70h] [rbp-29h]
  __int128 v32; // [rsp+80h] [rbp-19h] BYREF
  __int64 v33; // [rsp+90h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+3Fh]
  CDCompWindowThumbnail *v35; // [rsp+E8h] [rbp+4Fh] BYREF
  unsigned int v36; // [rsp+F8h] [rbp+5Fh]

  v36 = a4;
  v11 = a8;
  *a8 = 0LL;
  a8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 2);
    v12 = (void **)*((_QWORD *)this + 2);
    a8 = v12;
LABEL_3:
    v13 = 0;
    v27 = 0LL;
    if ( a5 )
    {
      v35 = (CDCompWindowThumbnail *)*a5;
      v14 = HIDWORD(v35);
      v27 = (__int64)v35;
      v13 = (int)v35;
    }
    else
    {
      v14 = HIDWORD(v27);
    }
    v15 = *((_QWORD *)this + 4);
    if ( v13 <= 0 || (v16 = 0, v14 <= 0) )
      v16 = 1;
    v17 = &v27;
    if ( v16 )
      v17 = 0LL;
    *(_QWORD *)&v30 = *((_QWORD *)this + 5);
    *((_QWORD *)&v30 + 1) = a3;
    v31 = v36;
    *v11 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v35 = 0LL;
    v18 = (CDCompWindowThumbnail *)operator new(0x280uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v18 )
    {
      v23 = CDCompWindowThumbnail::CDCompWindowThumbnail(v18);
      v28 = v23;
      v29 = 0LL;
      v32 = v30;
      v33 = v31;
      v19 = CDCompWindowThumbnail::RuntimeClassInitialize(v23, &v32, v17, a6, v12, v15, this);
      if ( v19 < 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v29);
      }
      else
      {
        if ( v23 )
          (*(void (__fastcall **)(CDCompWindowThumbnail *))(*(_QWORD *)v23 + 8LL))(v23);
        v35 = v23;
        if ( v23 )
        {
          (*(void (__fastcall **)(CDCompWindowThumbnail *))(*(_QWORD *)v23 + 16LL))(v23);
          v23 = v35;
        }
        v19 = (**(__int64 (__fastcall ***)(CDCompWindowThumbnail *, const struct _GUID *, void **))v23)(v23, a7, v11);
      }
    }
    else
    {
      v19 = -2147024882;
    }
    v20 = (__int64)v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( v19 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v19);
    v21 = a8;
    if ( a8 )
    {
      a8 = 0LL;
      (*((void (__fastcall **)(void **))*v21 + 2))(v21);
    }
    return (unsigned int)v19;
  }
  v24 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, void ***))a2)(
          a2,
          &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
          &a8);
  v25 = v24;
  if ( v24 >= 0 )
  {
    v12 = a8;
    goto LABEL_3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
    (const char *)(unsigned int)v24);
  v26 = a8;
  if ( a8 )
  {
    a8 = 0LL;
    (*((void (__fastcall **)(void **))*v26 + 2))(v26);
  }
  return v25;
}
