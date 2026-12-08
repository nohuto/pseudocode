/*
 * XREFs of ??$MakeAndInitialize@VCGITCookieObject@@UIGITCookieObject@@PEAUIGlobalInterfaceTable@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIGITCookieObject@@$$QEAPEAUIGlobalInterfaceTable@@AEAPEAUIUnknown@@@Z
 * Callers:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 * Callees:
 *     ??0CGITCookieObject@@QEAA@XZ
 *     ??1?$MakeAllocator@VNonAgileDispatcher@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGITCookieObject,IGITCookieObject,IGlobalInterfaceTable *,IUnknown * &>(
        _QWORD *a1,
        RTL_SRWLOCK *a2,
        __int64 *a3)
{
  void *v6; // rax
  CGITCookieObject *v7; // rax
  __int64 v8; // rbp
  CGITCookieObject *v9; // rdi
  PVOID Ptr; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( !v6 )
  {
    v12 = -2147024882;
LABEL_11:
    Microsoft::WRL::Details::MakeAllocator<NonAgileDispatcher>::~MakeAllocator<NonAgileDispatcher>(&v15);
    return v12;
  }
  v7 = CGITCookieObject::CGITCookieObject((CGITCookieObject *)v6);
  v8 = *a3;
  v9 = v7;
  Ptr = a2->Ptr;
  v15 = 0LL;
  if ( *((PVOID *)v7 + 7) != Ptr )
  {
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
    }
    v16 = *((_QWORD *)v9 + 7);
    *((_QWORD *)v9 + 7) = Ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, _QWORD *))(**((_QWORD **)v9 + 7) + 24LL))(
          *((_QWORD *)v9 + 7),
          v8,
          &GUID_00000000_0000_0000_c000_000000000046,
          (_QWORD *)v9 + 6);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v11);
    (*(void (__fastcall **)(CGITCookieObject *))(*(_QWORD *)v9 + 16LL))(v9);
    goto LABEL_11;
  }
  v12 = (**(__int64 (__fastcall ***)(CGITCookieObject *, GUID *, _QWORD *))v9)(
          v9,
          &GUID_243c720f_5a91_4b39_88bb_c16e6ec1d313,
          a1);
  (*(void (__fastcall **)(CGITCookieObject *))(*(_QWORD *)v9 + 16LL))(v9);
  return v12;
}
