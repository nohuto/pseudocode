/*
 * XREFs of ?_HasListenerID@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@AEAA_NPEAX@Z @ 0x18038BBA8
 * Callers:
 *     ??$AddListener@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@PEAX@Z @ 0x18038AEE0 (--$AddListener@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@-$ObservableProperty@V-$NativeString.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_HasListenerID(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rsi
  _QWORD *v4; // rbp

  v2 = *(_QWORD **)(a1 + 24);
  v4 = &v2[*(_QWORD *)(a1 + 32)];
  while ( 1 )
  {
    if ( v2 == v4 )
      return 0;
    if ( (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 32LL))(*v2) == a2 )
      break;
    ++v2;
  }
  return 1;
}
