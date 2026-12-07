/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 * Callers:
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ
 *     ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ
 * Callees:
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        void **a1,
        __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  const char *v6; // r9
  unsigned __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rax
  char *v10; // rdi
  __int64 v11; // rdi
  char *v12; // rax
  char *v13; // rbx
  __int64 v14; // rcx
  size_t v16; // rdi
  unsigned __int64 v17; // rdi
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // esi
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
  {
    __fastfail(7u);
  }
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
    v7 = v22;
    if ( v22 > 0x100 )
    {
      while ( 1 )
      {
        v17 = v7;
        v18 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                (char *)&pv,
                0LL,
                v7 - 1,
                v6);
        v19 = v18;
        if ( v18 < 0 )
        {
          break;
        }
        v13 = (char *)pv;
        v20 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
                a2,
                pv,
                v17,
                &v22);
        if ( v20 < 0 )
        {
          if ( v13 )
          {
            CoTaskMemFree(v13);
          }
          wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
          return (unsigned int)v20;
        }
        v7 = v22;
        if ( v22 <= v17 )
        {
          goto LABEL_21;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        375LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)(unsigned int)v18);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
      return v19;
    }
    else
    {
      v8 = v22 - 1;
      v9 = 0x7FFFFFFFLL;
      if ( v22 - 1 < 0x7FFFFFFF && (v9 = v22 - 1, v22 == 1) )
      {
        v10 = Src;
      }
      else
      {
        v10 = Src;
        do
        {
          if ( !*(_WORD *)v10 )
          {
            break;
          }
          v10 += 2;
          --v9;
        }
        while ( v9 );
      }
      v11 = (v10 - Src) >> 1;
      if ( !v22 )
      {
        v8 = v11;
      }
      v12 = (char *)CoTaskMemAlloc(2 * v8 + 2);
      v13 = v12;
      if ( v12 )
      {
        v16 = 2 * v11;
        if ( v16 )
        {
          if ( 2 * v8 + 2 < v16 )
          {
            memset_0(v12, 0, 2 * v8 + 2);
            *(_DWORD *)_o__errno() = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v12, Src, v16);
          }
        }
        *(_WORD *)&v13[v16] = 0;
        *(_WORD *)&v13[2 * v8] = 0;
LABEL_21:
        pv = v13;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          a1,
          &pv);
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          364LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
          (const char *)0x8007000ELL);
        v14 = *(_QWORD *)(a2 + 112);
        if ( v14 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
        }
        return 2147942414LL;
      }
    }
  }
}
