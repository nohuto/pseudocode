/*
 * XREFs of IsSameObject @ 0x1805690F4
 * Callers:
 *     ?HostControlHasFocus@CImeEventHelper@@UEAAJPEAH@Z @ 0x180566780 (-HostControlHasFocus@CImeEventHelper@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSameObject(volatile int *a1, volatile int *a2)
{
  BOOL v2; // edi
  volatile int *v6; // rdx
  volatile int *v7; // rdx
  CEdgeUiInput *v8; // [rsp+40h] [rbp+8h] BYREF
  CEdgeUiInput *v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( !a1 || !a2 )
    return 0LL;
  if ( a1 == a2 )
    return 1LL;
  v9 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9, a2);
  if ( (**(int (__fastcall ***)(volatile int *, GUID *, CEdgeUiInput **))a1)(
         a1,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v9) >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8, v6);
    if ( (**(int (__fastcall ***)(volatile int *, GUID *, CEdgeUiInput **))a2)(
           a2,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v8) >= 0 )
      v2 = v9 == v8;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8, v6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9, v7);
  return v2;
}
