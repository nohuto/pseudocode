/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002B140
 * Callers:
 *     CLockScreenApplicationManager_CreateInstance @ 0x18002B500 (CLockScreenApplicationManager_CreateInstance.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801741E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@_ea_1801741E0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801741F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@_ea_1801741F0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800A2034 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C5968 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        char *a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  char **v5; // r8
  const GUID *v6; // rcx
  void **v7; // r8
  int CanCastTo; // esi
  char *v10; // rdi
  const struct _GUID *v11; // r9

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( InlineIsEqualGUID(v4, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d) )
  {
    *v7 = a1;
    CanCastTo = 0;
LABEL_4:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)CanCastTo;
  }
  v10 = a1 + 8;
  if ( InlineIsEqualGUID(v6, &GUID_220c5c06_247b_4ca3_9409_7bcc7e994b30) )
  {
    *v7 = v10;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v10 + 8), v11, v7);
  }
  if ( CanCastTo >= 0 )
    goto LABEL_4;
  return (unsigned int)CanCastTo;
}
