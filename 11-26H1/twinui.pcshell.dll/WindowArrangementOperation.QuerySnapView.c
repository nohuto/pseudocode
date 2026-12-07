/*
 * XREFs of ?QuerySnapView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ARRANGEMENT_ACTION@@PEAW4FinalizeLayoutFlags@@@Z
 * Callers:
 *     ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ARRANGEMENT_ACTION@@PEAW4FinalizeLayoutFlags@@@Z
 * Callees:
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowArrangementOperation::QuerySnapView(
        __int64 a1,
        struct IApplicationView *a2,
        int a3,
        _DWORD *a4)
{
  int v8; // r13d
  int v9; // edi
  __int64 v10; // r8
  int ViewLayoutBehaviorFlags; // ebx
  __int64 v12; // rdx
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD, GUID *, int *); // rbx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  char v21; // bl
  int v22; // edi
  __int64 v23; // rdx
  char v24; // r13
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(__int64, _QWORD, __int64, GUID *, int *); // rbx
  int v27; // eax
  int v28; // ecx
  unsigned int v29; // [rsp+30h] [rbp-30h] BYREF
  int v30[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v31; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), 5LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), 1LL);
  if ( !(*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(**(_QWORD **)(a1 + 64) + 184LL))(
          *(_QWORD *)(a1 + 64),
          a2) )
  {
    ++v9;
  }
  v29 = 0;
  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a2, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v29, v10);
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v12 = 138LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      (const char *)(unsigned int)ViewLayoutBehaviorFlags);
    return (unsigned int)ViewLayoutBehaviorFlags;
  }
  v14 = *(__int64 **)(a1 + 64);
  v15 = *v14;
  if ( v8 == 2 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64 *, struct IApplicationView *))(v15 + 184))(v14, a2) )
    {
      ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IApplicationView *, __int64))(**(_QWORD **)(a1 + 64) + 248LL))(
                                  *(_QWORD *)(a1 + 64),
                                  0LL,
                                  a2,
                                  1LL);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v12 = 151LL;
        goto LABEL_5;
      }
    }
    v29 = 0;
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 64) + 152LL))(
                                *(_QWORD *)(a1 + 64),
                                a2,
                                0LL,
                                &v29);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 156LL;
      goto LABEL_5;
    }
    if ( a3 == 1 && v29 || a3 == 2 && v29 != 1 )
    {
      *(_QWORD *)v30 = 0LL;
      v16 = *(_QWORD *)(a1 + 64);
      v17 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, int *))(*(_QWORD *)v16 + 96LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
      v18 = v17(v16, 0LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, v30);
      ViewLayoutBehaviorFlags = v18;
      if ( v18 < 0 )
      {
        v19 = 164LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          (const char *)(unsigned int)v18);
LABEL_24:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
        return (unsigned int)ViewLayoutBehaviorFlags;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 256LL))(*(_QWORD *)(a1 + 64), 0LL);
      ViewLayoutBehaviorFlags = v18;
      if ( v18 < 0 )
      {
        v19 = 165LL;
        goto LABEL_23;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 64) + 224LL))(
              *(_QWORD *)(a1 + 64),
              *(_QWORD *)v30,
              1LL);
      ViewLayoutBehaviorFlags = v18;
      if ( v18 < 0 )
      {
        v19 = 166LL;
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
    }
    return 0LL;
  }
  if ( v9 == 1 )
  {
    v20 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *))(v15 + 184))(v14, a2);
    v21 = v29;
    if ( !v20 )
    {
      v22 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64)
                                                                                                 + 232LL))(
              *(_QWORD *)(a1 + 64),
              a2,
              0LL,
              v29,
              0LL);
      if ( v22 < 0 )
      {
        v23 = 175LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          (const char *)(unsigned int)v22);
        return (unsigned int)v22;
      }
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 264LL))(*(_QWORD *)(a1 + 64), 4LL);
    v22 = (*(__int64 (__fastcall **)(_QWORD, bool, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 240LL))(
            *(_QWORD *)(a1 + 64),
            a3 == 1,
            0LL,
            0LL);
    if ( v22 < 0 )
    {
      v23 = 181LL;
      goto LABEL_30;
    }
    *a4 |= (v21 & 2) != 0 ? 12 : 6;
  }
  else
  {
    if ( (*(unsigned int (__fastcall **)(__int64 *, __int64))(v15 + 88))(v14, 2LL) )
    {
      v24 = 1;
      *(_QWORD *)v30 = 0LL;
      v25 = *(_QWORD *)(a1 + 64);
      v26 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v25 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
      v27 = v26(v25, 0LL, 2LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, v30);
      ViewLayoutBehaviorFlags = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          199LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          (const char *)(unsigned int)v27);
        goto LABEL_24;
      }
      v31 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)v30 + 104LL))(*(_QWORD *)v30, 0LL, &v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
    }
    else
    {
      v24 = 0;
    }
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, bool, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 232LL))(
                                *(_QWORD *)(a1 + 64),
                                a2,
                                a3 != 1,
                                v29,
                                0LL);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 207LL;
      goto LABEL_5;
    }
    if ( (v29 & 2) != 0 || (v28 = 6, v24) )
    {
      v28 = 12;
    }
    *a4 |= v28;
  }
  return 0LL;
}
