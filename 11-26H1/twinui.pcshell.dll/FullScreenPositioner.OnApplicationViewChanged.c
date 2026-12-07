/*
 * XREFs of ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FullScreenPositioner::OnApplicationViewChanged(
        __int64 a1,
        struct IUnknown *a2,
        int a3,
        const char *a4)
{
  FullScreenPositioner *v6; // rsi
  __int64 v7; // r8
  int v8; // r8d
  int v9; // r8d
  struct IUnknown *v11; // rcx
  int v12; // ebx
  __int64 v13; // r14
  ULONG (__cdecl *AddRef)(IUnknown *); // rbx
  int v15; // eax
  char v16; // bl
  __int64 v17; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v19; // rcx
  __int64 v20; // r15
  ULONG (__cdecl *v21)(IUnknown *); // rbx
  int v22; // eax
  char v23; // bl
  __int64 v24; // rcx
  struct IUnknown *v25; // rcx
  int v26; // ebx
  HRESULT (__cdecl *v27)(IUnknown *, const IID *const, void **); // rbx
  int v28; // eax
  unsigned int v29; // ebx
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v36; // [rsp+60h] [rbp+30h] BYREF

  v6 = (FullScreenPositioner *)(a1 - 144);
  if ( !*(_DWORD *)(a1 - 144 + 328) )
  {
    return 0LL;
  }
  v7 = (unsigned int)(a3 - 1);
  if ( !(_DWORD)v7 )
  {
    v11 = *(struct IUnknown **)(a1 + 80);
    if ( v11 && a2 )
    {
      if ( v11 == a2 )
      {
        goto LABEL_64;
      }
      v34[0] = 0LL;
      v36 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
             v11,
             &GUID_00000000_0000_0000_c000_000000000046,
             v34) >= 0 )
      {
        v12 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                a2,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v36);
        if ( v12 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34[0] + 16LL))(v34[0]);
        if ( v12 >= 0 && v34[0] == v36 )
        {
LABEL_64:
          FullScreenPositioner::SetVisibleView(v6, 0LL);
        }
      }
    }
    FullScreenPositioner::RemoveView(v6, a2, v7, a4);
    return 0LL;
  }
  v8 = v7 - 6;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        return 0LL;
      }
      v13 = *(_QWORD *)(a1 + 72);
      v34[0] = 0LL;
      LODWORD(v36) = 0;
      AddRef = a2->lpVtbl[3].AddRef;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
      if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))AddRef)(a2, v34) >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 96LL))(v13, v34[0], &v36);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            182LL,
            (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
            (const char *)(unsigned int)v15);
        }
        else
        {
          v16 = 1;
          if ( (_DWORD)v36 )
          {
LABEL_20:
            v17 = v34[0];
            if ( v34[0] )
            {
              v34[0] = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            if ( !v16 )
            {
              return 0LL;
            }
            v36 = 0LL;
            QueryInterface = a2->lpVtbl[11].QueryInterface;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
            if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))QueryInterface)(a2, &v36) < 0
              || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v36 + 24LL))(v36) != 4 )
            {
              v31 = FullScreenPositioner::SwitchToNonFullScreenApp(v6);
              v29 = v31;
              if ( v31 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  780LL,
                  (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
                  (const char *)(unsigned int)v31);
                v32 = v36;
                if ( v36 )
                {
                  v36 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                }
                return v29;
              }
            }
            v19 = v36;
            if ( !v36 )
            {
              return 0LL;
            }
            v36 = 0LL;
LABEL_27:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            return 0LL;
          }
        }
      }
      v16 = 0;
      goto LABEL_20;
    }
  }
  v20 = *(_QWORD *)(a1 + 72);
  v34[0] = 0LL;
  LODWORD(v36) = 0;
  v21 = a2->lpVtbl[3].AddRef;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
  if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))v21)(a2, v34) < 0 )
  {
    goto LABEL_34;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v20 + 96LL))(v20, v34[0], &v36);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      182LL,
      (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_34;
  }
  v23 = 1;
  if ( !(_DWORD)v36 )
  {
LABEL_34:
    v23 = 0;
  }
  v24 = v34[0];
  if ( v34[0] )
  {
    v34[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( !v23 )
  {
    return 0LL;
  }
  v25 = *(struct IUnknown **)(a1 + 80);
  if ( v25 )
  {
    if ( v25 == a2 )
    {
      return 0LL;
    }
    v34[0] = 0LL;
    v36 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v25->lpVtbl->QueryInterface)(
           v25,
           &GUID_00000000_0000_0000_c000_000000000046,
           v34) >= 0 )
    {
      v26 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
              a2,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v36);
      if ( v26 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34[0] + 16LL))(v34[0]);
      if ( v26 >= 0 && v34[0] == v36 )
      {
        return 0LL;
      }
    }
  }
  LODWORD(v36) = 0;
  v34[0] = 0LL;
  v27 = a2->lpVtbl[11].QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
  if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))v27)(a2, v34) < 0
    || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v34[0] + 24LL))(v34[0]) != 4 )
  {
    if ( (!v34[0] || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v34[0] + 24LL))(v34[0]) != 6)
      && ((int (__fastcall *)(struct IUnknown *, __int64 *))a2->lpVtbl[14].QueryInterface)(a2, &v36) >= 0
      && !(_DWORD)v36 )
    {
      v28 = FullScreenPositioner::SwitchToNonFullScreenApp(v6);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          757LL,
          (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
          (const char *)(unsigned int)v28);
        v30 = v34[0];
        if ( v34[0] )
        {
          v34[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        return v29;
      }
    }
    goto LABEL_55;
  }
  v33 = FullScreenPositioner::FullScreenViewGetsFocus(
          v6,
          (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2);
  v29 = v33;
  if ( v33 >= 0 )
  {
LABEL_55:
    v19 = v34[0];
    if ( !v34[0] )
    {
      return 0LL;
    }
    v34[0] = 0LL;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    747LL,
    (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)(unsigned int)v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
  return v29;
}
