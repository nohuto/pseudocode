/*
 * XREFs of ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180016CEC
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18000DD60 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180014C90 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1801BB9C8 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x1800171F0 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800188F0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180018F34 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z @ 0x180019508 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ @ 0x1801424F0 (--1-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ.c)
 *     ??4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z @ 0x18015A470 (--4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??$?RV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@QEBAXPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18016090C (--$-RV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall DesktopData::GetDataForTracelog(DesktopData *this, struct DesktopDataForTracelog *a2)
{
  DesktopData *v2; // r14
  unsigned __int64 v3; // r12
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx
  bool v6; // cf
  unsigned __int64 v7; // rbx
  unsigned __int64 *v8; // rax
  unsigned __int64 *v9; // r13
  char *v10; // rsi
  unsigned __int64 v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  unsigned __int64 v14; // rbx
  _DWORD *v15; // rax
  _DWORD *v16; // r15
  unsigned int v17; // r13d
  _QWORD *v18; // r14
  __int64 v19; // rdx
  unsigned __int64 v20; // r8
  float v21; // xmm4_4
  __int64 v22; // rcx
  float v23; // xmm3_4
  float v24; // xmm2_4
  float v25; // xmm0_4
  float v26; // xmm1_4
  int v27; // r13d
  void *v28; // rbx
  int v29; // eax
  LPVOID *v30; // rax
  __int64 *DesktopKey; // rax
  __int64 v32; // rbx
  unsigned __int64 *v33; // r13
  const unsigned __int16 *v34; // rdx
  __int64 *cotaskmem_string_nothrow; // rax
  __int64 v36; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // [rsp+28h] [rbp-79h]
  LPVOID pv; // [rsp+40h] [rbp-61h] BYREF
  LPVOID v42; // [rsp+48h] [rbp-59h] BYREF
  void *v43; // [rsp+50h] [rbp-51h]
  DesktopData *v44; // [rsp+58h] [rbp-49h]
  struct DesktopDataForTracelog *v45; // [rsp+60h] [rbp-41h]
  char *v46; // [rsp+68h] [rbp-39h]
  _QWORD *v47; // [rsp+70h] [rbp-31h]
  __int64 v48; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v49[2]; // [rsp+80h] [rbp-21h] BYREF
  __int128 v50; // [rsp+90h] [rbp-11h]
  _DWORD *v51; // [rsp+A0h] [rbp-1h]
  _DWORD *v52; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v45 = a2;
  v2 = this;
  v44 = this;
  v3 = 0LL;
  v48 = 0LL;
  v49[0] = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v4 = *((_QWORD *)this + 5);
  v5 = 8 * v4;
  if ( !is_mul_ok(v4, 8uLL) )
    v5 = -1LL;
  v6 = __CFADD__(v5, 8LL);
  v7 = v5 + 8;
  if ( v6 )
    v7 = -1LL;
  v8 = (unsigned __int64 *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v43 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, v7);
    *v9 = v4;
    v10 = (char *)(v9 + 1);
    `eh vector constructor iterator'(
      v9 + 1,
      8uLL,
      v4,
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
  }
  else
  {
    v10 = 0LL;
    v43 = (void *)-8LL;
  }
  v46 = v10;
  if ( v10 )
  {
    v11 = 16LL * *((_QWORD *)v2 + 5);
    if ( !is_mul_ok(*((_QWORD *)v2 + 5), 0x10uLL) )
      v11 = -1LL;
    v12 = operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
      memset_0(v12, 0, v11);
    else
      v13 = 0LL;
    v47 = v13;
    if ( v13 )
    {
      v14 = 4LL * *((_QWORD *)v2 + 5);
      if ( !is_mul_ok(*((_QWORD *)v2 + 5), 4uLL) )
        v14 = -1LL;
      v15 = operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v15;
      if ( v15 )
        memset_0(v15, 0, v14);
      else
        v16 = 0LL;
      v52 = v16;
      if ( v16 )
      {
        v17 = 1;
        while ( v3 < *((_QWORD *)v2 + 5) )
        {
          v18 = *(_QWORD **)(*((_QWORD *)v2 + 4) + 8 * v3);
          v42 = v18;
          v19 = 2 * v3;
          v13[v19] = 0LL;
          v13[v19 + 1] = 0LL;
          v20 = 0LL;
          v21 = 0.0;
          while ( v20 < v18[9] )
          {
            v22 = *(_QWORD *)(v18[8] + 8 * v20);
            v23 = *(float *)(v22 + 8);
            v24 = *(float *)(v22 + 12);
            v25 = v23 + 1.0;
            v26 = v24 + 1.0;
            if ( v20 )
            {
              v23 = fminf(v23, v21);
              v24 = fminf(v24, *((float *)&v13[2 * v3] + 1));
              v25 = fmaxf(v25, *(float *)&v13[2 * v3 + 1]);
              v26 = fmaxf(v26, *((float *)&v13[2 * v3 + 1] + 1));
            }
            v21 = v23;
            *(float *)&v13[2 * v3] = v23;
            *((float *)&v13[2 * v3] + 1) = v24;
            *(float *)&v13[2 * v3 + 1] = v25;
            *((float *)&v13[2 * v3 + 1] + 1) = v26;
            ++v20;
          }
          wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, 0xDuLL);
          v27 = v17 | 2;
          v28 = pv;
          v2 = v44;
          if ( pv )
          {
            v40 = *((_DWORD *)v42 + 6);
            v29 = StringCchPrintfW(
                    (unsigned __int16 *)pv,
                    0xDuLL,
                    *((const unsigned __int16 **)v42 + 6),
                    *((unsigned int *)v42 + 10));
            if ( v29 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x4B,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
                (const char *)(unsigned int)v29,
                v40);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(&pv);
            }
            v28 = pv;
          }
          v30 = (LPVOID *)&v10[8 * v3];
          if ( v30 != &pv )
          {
            if ( *v30 )
            {
              wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v30);
              v30 = (LPVOID *)&v10[8 * v3];
            }
            *v30 = v28;
            v28 = 0LL;
            pv = 0LL;
          }
          v17 = v27 & 0xFFFFFFFD;
          if ( v28 )
            CoTaskMemFree(v28);
          if ( *((_QWORD *)v2 + 11) && *((DesktopData **)v2 + 11) != v2 )
            v16[v3] = *(_DWORD *)(*((_QWORD *)v2 + 8) + 4 * v3);
          ++v3;
        }
        DesktopKey = (__int64 *)DesktopData::GetDesktopKey(v2, &v42);
        v32 = *DesktopKey;
        *DesktopKey = 0LL;
        v48 = v32;
        v33 = (unsigned __int64 *)v43;
        if ( v42 )
          CoTaskMemFree(v42);
        if ( !v32 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5E,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)0x8007000ELL);
          CZeroInitNew::operator delete(v16);
          CZeroInitNew::operator delete(v13);
          `eh vector destructor iterator'(
            v10,
            8uLL,
            *v33,
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
          operator delete(v33, (const struct std::nothrow_t *)(8 * *v33 + 8));
          goto LABEL_53;
        }
        v34 = &pszStart;
        if ( *((_QWORD *)v2 + 2) )
          v34 = (const unsigned __int16 *)*((_QWORD *)v2 + 2);
        cotaskmem_string_nothrow = (__int64 *)wil::make_cotaskmem_string_nothrow(
                                                (wil *)&v42,
                                                v34,
                                                0xFFFFFFFFFFFFFFFFuLL);
        if ( v49 == cotaskmem_string_nothrow )
        {
          v36 = v49[0];
        }
        else
        {
          v36 = *cotaskmem_string_nothrow;
          v49[0] = *cotaskmem_string_nothrow;
          *cotaskmem_string_nothrow = 0LL;
        }
        if ( v42 )
          CoTaskMemFree(v42);
        if ( v36 )
        {
          v49[1] = *((_QWORD *)v2 + 5);
          *(_QWORD *)&v50 = v10;
          *((_QWORD *)&v50 + 1) = v13;
          v51 = v16;
          DesktopDataForTracelog::operator=(v45, &v48);
          DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v48);
          return 0LL;
        }
        v38 = 96LL;
      }
      else
      {
        v38 = 76LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v38,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
      wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>(&v52);
      CZeroInitNew::operator delete(v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
    }
    wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>::operator()<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      v39,
      v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_53:
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v48);
  return 2147942414LL;
}
