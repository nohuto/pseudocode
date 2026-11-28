/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x140006B20
 * Callers:
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x140006924 (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ @ 0x140006A20 (-Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x140006ED0 (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x1400271C0 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x140031CF0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x1400392FC (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1400568D2 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rax
  char *v9; // rdi
  __int64 v10; // rdi
  char *v11; // rax
  char *v12; // rbx
  __int64 v13; // rcx
  size_t v15; // rdi
  unsigned __int64 v16; // rdi
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // esi
  int v20; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 *v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE *v25; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE Src[512]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  pv = 0LL;
  memset_0(Src, 0, sizeof(Src));
  v4 = *(_QWORD *)(a2 + 112);
  v23 = &v22;
  v25 = Src;
  v22 = 0LL;
  v24 = 256LL;
  if ( !v4 )
    __fastfail(7u);
  v5 = (*(__int64 (__fastcall **)(__int64, _BYTE **, __int64 *, unsigned __int64 **))(*(_QWORD *)v4 + 32LL))(
         v4,
         &v25,
         &v24,
         &v23);
  if ( v5 < 0 )
  {
    wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
    return (unsigned int)v5;
  }
  else
  {
    v6 = v22;
    if ( v22 > 0x100 )
    {
      while ( 1 )
      {
        v16 = v6;
        v17 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                &pv,
                0LL,
                v6 - 1);
        v18 = v17;
        if ( v17 < 0 )
          break;
        v12 = (char *)pv;
        v19 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
                a2,
                pv,
                v16,
                &v22);
        if ( v19 < 0 )
        {
          if ( v12 )
            CoTaskMemFree(v12);
          wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
          return (unsigned int)v19;
        }
        v6 = v22;
        if ( v22 <= v16 )
          goto LABEL_21;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x177,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)(unsigned int)v17,
        v20);
      if ( pv )
        CoTaskMemFree(pv);
      wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
      return v18;
    }
    else
    {
      v7 = v22 - 1;
      v8 = 0x7FFFFFFFLL;
      if ( v22 - 1 < 0x7FFFFFFF && (v8 = v22 - 1, v22 == 1) )
      {
        v9 = Src;
      }
      else
      {
        v9 = Src;
        do
        {
          if ( !*(_WORD *)v9 )
            break;
          v9 += 2;
          --v8;
        }
        while ( v8 );
      }
      v10 = (v9 - Src) >> 1;
      if ( !v22 )
        v7 = v10;
      v11 = (char *)CoTaskMemAlloc(2 * v7 + 2);
      v12 = v11;
      if ( v11 )
      {
        v15 = 2 * v10;
        if ( v15 )
        {
          if ( 2 * v7 + 2 < v15 )
          {
            memset_0(v11, 0, 2 * v7 + 2);
            *(_DWORD *)_o__errno() = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v11, Src, v15);
          }
        }
        *(_WORD *)&v12[v15] = 0;
        *(_WORD *)&v12[2 * v7] = 0;
LABEL_21:
        pv = v12;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          a1,
          &pv);
        if ( pv )
          CoTaskMemFree(pv);
        wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16C,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
          (const char *)0x8007000ELL,
          v20);
        v13 = *(_QWORD *)(a2 + 112);
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
        return 2147942414LL;
      }
    }
  }
}
