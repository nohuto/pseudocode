/*
 * XREFs of ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x180348400
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800B50E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x180337D90 (-DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x18013B4E0 (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 */

_BOOL8 __fastcall _DidDropOnRecycleBin(struct IDataObject *a1)
{
  GUID rguid1; // [rsp+30h] [rbp-18h] BYREF

  rguid1 = 0LL;
  return (int)DataObj_GetBlobWithIndex(a1, word_180723EE8, -1, &rguid1, 0x10u) >= 0
      && IsEqualGUID(&rguid1, &CLSID_RecycleBin);
}
