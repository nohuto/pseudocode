/*
 * XREFs of ?Invoke@?$delegate@USnapFlyoutInstanceShownHandler@SnapComponent@Shell@Internal@Windows@winrt@@V_lambda_3ee1a40437c13dc559490151c9ac5d6d_@@@impl@winrt@@UEAAHPEAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 *     ?get@?$weak_ref@VSnapFlyoutHost@@@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceShownHandler,_lambda_3ee1a40437c13dc559490151c9ac5d6d_>::Invoke(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 result; // rax
  struct IUnknown v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v4 = a1 + 16;
  winrt::weak_ref<SnapFlyoutHost>::get((__int64 *)(a1 + 16), &v8);
  try
  {
    if ( v8.lpVtbl )
    {
      LOBYTE(v6) = a3;
      (*(void (__fastcall **)(char *, __int64 *, __int64))(v4 + 8))((char *)v8.lpVtbl + *(int *)(v4 + 16), &v9, v6);
    }
    winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
      &v8,
      v5,
      v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v8);
  }
  return result;
}
