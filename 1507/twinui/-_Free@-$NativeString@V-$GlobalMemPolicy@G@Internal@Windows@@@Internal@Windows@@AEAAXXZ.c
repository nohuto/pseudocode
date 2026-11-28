/*
 * XREFs of ?_Free@?$NativeString@V?$GlobalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180288588
 * Callers:
 *     _lambda_4f7d7e68af736fb502ed378d984eef26_::operator() @ 0x180287FB8 (_lambda_4f7d7e68af736fb502ed378d984eef26_--operator().c)
 *     ?ShowNotification@CImmersiveUpdateNotificationDialog@@UEAAJXZ @ 0x1802883F0 (-ShowNotification@CImmersiveUpdateNotificationDialog@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall Windows::Internal::NativeString<Windows::Internal::GlobalMemPolicy<unsigned short>>::_Free(
        __int64 a1)
{
  void *v2; // rcx
  HGLOBAL result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = GlobalFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
