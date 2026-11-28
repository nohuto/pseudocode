/*
 * XREFs of CPathPropertyControl_CreateInstance @ 0x1801EC100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CPathPropertyControl@@QEAA@XZ @ 0x18023050C (--0CPathPropertyControl@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPathPropertyControl_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CPathPropertyControl *v5; // rax
  CPathPropertyControl *v6; // rcx
  __int64 v7; // rbx
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = (CPathPropertyControl *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CPathPropertyControl::CPathPropertyControl(v5);
  else
    v6 = 0LL;
  v7 = ((unsigned __int64)v6 + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64);
  v13 = v7;
  if ( v7 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v7)(v7, a2, a3);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34,
        (int)"shell\\shell32\\pathcontrol.cpp",
        (const char *)(unsigned int)v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      return v10;
    }
    v8 = 0;
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33,
      (int)"shell\\shell32\\pathcontrol.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v8;
}
