/*
 * XREFs of ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180383770
 * Callers:
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803836F0 (-GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CByValueOperationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803837B0 (-GetSizeMax@CByValueOperationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803837C0 (-GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CByValueOperationInterrupt::GetSizeMax(CByValueOperationInterrupt *this, union _ULARGE_INTEGER *a2)
{
  __int64 v2; // r10
  __int64 v3; // r10
  __int64 v4; // r9
  _QWORD *v5; // r11

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(v2 + 72));
  *v5 = 2 * (v4 + *(_QWORD *)(v3 + 80)) + 8;
  return 0LL;
}
