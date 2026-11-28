/*
 * XREFs of ?BeginSearch@@YA?AV?$CComPtr@UISearchJob@@@ATL@@V?$CComPtr@UIUpdateSearcher@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CComPtr@VCSearchCompletedCallback@@@2@@Z @ 0x18021452C
 * Callers:
 *     ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180214C14 (-StartSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180019860 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x18020B664 (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall BeginSearch(_QWORD *a1, _QWORD *a2, const OLECHAR *a3, _QWORD *a4)
{
  OLECHAR *v8; // rbx
  int v9; // eax
  _DWORD v11[2]; // [rsp+30h] [rbp-98h] BYREF
  OLECHAR *v12; // [rsp+38h] [rbp-90h]
  VARIANTARG pvarg; // [rsp+40h] [rbp-88h] BYREF
  __int64 v14; // [rsp+58h] [rbp-70h]
  ATL::CAtlException *v15; // [rsp+60h] [rbp-68h] BYREF
  VARIANTARG v16; // [rsp+70h] [rbp-58h] BYREF

  v14 = -2LL;
  *a1 = 0LL;
  v11[1] = 1;
  VariantInit(&pvarg);
  pvarg.lVal = -2147352572;
  pvarg.vt = 10;
  v8 = 0LL;
  v12 = 0LL;
  try
  {
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(const OLECHAR **)a3;
    if ( a3 )
    {
      SysFreeString(0LL);
      v8 = SysAllocString(a3);
      v12 = v8;
      if ( !v8 )
        ATL::AtlThrowImpl(-2147024882);
    }
  }
  catch ( ATL::CAtlException *v15 )
  {
    v11[0] = *(_DWORD *)v15;
    throw (long *)v11;
  }
  v16 = pvarg;
  v9 = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, _QWORD, VARIANTARG *, _QWORD *))(*(_QWORD *)*a2 + 120LL))(
         *a2,
         v8,
         *a4,
         &v16,
         a1);
  THROW_HR_IF_FAILED(v9);
  SysFreeString(v8);
  if ( *a2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
  if ( *a4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 16LL))(*a4);
  return a1;
}
