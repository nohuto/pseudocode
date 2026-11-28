/*
 * XREFs of ?GetActivityContextFromStore@DefaultActivityContextStore@@UEAAJAEBU_GUID@@PEAPEAVActivityContext@@@Z @ 0x1805E3A30
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18004EB70 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x1805E12C8 (-EEDBTrimGuidBracket@@YAJPEBGPEAG@Z.c)
 *     ??0ActivityContext@@QEAA@XZ @ 0x1805E5600 (--0ActivityContext@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DefaultActivityContextStore::GetActivityContextFromStore(
        DefaultActivityContextStore *this,
        const struct _GUID *a2,
        struct IUnknown **a3)
{
  HKEY v5; // rbx
  int v6; // edi
  ActivityContext *v7; // rax
  struct IUnknown *v8; // rax
  struct IUnknown *v9; // rax
  HKEY v11; // [rsp+38h] [rbp-D0h] BYREF
  struct IUnknown *v12; // [rsp+40h] [rbp-C8h] BYREF
  HKEY v13[3]; // [rsp+48h] [rbp-C0h] BYREF
  OLECHAR sz[40]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v15[40]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 v16[264]; // [rsp+108h] [rbp+0h] BYREF

  v13[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v12 = 0LL;
  v5 = 0LL;
  v11 = 0LL;
  v13[0] = 0LL;
  v16[0] = 0;
  v15[0] = 0;
  sz[0] = 0;
  if ( a3 )
  {
    if ( StringFromGUID2(a2, sz, 39) == 39 )
    {
      v6 = EEDBTrimGuidBracket(sz, (char *)v15);
      if ( v6 >= 0 )
      {
        v6 = StringCchPrintfW(v16, 260LL, L"%s\\%s\\%s", L"Software\\Microsoft\\Enrollments", L"Context", v15);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, HKEY *))(**((_QWORD **)this + 1) + 344LL))(
                 *((_QWORD *)this + 1),
                 v16,
                 131097LL,
                 v13);
          if ( v6 >= 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
              &v11,
              v13[0]);
            v7 = (ActivityContext *)operator new((DirectUI *)0x310, (const struct std::nothrow_t *)&std::nothrow);
            v13[2] = (HKEY)v7;
            if ( v7 )
              v8 = (struct IUnknown *)ActivityContext::ActivityContext(v7);
            else
              v8 = 0LL;
            if ( v8 && (ATL::AtlComPtrAssign(&v12, v8), (v9 = v12) != 0LL) )
            {
              v12 = 0LL;
              *a3 = v9;
            }
            else
            {
              v6 = -2147024882;
            }
            v5 = v11;
          }
        }
      }
    }
    else
    {
      v6 = -2147418113;
    }
  }
  else
  {
    v6 = -2147024809;
  }
  if ( v5 )
    RegCloseKey(v5);
  return (unsigned int)v6;
}
