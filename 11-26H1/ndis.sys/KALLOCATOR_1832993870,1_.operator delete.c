/*
 * XREFs of ??3?$KALLOCATOR@$0GNEBEEEO@$00@@SAXPEAX@Z
 * Callers:
 *     ?Deref@NDIS_PD_BM_DOMAIN@@QEAAXXZ
 *     ?NdisPDBMAddMemberToDomain@@YAJPEAUNDIS_PD_BM_DOMAIN_HANDLE__@@PEBU_NDIS_PD_BM_DOMAIN_MEMBER_PARAMETERS@@PEAPEAUNDIS_PD_BM_DOMAIN_MEMBER_HANDLE__@@@Z
 *     ?NdisPDBMDeleteDomain@@YAXPEAUNDIS_PD_BM_DOMAIN_HANDLE__@@@Z
 *     ?NdisPDBMRemoveMemberFromDomain@@YAXPEAUNDIS_PD_BM_DOMAIN_MEMBER_HANDLE__@@@Z
 *     ?NdisPDDeleteBMGroup@@YAXPEAUPD_BUFFER_MANAGEMENT_GROUP_HANDLE__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall KALLOCATOR<1832993870,1>::operator delete(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'mADN');
  }
}
