/*
 * XREFs of ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x180415AB0
 * Callers:
 *     ??1CFSTransfer@@EEAA@XZ @ 0x1804114B8 (--1CFSTransfer@@EEAA@XZ.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180412280 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1804125A0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180413650 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180413BD0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180413FA0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180414400 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall CFSTransfer::_ClearTransferInfo(CFSTransfer *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_BYTE *)this + 232) = 0;
  *((_DWORD *)this + 44) = 0;
  SafeRelease<IShellItemArray>((__int64 *)this + 25);
  SafeRelease<IShellItemArray>((__int64 *)this + 30);
  CoTaskMemFree(*((LPVOID *)this + 31));
  v2 = (void *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 31) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 26) = 0LL;
  CoTaskMemFree(v3);
  *((_QWORD *)this + 32) = 0LL;
  *((_BYTE *)this + 84) = 0;
  *((_BYTE *)this + 128) = 0;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 12);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 13);
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
}
