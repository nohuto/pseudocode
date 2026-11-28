/*
 * XREFs of ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x1800028CC
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800027A0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x1800031AC (-IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z.c)
 *     ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x180003230 (-GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1800034B4 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800BA1D4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?AddRef@CAssocHandler@@UEAAKXZ @ 0x1800BEB40 (-AddRef@CAssocHandler@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CEnumHandlers::_HandleNewAssoc(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  int v6; // r12d
  _DWORD *v7; // rax
  int v8; // eax
  unsigned int (__fastcall *v9)(CAssocHandler *__hidden); // rdi
  unsigned int *v10; // rsi
  CAssocHandler *Ptr; // r15
  char *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rbx
  char *v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rbx
  CAssocHandler *v22; // rcx
  const WCHAR *v23; // rdx
  const WCHAR *v24; // rcx
  PCWSTR v25; // [rsp+20h] [rbp-58h] BYREF
  PCWSTR v26; // [rsp+28h] [rbp-50h] BYREF
  unsigned int *v27; // [rsp+30h] [rbp-48h]
  struct IAssocHandler **v28; // [rsp+38h] [rbp-40h]
  PCWSTR psz1; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF
  PCWSTR psz2; // [rsp+50h] [rbp-28h] BYREF
  LPVOID v32; // [rsp+58h] [rbp-20h] BYREF

  *a3 = 0LL;
  v27 = a4;
  v28 = a3;
  v6 = 0;
  if ( !*a2 )
    return;
  do
  {
    v7 = (_DWORD *)*((_QWORD *)this + 91);
    v8 = v7 ? *v7 : 0;
    if ( v6 >= v8 )
      break;
    Ptr = (CAssocHandler *)g_pfn_DPA_GetPtr(*((HDPA *)this + 91), v6);
    if ( Ptr )
    {
      v12 = (char *)*a2;
      psz1 = 0LL;
      psz2 = 0LL;
      v13 = *((_QWORD *)v12 + 8);
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&psz1);
      if ( (*(int (__fastcall **)(char *, __int64))(v13 + 32))((char *)*a2 + 64, v14) < 0
        || (v15 = *((_QWORD *)Ptr + 8),
            v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&psz2),
            (*(int (__fastcall **)(_QWORD *, __int64))(v15 + 32))((_QWORD *)Ptr + 8, v16) < 0)
        || StrCmpIW(psz1, psz2) )
      {
        v17 = (char *)*a2;
        v32 = 0LL;
        pv = 0LL;
        v18 = *((_QWORD *)v17 + 7);
        v19 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v32);
        if ( (*(int (__fastcall **)(char *, __int64))(v18 + 32))((char *)*a2 + 56, v19) >= 0
          && (v20 = *((_QWORD *)Ptr + 7),
              v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv),
              (*(int (__fastcall **)(_QWORD *, __int64))(v20 + 32))((_QWORD *)Ptr + 7, v21) >= 0) )
        {
          v23 = (const WCHAR *)pv;
          v24 = (const WCHAR *)v32;
LABEL_43:
          if ( !StrCmpIW(v24, v23) )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
            *a2 = 0LL;
          }
        }
        else
        {
          v22 = *a2;
          v26 = 0LL;
          v25 = 0LL;
          if ( (int)CAssocHandler::GetInternalName(v22, &v26) >= 0
            && (int)CAssocHandler::GetInternalName(Ptr, &v25) >= 0 )
          {
            v23 = v25;
            v24 = v26;
            goto LABEL_43;
          }
        }
        if ( pv )
          CoTaskMemFree(pv);
        if ( v32 )
          CoTaskMemFree(v32);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
        *a2 = 0LL;
      }
      if ( psz2 )
        CoTaskMemFree((LPVOID)psz2);
      if ( psz1 )
        CoTaskMemFree((LPVOID)psz1);
    }
    ++v6;
  }
  while ( *a2 );
  if ( *a2 )
  {
    if ( DPA_InsertPtr(*((HDPA *)this + 91), 0x7FFFFFFF, *a2) == -1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
      *a2 = 0LL;
    }
    else
    {
      v9 = *(unsigned int (__fastcall **)(CAssocHandler *__hidden))(*(_QWORD *)*a2 + 8LL);
      if ( v9 == CAssocHandler::AddRef )
        CAssocHandler::AddRef(*a2);
      else
        v9(*a2);
      if ( *a2 )
      {
        if ( (*((_DWORD *)this + 181) & 1) != 0
          && CAssocHandler::IsRecommendedNew(*a2, (*((_DWORD *)this + 181) & 0x4000) == 0) == 1 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
          *a2 = 0LL;
        }
        if ( *a2 )
        {
          if ( (*((_DWORD *)this + 181) & 0x1000) != 0
            && !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)*a2 + 8) + 24LL))((char *)*a2 + 64) )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
            *a2 = 0LL;
          }
          if ( *a2 )
          {
            if ( (unsigned int)CAssocHandler::IsRestricted(*a2) )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
              *a2 = 0LL;
            }
            if ( *a2 )
            {
              v10 = v27;
              *v28 = (struct IAssocHandler *)((char *)*a2 + 16);
              ++*v10;
            }
          }
        }
      }
    }
  }
}
