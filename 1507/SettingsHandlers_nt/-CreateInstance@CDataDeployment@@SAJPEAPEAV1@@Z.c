/*
 * XREFs of ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x18020B194
 * Callers:
 *     ?OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ @ 0x180113950 (-OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180086608 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009F5D0 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??0CDataDeployment@@IEAA@XZ @ 0x18020A8AC (--0CDataDeployment@@IEAA@XZ.c)
 *     ?_Delete@?$unique_ptr@VCUpdateSearcher@@U?$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ @ 0x18020BB54 (-_Delete@-$unique_ptr@VCUpdateSearcher@@U-$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ.c)
 *     ?CreateSession@WUUtil@@YA?AV?$CComPtr@UIUpdateSession@@@ATL@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180213A1C (-CreateSession@WUUtil@@YA-AV-$CComPtr@UIUpdateSession@@@ATL@@AEBV-$basic_string@GU-$char_traits@.c)
 *     ??0CUpdateSearcher@@QEAA@AEAV?$CComPtr@UIUpdateSession@@@ATL@@@Z @ 0x180214210 (--0CUpdateSearcher@@QEAA@AEAV-$CComPtr@UIUpdateSession@@@ATL@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDataDeployment::CreateInstance(struct CDataDeployment **a1)
{
  struct CDataDeployment **v1; // r14
  CDataDeployment *v2; // rax
  unsigned int v3; // esi
  struct IUnknown **v4; // rax
  struct IUnknown **v5; // rcx
  struct CDataDeployment **v6; // rax
  __int64 v7; // rdi
  __int64 *v8; // rbx
  unsigned int v9; // edx
  __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  struct CDataDeployment **v12; // [rsp+28h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-48h]
  ATL::CAtlException *v14; // [rsp+38h] [rbp-40h] BYREF
  long *v15; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-30h] BYREF

  v13 = -2LL;
  v1 = a1;
  v12 = a1;
  v2 = (CDataDeployment *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64)v2;
  if ( v2 )
    v2 = CDataDeployment::CDataDeployment(v2);
  *v1 = v2;
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = 0;
  try
  {
    std::wstring::wstring((__int64)v16);
    v4 = (struct IUnknown **)WUUtil::CreateSession(&v11, v16);
    v5 = (struct IUnknown **)((char *)*v1 + 56);
    if ( *v5 != *v4 )
      ATL::AtlComPtrAssign(v5, *v4);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    std::wstring::_Tidy(v16, 1, 0LL);
  }
  catch ( long *v15 )
  {
    LODWORD(v11) = *(_DWORD *)v15;
    goto LABEL_11;
  }
  catch ( ATL::CAtlException *v14 )
  {
    LODWORD(v11) = *(_DWORD *)v14;
LABEL_11:
    v3 = v11;
    if ( (int)v11 < 0 )
      return v3;
    v1 = v12;
  }
  v6 = (struct CDataDeployment **)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( v6 )
    v7 = CUpdateSearcher::CUpdateSearcher(v6, (char *)*v1 + 56);
  else
    v7 = 0LL;
  v11 = v7;
  v8 = (__int64 *)((char *)*v1 + 64);
  if ( v8 != &v11 )
  {
    v11 = 0LL;
    if ( v7 != *v8 )
    {
      std::unique_ptr<CUpdateSearcher>::_Delete(v8);
      *v8 = v7;
    }
  }
  std::unique_ptr<CUpdateSearcher>::_Delete(&v11);
  v9 = v3;
  if ( !*((_QWORD *)*v1 + 8) )
    return (unsigned int)-2147024882;
  return v9;
}
