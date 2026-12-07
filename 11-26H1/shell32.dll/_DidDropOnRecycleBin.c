/*
 * XREFs of ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z
 * Callers:
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z
 *     IsEqualGUID
 */

_BOOL8 __fastcall _DidDropOnRecycleBin(struct IDataObject *a1)
{
  __int128 v2; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0LL;
  return (int)DataObj_GetBlobWithIndex(a1, word_180723EE8, -1, &v2, 0x10u) >= 0 && IsEqualGUID(&v2, &CLSID_RecycleBin);
}
