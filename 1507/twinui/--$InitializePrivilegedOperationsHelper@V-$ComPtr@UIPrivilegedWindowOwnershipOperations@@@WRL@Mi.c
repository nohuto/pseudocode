/*
 * XREFs of ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@$$$V@@YAJAEBU_GUID@@PEAUIUnknown@@AEAV?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@@Z @ 0x1800D8218
 * Callers:
 *     ?InitializePrivilegedOperations@ModalWindowExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800D7D10 (-InitializePrivilegedOperations@ModalWindowExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800D8130 (-InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,>(
        _QWORD *a1,
        void (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3)
{
  __int64 v4; // rax

  v4 = *a1 - *(_QWORD *)&GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727.Data1;
  if ( *a1 == *(_QWORD *)&GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727.Data1 )
    v4 = a1[1] - *(_QWORD *)GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727.Data4;
  if ( v4 )
    return 2147500033LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a3);
  (**a2)(a2, &GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727, a3);
  return 0LL;
}
