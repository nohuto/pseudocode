/*
 * XREFs of ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1800AA200
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18008F370 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DCompThumbnailFrame::_CreateFrameVisuals(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2)
{
  float v2; // r9d
  float v3; // xmm0_4
  __int64 v4; // r12
  __int64 v6; // rax
  int v7; // r13d
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 (__fastcall *v17)(struct IDCompositionDesktopDevice *, __int64 *); // rbx
  int v18; // eax
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // r14
  int v22; // eax
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // r14
  int v26; // eax
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // r14
  int v30; // eax
  __int64 v31; // rsi
  __int64 v32; // rax
  __int64 v33; // r14
  int v34; // eax
  __int64 v35; // rax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // r15
  __int64 v42; // rsi
  int v43; // eax
  __int64 v44; // r15
  int v45; // eax
  __int64 v46; // rsi
  __int64 v47; // r15
  int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  __int64 v52; // rax
  int v53; // eax
  __int64 v54; // rax
  __int64 v55; // r13
  int v56; // eax
  int v57; // eax
  struct IDCompositionDesktopDevice *v58; // r13
  __int64 v59; // rbx
  DCompThumbnailFrame *v60; // r13
  __int64 v61; // rbx
  __int64 v62; // rbx
  __int64 v63; // rbx
  __int64 v64; // rbx
  __int64 v65; // rbx
  __int64 v66; // rbx
  __int64 v67; // rbx
  __int64 v68; // rbx
  __int64 v69; // rsi
  __int64 v71; // rsi
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rdx
  unsigned __int64 v76; // r9
  __int64 v77; // rdx
  __int64 v78; // [rsp+48h] [rbp-69h] BYREF
  int v79[2]; // [rsp+50h] [rbp-61h] BYREF
  __int64 v80; // [rsp+58h] [rbp-59h] BYREF
  __int64 v81; // [rsp+60h] [rbp-51h] BYREF
  __int64 v82; // [rsp+68h] [rbp-49h] BYREF
  int v83[2]; // [rsp+70h] [rbp-41h] BYREF
  __int64 v84; // [rsp+78h] [rbp-39h]
  DCompThumbnailFrame *v85; // [rsp+80h] [rbp-31h]
  __int64 v86; // [rsp+88h] [rbp-29h] BYREF
  struct IDCompositionDesktopDevice *v87; // [rsp+90h] [rbp-21h]
  _QWORD v88[2]; // [rsp+98h] [rbp-19h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v90; // [rsp+B0h] [rbp-1h]
  int v91; // [rsp+B8h] [rbp+7h]
  int v92; // [rsp+BCh] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = *(float *)this;
  v3 = *((float *)this + 1) * 255.0;
  v87 = a2;
  v85 = this;
  LOBYTE(v79[0]) = 0;
  v4 = 0LL;
  v81 = 0LL;
  HIBYTE(v79[0]) = (int)v3;
  BYTE2(v79[0]) = -(char)(HIBYTE(v79[0]) * LOBYTE(v2));
  BYTE1(v79[0]) = -(char)(HIBYTE(v79[0]) * BYTE1(v2));
  v6 = *(_QWORD *)a2;
  LOBYTE(v79[0]) = -(char)(HIBYTE(v79[0]) * BYTE2(v2));
  v7 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64, __int64, __int64, int, __int64 *))(v6 + 64))(
         a2,
         1LL,
         1LL,
         87LL,
         1,
         &v81);
  if ( v7 < 0 )
    goto LABEL_112;
  v8 = v81;
  v80 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int *))(*(_QWORD *)v81 + 24LL))(
         v81,
         0LL,
         &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
         &v80,
         v83);
  if ( v7 >= 0 )
  {
    v78 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v80 + 24LL))(v80, &v78);
    v82 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v78 + 320LL))(v78, &v82);
    v89 = *(_QWORD *)v83;
    HIDWORD(v90) = v83[0] + 1;
    v91 = v83[1] + 1;
    LODWORD(v90) = 0;
    v92 = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64 *, int *, int, int))(*(_QWORD *)v82 + 384LL))(
      v82,
      v80,
      0LL,
      &v89,
      v79,
      4,
      4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    v9 = v82;
    if ( v82 )
    {
      v82 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v78;
    if ( v78 )
    {
      v78 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  v11 = v80;
  if ( v80 )
  {
    v80 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v7 < 0 )
  {
LABEL_112:
    v71 = v81;
    v12 = 0LL;
    if ( v81 )
    {
      v81 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
    }
  }
  else
  {
    v12 = v81;
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_109;
  }
  v13 = *(_QWORD *)a2;
  v86 = 0LL;
  v14 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(v13 + 48))(a2, &v86);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x5A,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v14);
  }
  else
  {
    v15 = *(_QWORD *)a2;
    v16 = v86;
    v80 = 0LL;
    v17 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(v15 + 48);
    v78 = 0LL;
    v18 = v17(a2, &v78);
    v7 = v18;
    if ( v18 < 0 )
    {
      v72 = 137LL;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v78 + 120LL))(v78, v12);
      v7 = v18;
      if ( v18 < 0 )
      {
        v72 = 138LL;
      }
      else
      {
        v18 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 128LL))(v16, v78, 0LL, 0LL);
        v7 = v18;
        if ( v18 >= 0 )
        {
          v80 = v78;
          if ( v78 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 8LL))(v78);
            v19 = v78;
            v80 = v78;
            if ( v78 )
            {
              v78 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
LABEL_19:
          v20 = *(_QWORD *)a2;
          v21 = v86;
          v84 = 0LL;
          v78 = 0LL;
          v22 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(v20 + 48))(a2, &v78);
          v7 = v22;
          if ( v22 < 0 )
          {
            v73 = 137LL;
          }
          else
          {
            v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v78 + 120LL))(v78, v12);
            v7 = v22;
            if ( v22 < 0 )
            {
              v73 = 138LL;
            }
            else
            {
              v22 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 128LL))(
                      v21,
                      v78,
                      0LL,
                      0LL);
              v7 = v22;
              if ( v22 >= 0 )
              {
                v84 = v78;
                if ( v78 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 8LL))(v78);
                  v23 = v78;
                  v84 = v78;
                  if ( v78 )
                  {
                    v78 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
                  }
                }
                goto LABEL_25;
              }
              v73 = 139LL;
            }
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v73,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v22);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x5F,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v7);
LABEL_105:
            if ( v80 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
            goto LABEL_107;
          }
LABEL_25:
          v24 = *(_QWORD *)a2;
          v25 = v86;
          v81 = 0LL;
          v78 = 0LL;
          v26 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(v24 + 48))(a2, &v78);
          v7 = v26;
          if ( v26 < 0 )
          {
            v74 = 137LL;
          }
          else
          {
            v26 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v78 + 120LL))(v78, v12);
            v7 = v26;
            if ( v26 < 0 )
            {
              v74 = 138LL;
            }
            else
            {
              v26 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v25 + 128LL))(
                      v25,
                      v78,
                      0LL,
                      0LL);
              v7 = v26;
              if ( v26 >= 0 )
              {
                v81 = v78;
                if ( v78 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 8LL))(v78);
                  v27 = v78;
                  v81 = v78;
                  if ( v78 )
                  {
                    v78 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                  }
                }
                goto LABEL_31;
              }
              v74 = 139LL;
            }
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v74,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x61,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v7);
            v44 = v84;
LABEL_103:
            if ( v44 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
            goto LABEL_105;
          }
LABEL_31:
          v28 = *(_QWORD *)a2;
          v29 = v86;
          v82 = 0LL;
          v78 = 0LL;
          v30 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(v28 + 48))(a2, &v78);
          v7 = v30;
          if ( v30 < 0 )
          {
            v75 = 137LL;
          }
          else
          {
            v30 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v78 + 120LL))(v78, v12);
            v7 = v30;
            if ( v30 < 0 )
            {
              v75 = 138LL;
            }
            else
            {
              v30 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v29 + 128LL))(
                      v29,
                      v78,
                      0LL,
                      0LL);
              v7 = v30;
              if ( v30 >= 0 )
              {
                v82 = v78;
                if ( v78 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 8LL))(v78);
                  v31 = v78;
                  v82 = v78;
                  if ( v78 )
                  {
                    v78 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
                  }
                }
                goto LABEL_37;
              }
              v75 = 139LL;
            }
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v75,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v30);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x63,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v7);
            v44 = v84;
LABEL_101:
            if ( v81 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
            goto LABEL_103;
          }
LABEL_37:
          v32 = *(_QWORD *)a2;
          v33 = 0LL;
          *(_QWORD *)v79 = 0LL;
          v34 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, int *))(v32 + 88))(a2, v79);
          v7 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x97,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v34);
          }
          else
          {
            v35 = *(_QWORD *)a2;
            v78 = 0LL;
            v36 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(v35 + 80))(a2, &v78);
            v7 = v36;
            if ( v36 >= 0 )
            {
              v37 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v78 + 32LL))(v78);
              v7 = v37;
              if ( v37 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x9C,
                  (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                  (const char *)(unsigned int)v37);
              }
              else
              {
                v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v78 + 48LL))(v78);
                v7 = v38;
                if ( v38 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x9D,
                    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)(unsigned int)v38);
                }
                else
                {
                  v88[0] = v78;
                  v88[1] = *(_QWORD *)v79;
                  v39 = *(_QWORD *)a2;
                  *(_QWORD *)v83 = 0LL;
                  v40 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *, __int64, int *))(v39 + 120))(
                          a2,
                          v88,
                          2LL,
                          v83);
                  v7 = v40;
                  if ( v40 >= 0 )
                  {
                    v41 = v78;
                    v33 = *(_QWORD *)v79;
                    v42 = 0LL;
                    v4 = *(_QWORD *)v83;
                    *(_QWORD *)v79 = 0LL;
                    *(_QWORD *)v83 = 0LL;
                    if ( v78 )
                    {
                      v78 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
                      v42 = *(_QWORD *)v79;
                    }
                    if ( v42 )
                    {
                      *(_QWORD *)v79 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
                    }
                    goto LABEL_46;
                  }
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0xA1,
                    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)(unsigned int)v40);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v83);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v79);
LABEL_143:
              if ( v7 < 0 )
              {
                v76 = (unsigned int)v7;
                v77 = 107LL;
                goto LABEL_146;
              }
LABEL_46:
              v43 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v80 + 56LL))(v80, v4);
              v7 = v43;
              if ( v43 >= 0 )
              {
                v44 = v84;
                v45 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v84 + 56LL))(v84, v4);
                v7 = v45;
                if ( v45 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x6D,
                    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)(unsigned int)v45);
                  goto LABEL_95;
                }
                v46 = 0LL;
                v47 = 0LL;
                *(_QWORD *)v79 = 0LL;
                v48 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, int *))(*(_QWORD *)v87 + 88LL))(
                        v87,
                        v79);
                v7 = v48;
                if ( v48 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x97,
                    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)(unsigned int)v48);
                }
                else
                {
                  v78 = 0LL;
                  v49 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(*(_QWORD *)v87 + 80LL))(
                          v87,
                          &v78);
                  v7 = v49;
                  if ( v49 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x9A,
                      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                      (const char *)(unsigned int)v49);
                  }
                  else
                  {
                    v50 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v78 + 32LL))(v78);
                    v7 = v50;
                    if ( v50 < 0 )
                    {
                      wil::details::in1diag3::Return_HrPreRelease(
                        retaddr,
                        (void *)0x9C,
                        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                        (const char *)(unsigned int)v50);
                    }
                    else
                    {
                      v51 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v78 + 48LL))(v78);
                      v7 = v51;
                      if ( v51 < 0 )
                      {
                        wil::details::in1diag3::Return_HrPreRelease(
                          retaddr,
                          (void *)0x9D,
                          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                          (const char *)(unsigned int)v51);
                      }
                      else
                      {
                        v89 = v78;
                        v90 = *(_QWORD *)v79;
                        v52 = *(_QWORD *)v87;
                        *(_QWORD *)v83 = 0LL;
                        v53 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *, __int64, int *))(v52 + 120))(
                                v87,
                                &v89,
                                2LL,
                                v83);
                        v7 = v53;
                        if ( v53 >= 0 )
                        {
                          v54 = v78;
                          v46 = *(_QWORD *)v79;
                          v55 = 0LL;
                          v47 = *(_QWORD *)v83;
                          *(_QWORD *)v79 = 0LL;
                          *(_QWORD *)v83 = 0LL;
                          v88[0] = v78;
                          if ( v78 )
                          {
                            v78 = 0LL;
                            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v54 + 16LL))(v88[0]);
                            v55 = *(_QWORD *)v79;
                          }
                          if ( v55 )
                          {
                            *(_QWORD *)v79 = 0LL;
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
                          }
                          goto LABEL_57;
                        }
                        wil::details::in1diag3::Return_HrPreRelease(
                          retaddr,
                          (void *)0xA1,
                          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                          (const char *)(unsigned int)v53);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v83);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v79);
                if ( v7 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x71,
                    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)(unsigned int)v7);
LABEL_90:
                  if ( v47 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
                  if ( v46 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
                  goto LABEL_94;
                }
LABEL_57:
                v56 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v81 + 56LL))(v81, v47);
                v7 = v56;
                if ( v56 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x72,
                    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)(unsigned int)v56);
                }
                else
                {
                  v57 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v82 + 56LL))(v82, v47);
                  v7 = v57;
                  if ( v57 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x73,
                      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                      (const char *)(unsigned int)v57);
                  }
                  else
                  {
                    v58 = v87;
                    if ( *((struct IDCompositionDesktopDevice **)v85 + 6) != v87 )
                    {
                      (*(void (__fastcall **)(struct IDCompositionDesktopDevice *))(*(_QWORD *)v87 + 8LL))(v87);
                      v59 = *((_QWORD *)v85 + 6);
                      *((_QWORD *)v85 + 6) = v58;
                      if ( v59 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
                    }
                    v88[0] = v86;
                    if ( v86 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 8LL))(v86);
                    v60 = v85;
                    v61 = *((_QWORD *)v85 + 8);
                    *((_QWORD *)v85 + 8) = v88[0];
                    if ( v61 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
                      v60 = v85;
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 8LL))(v80);
                    v62 = *((_QWORD *)v60 + 12);
                    *((_QWORD *)v60 + 12) = v80;
                    if ( v62 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
                      v60 = v85;
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 8LL))(v84);
                    v63 = *((_QWORD *)v60 + 10);
                    *((_QWORD *)v60 + 10) = v84;
                    if ( v63 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
                      v60 = v85;
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 8LL))(v81);
                    v64 = *((_QWORD *)v60 + 9);
                    *((_QWORD *)v60 + 9) = v81;
                    if ( v64 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
                      v60 = v85;
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 8LL))(v82);
                    v65 = *((_QWORD *)v60 + 11);
                    *((_QWORD *)v60 + 11) = v82;
                    if ( v65 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
                      v60 = v85;
                    }
                    if ( *((_QWORD *)v60 + 7) != v12 )
                    {
                      if ( v12 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
                      v66 = *((_QWORD *)v60 + 7);
                      *((_QWORD *)v60 + 7) = v12;
                      if ( v66 )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
                        v60 = v85;
                      }
                    }
                    if ( *((_QWORD *)v60 + 13) != v33 )
                    {
                      if ( v33 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
                      v67 = *((_QWORD *)v60 + 13);
                      *((_QWORD *)v60 + 13) = v33;
                      if ( v67 )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
                        v60 = v85;
                      }
                    }
                    if ( *((_QWORD *)v60 + 14) != v46 )
                    {
                      if ( v46 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 8LL))(v46);
                      v68 = *((_QWORD *)v60 + 14);
                      *((_QWORD *)v60 + 14) = v46;
                      if ( v68 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
                    }
                    v7 = 0;
                  }
                }
                goto LABEL_90;
              }
              v76 = (unsigned int)v43;
              v77 = 108LL;
LABEL_146:
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)v77,
                (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                (const char *)v76);
LABEL_94:
              v44 = v84;
LABEL_95:
              if ( v4 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
              if ( v33 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
              if ( v82 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
              goto LABEL_101;
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x9A,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v36);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v79);
          goto LABEL_143;
        }
        v72 = 139LL;
      }
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v72,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
    if ( v7 >= 0 )
      goto LABEL_19;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x5D,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v7);
  }
LABEL_107:
  v69 = v86;
  if ( v86 )
  {
    v86 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
  }
LABEL_109:
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v7;
}
