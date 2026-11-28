/*
 * XREFs of ?GetGutterRects@TabletModeController@@UEAAJPEAIPEAPEAUtagRECT@@@Z @ 0x180360660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18011575C (--0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV-$SimpleVectorIterator@PEAUIContactAction.c)
 *     CreationThreadDispatcher::RunSync__lambda_43bb02c33e71ac03569638ab49dfa236__&_ @ 0x18035F640 (CreationThreadDispatcher--RunSync__lambda_43bb02c33e71ac03569638ab49dfa236__-_.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YA?AV?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x18035F72C (--$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YA-AV-$unique_ptr@$$BY0A@UtagRECT@@U-$fu.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TabletModeController::GetGutterRects(
        TabletModeController *this,
        unsigned int *a2,
        struct tagRECT **a3)
{
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  int v10; // eax
  unsigned __int64 v11; // r15
  __int64 v12; // r8
  const char *v13; // r9
  struct tagRECT *v14; // rdi
  unsigned int i; // r14d
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64, GUID *, int *); // rsi
  int v18; // eax
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  int v21[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT v24; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a2 = 0;
  *a3 = 0LL;
  v22 = 0LL;
  _lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(
    &v24,
    (__int64)this - 112,
    (__int64)&v22);
  v6 = CreationThreadDispatcher::RunSync__lambda_43bb02c33e71ac03569638ab49dfa236____(
         *(_QWORD *)(v5 + 672),
         (__int128 *)&v24.left);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F1,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v6);
LABEL_14:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    return v7;
  }
  v20 = 0LL;
  v8 = v22;
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  v10 = v9(v8, &v20);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F4,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v10);
LABEL_13:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    goto LABEL_14;
  }
  v11 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 80LL))(v20, 2LL);
  wil::make_unique_cotaskmem_nothrow<tagRECT [0]>(&pv, v11, v12, v13);
  v14 = (struct tagRECT *)pv;
  if ( !pv )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F8,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_13;
  }
  for ( i = 0; i < (unsigned int)v11; ++i )
  {
    *(_QWORD *)v21 = 0LL;
    v16 = v20;
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v20 + 104LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v21);
    v18 = v17(v16, i, 2LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, v21);
    v7 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FD,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v21);
      CoTaskMemFree(v14);
      goto LABEL_13;
    }
    v24 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, struct tagRECT *))(**(_QWORD **)v21 + 56LL))(*(_QWORD *)v21, 0LL, &v24);
    v14[i] = v24;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v21);
  }
  *a2 = v11;
  *a3 = v14;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  return 0LL;
}
