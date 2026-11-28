/*
 * XREFs of ?SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tagMERGE_STRATEGY@@@Z @ 0x180252370
 * Callers:
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802520D4 (-AttachSemanticSearchCondition@CDefView@@AEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_policy@w.c)
 *     ?SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tagMERGE_STRATEGY@@@Z @ 0x180252370 (-SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tag.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tagMERGE_STRATEGY@@@Z @ 0x180252370 (-SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tag.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18034CAAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA_NW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall StructuredQuery1::SetSemanticSearchParameters(__int64 *a1, unsigned int a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT v9; // eax
  __int64 (__fastcall **v10)(LPVOID, GUID *, __int64 *); // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 (__fastcall **v13)(__int64 *, GUID *, __int64 *); // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // rax
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  int v26; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
  v26 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a1 + 64))(a1, &v26);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (int)"onecoreuap\\internal\\base\\inc\\SemanticHelpers.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( v26 != 3 )
  {
    v16 = *a1;
    ppv = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64 *, GUID *, LPVOID *))(v16 + 72))(
            a1,
            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            &ppv);
    v7 = v17;
    if ( v17 >= 0 )
    {
      LODWORD(v23) = 0;
      v17 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &v23);
      v7 = v17;
      if ( v17 >= 0 )
      {
        v19 = 0;
        if ( (_DWORD)v23 )
        {
          while ( 1 )
          {
            v24 = 0LL;
            v20 = *(_QWORD *)ppv;
            v24 = 0LL;
            v21 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(v20 + 32))(
                    ppv,
                    v19,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    &v24);
            if ( v21 < 0 )
              break;
            v21 = StructuredQuery1::SetSemanticSearchParameters(v24, a2, a3);
            if ( v21 < 0 )
            {
              v22 = 63LL;
              goto LABEL_33;
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
            if ( ++v19 >= (unsigned int)v23 )
              goto LABEL_29;
          }
          v22 = 61LL;
LABEL_33:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v22,
            (int)"onecoreuap\\internal\\base\\inc\\SemanticHelpers.h",
            (const char *)(unsigned int)v21);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
          v7 = v21;
          goto LABEL_18;
        }
LABEL_29:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
        return 0LL;
      }
      v18 = 56LL;
    }
    else
    {
      v18 = 54LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecoreuap\\internal\\base\\inc\\SemanticHelpers.h",
      (const char *)(unsigned int)v17);
    goto LABEL_18;
  }
  ppv = 0LL;
  v9 = CoCreateInstance(
         &GUID_7ee3a250_a6ac_4333_861f_d9167e26d8c9,
         0LL,
         1u,
         &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
         &ppv);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (int)"onecoreuap\\internal\\base\\inc\\SemanticHelpers.h",
      (const char *)(unsigned int)v9);
LABEL_18:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    return v7;
  }
  v23 = 0LL;
  v10 = *(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
  v23 = 0LL;
  v11 = (*v10)(ppv, &GUID_4a7aa7e2_9894_4f56_b775_8704500cd145, &v23);
  v7 = v11;
  if ( v11 < 0 )
  {
    v12 = 44LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecoreuap\\internal\\base\\inc\\SemanticHelpers.h",
      (const char *)(unsigned int)v11);
LABEL_17:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
    goto LABEL_18;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 24LL))(v23, a2, a3);
  v7 = v11;
  if ( v11 < 0 )
  {
    v12 = 45LL;
    goto LABEL_9;
  }
  v13 = (__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*a1;
  v24 = 0LL;
  v14 = (*v13)(a1, &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43, &v24);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 48LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecoreuap\\internal\\base\\inc\\SemanticHelpers.h",
      (const char *)(unsigned int)v14);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
    goto LABEL_17;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, void *, LPVOID))(*(_QWORD *)v24 + 24LL))(
          v24,
          &ATTRID_SEMANTIC_SEARCH_PARAMETERS,
          ppv);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 49LL;
    goto LABEL_16;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return 0LL;
}
