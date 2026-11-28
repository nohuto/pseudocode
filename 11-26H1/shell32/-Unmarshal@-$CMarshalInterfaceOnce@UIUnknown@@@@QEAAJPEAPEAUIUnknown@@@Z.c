/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z @ 0x1801533C0
 * Callers:
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x1803A0B10 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x180529108 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x180530A70 (-InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180578360 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1801533F4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

int __fastcall CMarshalInterfaceOnce<IUnknown>::Unmarshal(CMarshaledInterface *a1, void **a2)
{
  int result; // eax

  *a2 = 0LL;
  result = -2147467259;
  if ( *(_QWORD *)a1 )
    return CMarshaledInterface::_Unmarshal(a1, &GUID_00000000_0000_0000_c000_000000000046, a2, 1);
  return result;
}
