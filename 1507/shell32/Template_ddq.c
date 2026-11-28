/*
 * XREFs of Template_ddq @ 0x1805A5AF0
 * Callers:
 *     ?_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z @ 0x180106144 (-_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_ddq(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  int v6; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v7[6]; // [rsp+28h] [rbp-38h] BYREF
  int v8; // [rsp+88h] [rbp+28h] BYREF

  v8 = a4;
  v7[0] = &v6;
  v6 = 2;
  v7[2] = &v8;
  v7[1] = 4LL;
  v7[4] = &a5;
  v7[3] = 4LL;
  v7[5] = 4LL;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &Shell32_StateStoreCommitRetry_Info,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
