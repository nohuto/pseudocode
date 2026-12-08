/*
 * XREFs of ?InitializeSpecialWindow@CIAMSpecialWindowBase@@IEAAJPEBUSPECIAL_WINDOW_INIT_DATA@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCIAMSpecialWindow@@V1@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Details@WRL@Microsoft@@YAJPEAPEAVCIAMSpecialWindow@@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Z
 *     ?RuntimeClassInitialize@CFallbackWindow@@QEAAJXZ
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIAMSpecialWindowBase::InitializeSpecialWindow(
        CIAMSpecialWindowBase *this,
        const struct SPECIAL_WINDOW_INIT_DATA *a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 WindowInBand; // rax
  __int64 v9; // [rsp+20h] [rbp-A8h]
  __int64 v10; // [rsp+28h] [rbp-A0h]
  __int64 v11; // [rsp+30h] [rbp-98h]
  __int64 v12; // [rsp+38h] [rbp-90h]
  __int64 v13; // [rsp+60h] [rbp-68h]
  WNDCLASSEXW v14; // [rsp+70h] [rbp-58h] BYREF

  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 4);
  v4 = *((_QWORD *)a2 + 1);
  v5 = 0;
  if ( *((_QWORD *)this + 4) != v4 )
  {
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)a2 + 1));
    }
    v6 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v4;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  v14.cbSize = 80;
  memset_0(&v14.style, 0, 0x4CuLL);
  v14.style = 512;
  v14.lpfnWndProc = (WNDPROC)CIAMSpecialWindowBase::s_SpecialMsgWndProc;
  v14.hInstance = (HINSTANCE)&_ImageBase;
  v14.lpszClassName = *(LPCWSTR *)a2;
  v14.cbWndExtra = 8;
  RegisterClassExW(&v14);
  LODWORD(v13) = *((_DWORD *)a2 + 4);
  LODWORD(v12) = 0;
  LODWORD(v11) = 0;
  LODWORD(v10) = 0;
  LODWORD(v9) = 0;
  WindowInBand = CreateWindowInBand(
                   136314880LL,
                   (__int64)v14.lpszClassName,
                   0LL,
                   0x80000000LL,
                   v9,
                   v10,
                   v11,
                   v12,
                   0LL,
                   0LL,
                   (__int64)&_ImageBase,
                   (__int64)this,
                   v13);
  *((_QWORD *)this + 2) = WindowInBand;
  if ( !WindowInBand )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v5;
}
