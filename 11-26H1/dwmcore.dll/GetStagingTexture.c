/*
 * XREFs of GetStagingTexture
 * Callers:
 *     ?DebugInspectTexture@@YAJPEAUID3D11Texture2D@@I@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetStagingTexture(struct ID3D11Texture2D *a1, __int64 **a2)
{
  struct ID3D11Texture2DVtbl *lpVtbl; // rax
  struct ID3D11Texture2DVtbl *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _OWORD *, _QWORD, __int64 **); // rdi
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 *v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v14; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v16[3]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  lpVtbl = a1->lpVtbl;
  memset(v16, 0, 44);
  ((void (__fastcall *)(struct ID3D11Texture2D *, _OWORD *))lpVtbl->GetDesc)(a1, v16);
  if ( HIDWORD(v16[1]) == 3 )
  {
    *a2 = (__int64 *)a1;
    ((void (__fastcall *)(struct ID3D11Texture2D *))a1->lpVtbl->AddRef)(a1);
    return 0LL;
  }
  else
  {
    v6 = a1->lpVtbl;
    v14 = 0LL;
    ((void (__fastcall *)(struct ID3D11Texture2D *, __int64 **))v6->GetDevice)(a1, &v14);
    v7 = *v14;
    v15 = 0LL;
    (*(void (__fastcall **)(__int64 *, __int64 *))(v7 + 320))(v14, &v15);
    v8 = (__int64)v14;
    v13 = 0LL;
    *(_QWORD *)((char *)&v16[1] + 12) = 3LL;
    *(_QWORD *)((char *)&v16[2] + 4) = 0x20000LL;
    v9 = *(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, __int64 **))(*v14 + 40);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v13);
    v10 = v9(v8, v16, 0LL, &v13);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64 *, const GUID *, __int64, const char *))(*v13 + 40))(
              v13,
              &WKPDID_D3DDebugObjectName,
              25LL,
              "DWM Temp Readback (debug)");
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          135LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\surfacedebug.cpp",
          (const char *)(unsigned int)v12);
      }
      (*(void (__fastcall **)(__int64, __int64 *, struct ID3D11Texture2D *))(*(_QWORD *)v15 + 376LL))(v15, v13, a1);
      v11 = 0;
      *a2 = v13;
      v13 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\surfacedebug.cpp",
        (const char *)(unsigned int)v10);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v13);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v15);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v14);
    return v11;
  }
}
