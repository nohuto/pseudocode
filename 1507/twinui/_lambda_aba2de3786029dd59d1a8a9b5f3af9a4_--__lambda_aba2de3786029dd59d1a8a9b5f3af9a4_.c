/*
 * XREFs of _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::__lambda_aba2de3786029dd59d1a8a9b5f3af9a4_ @ 0x180235130
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802354E0 (--_E-$CTaskWrapper@V_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1802384E8 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::__lambda_aba2de3786029dd59d1a8a9b5f3af9a4_(__int64 *a1)
{
  __int64 v2; // rdi

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 10));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 2));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
