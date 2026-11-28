/*
 * XREFs of ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802F2404
 * Callers:
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x1802F3EC4 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C3CFC (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802F38E8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char *__fastcall DebugStringPopupHwnd(__int64 *a1)
{
  const void *v1; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  const void *v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v5 = 0LL;
  if ( *a1 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
    if ( (int)wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
                a1,
                (__int64)&GUID_00000114_0000_0000_c000_000000000046,
                &v4) >= 0 )
      (*(void (__fastcall **)(__int64, const void **))(*(_QWORD *)v4 + 24LL))(v4, &v5);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
    v1 = v5;
  }
  StringCchPrintfA(byte_1804E02B0, 0x64uLL, "%p", v1);
  return byte_1804E02B0;
}
