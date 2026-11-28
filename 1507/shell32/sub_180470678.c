/*
 * XREFs of sub_180470678 @ 0x180470678
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180472860 (-Run@-$CTaskWrapper@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180012B84 (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x180472C98 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 */

unsigned int __fastcall sub_180470678(CMarshaledInterface *this)
{
  IUnknown *punkSite; // [rsp+40h] [rbp-28h] BYREF
  struct IShellItem *v4; // [rsp+48h] [rbp-20h] BYREF

  punkSite = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punkSite);
  if ( (int)CMarshaledInterface::_Unmarshal(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punkSite, 0) >= 0 )
  {
    v4 = 0LL;
    if ( CMarshaledInterface::Unmarshal<IShellItem>((CMarshaledInterface *)((char *)this + 8), (void **)&v4) >= 0 )
      _ExecuteItemCommand(
        punkSite,
        v4,
        *((HWND *)this + 2),
        *(const unsigned __int16 **)(*((_QWORD *)this + 3) + 8LL),
        *(const unsigned __int16 **)(*((_QWORD *)this + 4) + 8LL),
        *((_DWORD *)this + 10),
        (CMarshaledInterface *)((char *)this + 48));
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v4);
  }
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punkSite);
}
