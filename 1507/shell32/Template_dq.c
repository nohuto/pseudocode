/*
 * XREFs of Template_dq @ 0x1805A5B78
 * Callers:
 *     ?Rescan@CRegistryPackageChangeListenerBase@@QEAAJXZ @ 0x1801063B0 (-Rescan@CRegistryPackageChangeListenerBase@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_dq(__int64 a1, __int64 a2, int a3, int a4)
{
  int *v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+2Ch] [rbp-2Ch]
  int *v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  int v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v5 = &v11;
  v7 = 0;
  v6 = 4;
  v8 = &v12;
  v10 = 0;
  v9 = 4;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &Shell32_RegistryPackageChangeListener_Rescan_Stop,
           2u,
           (PEVENT_DATA_DESCRIPTOR)&v5);
}
