/*
 * XREFs of ?GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x18043FA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtRemote::GetAssocSystemElement(CMtPtRemote *this, struct IAssociationElement **a2)
{
  return AssocElemCreateForClass(
           (__int64)&CLSID_AssocSystemElement,
           L"Drive.Network",
           (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           a2);
}
