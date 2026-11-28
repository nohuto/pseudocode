/*
 * XREFs of ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180214C14
 * Callers:
 *     ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x18020AEA0 (-BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009F5D0 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x1800FE490 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18010B920 (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x180213994 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ?CreateUpdateSearcher@WUUtil@@YA?AV?$CComPtr@UIUpdateSearcher@@@ATL@@V?$CComPtr@UIUpdateSession@@@3@_N@Z @ 0x180213B08 (-CreateUpdateSearcher@WUUtil@@YA-AV-$CComPtr@UIUpdateSearcher@@@ATL@@V-$CComPtr@UIUpdateSession@.c)
 *     ?BeginSearch@@YA?AV?$CComPtr@UISearchJob@@@ATL@@V?$CComPtr@UIUpdateSearcher@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CComPtr@VCSearchCompletedCallback@@@2@@Z @ 0x18021452C (-BeginSearch@@YA-AV-$CComPtr@UISearchJob@@@ATL@@V-$CComPtr@UIUpdateSearcher@@@2@AEBV-$basic_stri.c)
 *     ?CreateInstance@CSearchCompletedCallback@@SA?AV?$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV?$function@$$A6AJPEAUISearchJob@@@Z@std@@@Z @ 0x1802146F4 (-CreateInstance@CSearchCompletedCallback@@SA-AV-$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV-$.c)
 *     ?_Reset@?$_Func_class@XAEAV?$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@std@@U34@U34@U34@U34@@std@@IEAAXAEBV12@@Z @ 0x1802151E4 (-_Reset@-$_Func_class@XAEAV-$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@std@@U34@U34@U34@U34@@std@.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CUpdateSearcher::StartSearch(RTL_SRWLOCK *a1, const OLECHAR *a2, RTL_SRWLOCK *a3)
{
  RTL_SRWLOCK *v4; // r14
  RTL_SRWLOCK *v5; // rbx
  unsigned int v7; // r13d
  struct IUnknown *v8; // rdx
  struct IUnknown **updated; // rax
  struct IUnknown **v10; // rax
  struct IUnknown **v11; // rax
  RTL_SRWLOCK *v12; // rbx
  RTL_SRWLOCK *v13; // rdi
  __int64 v14; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD *v15; // [rsp+28h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp-98h] BYREF
  RTL_SRWLOCK *v17; // [rsp+38h] [rbp-90h]
  RTL_SRWLOCK *v18; // [rsp+40h] [rbp-88h]
  const OLECHAR *v19; // [rsp+48h] [rbp-80h]
  __int64 v20; // [rsp+50h] [rbp-78h]
  RTL_SRWLOCK *v21; // [rsp+58h] [rbp-70h]
  long *v22[2]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v23[4]; // [rsp+70h] [rbp-58h] BYREF

  v20 = -2LL;
  v19 = a2;
  v4 = a1;
  v17 = a1;
  v5 = a1 + 9;
  v16 = a1 + 9;
  AcquireSRWLockExclusive(a1 + 9);
  if ( LODWORD(v4[10].Ptr) )
  {
    ReleaseSRWLockExclusive(v5);
    return 1LL;
  }
  LODWORD(v4[10].Ptr) = 1;
  ReleaseSRWLockExclusive(v5);
  v7 = 0;
  try
  {
    v21 = v4 + 2;
    AcquireSRWLockExclusive(v4 + 2);
    if ( !v4[1].Ptr )
    {
      v16 = (RTL_SRWLOCK *)&v14;
      ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v14, (__int64)v4->Ptr);
      updated = (struct IUnknown **)WUUtil::CreateUpdateSearcher(&v15, &v14, 1);
      v8 = *updated;
      if ( v4[1].Ptr != *updated )
        ATL::AtlComPtrAssign((struct IUnknown **)&v4[1], v8);
      if ( v15 )
        (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
    }
    if ( &v4[5] != a3 )
    {
      std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)&v4[5],
        (__int64)v8);
      std::_Func_class<void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
        &v4[5],
        a3);
    }
    v15 = v23;
    v16 = (RTL_SRWLOCK *)v23;
    v23[0] = &std::_Func_impl<std::_Callable_obj<_lambda_bbdfe2ddad2c7085e4957879f9638f94_,0>,std::allocator<std::_Func_class<long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v23[1] = v4;
    v23[3] = v23;
    v10 = (struct IUnknown **)CSearchCompletedCallback::CreateInstance(&v14, (__int64)v23);
    if ( v4[4].Ptr != *v10 )
      ATL::AtlComPtrAssign((struct IUnknown **)&v4[4], *v10);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)v23);
    v22[1] = (long *)&v14;
    v18 = (RTL_SRWLOCK *)&v15;
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v14, (__int64)v4[4].Ptr);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v15, (__int64)v4[1].Ptr);
    v11 = (struct IUnknown **)BeginSearch(&v16, &v15, v19, &v14);
    if ( v4[3].Ptr != *v11 )
      ATL::AtlComPtrAssign((struct IUnknown **)&v4[3], *v11);
    if ( v16 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v16->Ptr + 2))(v16);
    ReleaseSRWLockExclusive(v4 + 2);
  }
  catch ( long *v22 )
  {
    LODWORD(v14) = *(_DWORD *)v22[0];
    goto LABEL_20;
  }
  catch ( std::bad_alloc )
  {
    LODWORD(v14) = -2147024882;
LABEL_20:
    v7 = v14;
    if ( (int)v14 < 0 )
    {
      v13 = v17;
      v12 = v17 + 9;
      v18 = v17 + 9;
      AcquireSRWLockExclusive(v17 + 9);
      LODWORD(v13[10].Ptr) = 0;
      goto LABEL_24;
    }
    v4 = v17;
  }
  v12 = v4 + 9;
  v18 = v4 + 9;
  AcquireSRWLockExclusive(v4 + 9);
  LODWORD(v4[10].Ptr) = 2;
LABEL_24:
  ReleaseSRWLockExclusive(v12);
  return v7;
}
