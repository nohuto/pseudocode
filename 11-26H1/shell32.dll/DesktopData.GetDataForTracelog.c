/*
 * XREFs of ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ??$?RV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@QEBAXPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ??1?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ
 *     ??1DesktopDataForTracelog@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ??4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall DesktopData::GetDataForTracelog(DesktopData *this, struct DesktopDataForTracelog *a2)
{
  DesktopData *v2; // r14
  unsigned __int64 v3; // r12
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx
  bool v6; // cf
  SIZE_T v7; // rbx
  char *v8; // rax
  char *v9; // r13
  char *v10; // rsi
  SIZE_T v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  SIZE_T v14; // rbx
  void *v15; // rax
  const char *v16; // r9
  void *v17; // r15
  unsigned int v18; // r13d
  _QWORD *v19; // r14
  __int64 v20; // rdx
  unsigned __int64 v21; // r8
  float v22; // xmm4_4
  __int64 v23; // rcx
  float v24; // xmm3_4
  float v25; // xmm2_4
  float v26; // xmm0_4
  float v27; // xmm1_4
  int v28; // r13d
  void *v29; // rbx
  int v30; // eax
  LPVOID *v31; // rax
  LPVOID *DesktopKey; // rax
  const char *v33; // r9
  void *v34; // rbx
  __int64 *v35; // r13
  const unsigned __int16 *v36; // rdx
  wil *cotaskmem_string_nothrow; // rax
  __int64 v38; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  void (*v42)(void *); // [rsp+28h] [rbp-79h]
  __int64 v43; // [rsp+30h] [rbp-71h]
  __int64 v44; // [rsp+38h] [rbp-69h]
  LPVOID pv; // [rsp+40h] [rbp-61h] BYREF
  LPVOID v46; // [rsp+48h] [rbp-59h] BYREF
  void *v47; // [rsp+50h] [rbp-51h]
  DesktopData *v48; // [rsp+58h] [rbp-49h]
  struct DesktopDataForTracelog *v49; // [rsp+60h] [rbp-41h]
  char *v50; // [rsp+68h] [rbp-39h]
  _QWORD *v51; // [rsp+70h] [rbp-31h]
  void *v52; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v53[2]; // [rsp+80h] [rbp-21h] BYREF
  __int128 v54; // [rsp+90h] [rbp-11h]
  void *v55; // [rsp+A0h] [rbp-1h]
  void *v56; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v49 = a2;
  v2 = this;
  v48 = this;
  v3 = 0LL;
  v52 = 0LL;
  v53[0] = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v4 = *((_QWORD *)this + 5);
  v5 = 8 * v4;
  if ( !is_mul_ok(v4, 8uLL) )
  {
    v5 = -1LL;
  }
  v6 = __CFADD__(v5, 8LL);
  v7 = v5 + 8;
  if ( v6 )
  {
    v7 = -1LL;
  }
  v8 = (char *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v47 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, v7);
    *(_QWORD *)v9 = v4;
    v10 = v9 + 8;
    v42 = (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>;
    `eh vector constructor iterator'(
      v9 + 8,
      8LL,
      v4,
      (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  }
  else
  {
    v10 = 0LL;
    v47 = (void *)-8LL;
  }
  v50 = v10;
  if ( v10 )
  {
    v11 = 16LL * *((_QWORD *)v2 + 5);
    if ( !is_mul_ok(*((_QWORD *)v2 + 5), 0x10uLL) )
    {
      v11 = -1LL;
    }
    v12 = operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      memset_0(v12, 0, v11);
    }
    else
    {
      v13 = 0LL;
    }
    v51 = v13;
    if ( v13 )
    {
      v14 = 4LL * *((_QWORD *)v2 + 5);
      if ( !is_mul_ok(*((_QWORD *)v2 + 5), 4uLL) )
      {
        v14 = -1LL;
      }
      v15 = operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
      v17 = v15;
      if ( v15 )
      {
        memset_0(v15, 0, v14);
      }
      else
      {
        v17 = 0LL;
      }
      v56 = v17;
      if ( v17 )
      {
        v18 = 1;
        while ( v3 < *((_QWORD *)v2 + 5) )
        {
          v19 = *(_QWORD **)(*((_QWORD *)v2 + 4) + 8 * v3);
          v46 = v19;
          v20 = 2 * v3;
          v13[v20] = 0LL;
          v13[v20 + 1] = 0LL;
          v21 = 0LL;
          v22 = 0.0;
          while ( v21 < v19[9] )
          {
            v23 = *(_QWORD *)(v19[8] + 8 * v21);
            v24 = *(float *)(v23 + 8);
            v25 = *(float *)(v23 + 12);
            v26 = v24 + 1.0;
            v27 = v25 + 1.0;
            if ( v21 )
            {
              v24 = fminf(v24, v22);
              v25 = fminf(v25, *((float *)&v13[2 * v3] + 1));
              v26 = fmaxf(v26, *(float *)&v13[2 * v3 + 1]);
              v27 = fmaxf(v27, *((float *)&v13[2 * v3 + 1] + 1));
            }
            v22 = v24;
            *(float *)&v13[2 * v3] = v24;
            *((float *)&v13[2 * v3] + 1) = v25;
            *(float *)&v13[2 * v3 + 1] = v26;
            *((float *)&v13[2 * v3 + 1] + 1) = v27;
            ++v21;
          }
          wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, 0xDuLL, v16);
          v28 = v18 | 2;
          LODWORD(v44) = v28;
          v29 = pv;
          v2 = v48;
          if ( pv )
          {
            LODWORD(v43) = *((_DWORD *)v46 + 7);
            LODWORD(v42) = *((_DWORD *)v46 + 6);
            v30 = StringCchPrintfW(
                    (unsigned __int16 *)pv,
                    0xDuLL,
                    *((const unsigned __int16 **)v46 + 6),
                    *((unsigned int *)v46 + 10),
                    v42,
                    v43,
                    v44);
            if ( v30 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                75LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
                (const char *)(unsigned int)v30);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(&pv);
            }
            v29 = pv;
          }
          v31 = (LPVOID *)&v10[8 * v3];
          if ( v31 != &pv )
          {
            if ( *v31 )
            {
              wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v31);
              v31 = (LPVOID *)&v10[8 * v3];
            }
            *v31 = v29;
            v29 = 0LL;
            pv = 0LL;
          }
          v18 = v28 & 0xFFFFFFFD;
          if ( v29 )
          {
            CoTaskMemFree(v29);
          }
          if ( *((_QWORD *)v2 + 11) && *((DesktopData **)v2 + 11) != v2 )
          {
            *((_DWORD *)v17 + v3) = *(_DWORD *)(*((_QWORD *)v2 + 8) + 4 * v3);
          }
          ++v3;
        }
        DesktopKey = DesktopData::GetDesktopKey((__int64)v2, &v46);
        v34 = *DesktopKey;
        *DesktopKey = 0LL;
        v52 = v34;
        v35 = (__int64 *)v47;
        if ( v46 )
        {
          CoTaskMemFree(v46);
        }
        if ( !v34 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            94LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)0x8007000ELL);
          CZeroInitNew::operator delete(v17);
          CZeroInitNew::operator delete(v13);
          `eh vector destructor iterator'(
            v10,
            8LL,
            *v35,
            (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
          operator delete(v35, (const struct std::nothrow_t *)(8 * *v35 + 8));
          goto LABEL_53;
        }
        v36 = &pszStart;
        if ( *((_QWORD *)v2 + 2) )
        {
          v36 = (const unsigned __int16 *)*((_QWORD *)v2 + 2);
        }
        cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow((wil *)&v46, v36, 0xFFFFFFFFFFFFFFFFuLL, v33);
        if ( v53 == (_QWORD *)cotaskmem_string_nothrow )
        {
          v38 = v53[0];
        }
        else
        {
          v38 = *(_QWORD *)cotaskmem_string_nothrow;
          v53[0] = *(_QWORD *)cotaskmem_string_nothrow;
          *(_QWORD *)cotaskmem_string_nothrow = 0LL;
        }
        if ( v46 )
        {
          CoTaskMemFree(v46);
        }
        if ( v38 )
        {
          v53[1] = *((_QWORD *)v2 + 5);
          *(_QWORD *)&v54 = v10;
          *((_QWORD *)&v54 + 1) = v13;
          v55 = v17;
          DesktopDataForTracelog::operator=((__int64)v49, (__int64 *)&v52);
          DesktopDataForTracelog::~DesktopDataForTracelog(&v52);
          return 0LL;
        }
        v40 = 96LL;
      }
      else
      {
        v40 = 76LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v40,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
      wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>(&v56);
      CZeroInitNew::operator delete(v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        74LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
    }
    wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>::operator()<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      v41,
      v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      72LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_53:
  DesktopDataForTracelog::~DesktopDataForTracelog(&v52);
  return 2147942414LL;
}
