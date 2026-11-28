/*
 * XREFs of ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1801EC590
 * Callers:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18005E16C (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180428CA0 (-Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AgileGitPtr::Initialize(AgileGitPtr *this, __int64 a2, const struct _GUID *a3, struct IUnknown *a4)
{
  IAgileReference *v7; // rax
  unsigned int AgileReference; // edi
  IAgileReference *v9; // rcx
  __int64 v10; // r8
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a3, a4, &ppAgileReference);
    v7 = ppAgileReference;
  }
  v9 = 0LL;
  ppAgileReference = 0LL;
  v10 = *(_QWORD *)this;
  *(_QWORD *)this = v7;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v9 = ppAgileReference;
  }
  if ( v9 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *, __int64))v9->lpVtbl->Release)(v9, a2);
  }
  return AgileReference;
}
