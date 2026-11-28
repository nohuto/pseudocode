/*
 * XREFs of GIT_UnregisterProgress @ 0x1800A5098
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180084A30 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x18010E8E0 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1803D5BF0 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803D77B0 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803DB1F0 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1803DD1B0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803DD2B0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     UnMarshalFromGIT @ 0x1800A4408 (UnMarshalFromGIT.c)
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800A5420 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z @ 0x1800A5490 (-Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800A56A0 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GIT_UnregisterProgress(unsigned int a1, const struct _GUID *a2, unsigned int a3)
{
  int v5; // esi
  void (__fastcall *v6)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD, __int64); // rdi
  int (*v7)(CBrowserProgressAggregatorConnector *__hidden, const struct _GUID *, unsigned int); // rdi
  int v8; // eax
  unsigned int (__fastcall *v9)(CBrowserProgressAggregatorConnector *__hidden); // rdi
  CBrowserProgressAggregatorConnector *v11; // [rsp+58h] [rbp+20h] BYREF

  v5 = UnMarshalFromGIT(a1, (__int64)&GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, &v11);
  if ( v5 >= 0 )
  {
    v6 = *(void (__fastcall **)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD, __int64))(*(_QWORD *)v11 + 48LL);
    if ( (char *)v6 == (char *)CBrowserProgressAggregatorConnector::UpdateState )
      CBrowserProgressAggregatorConnector::UpdateState(v11, a2, a3, 2LL);
    else
      v6(v11, a2, a3, 2LL);
    v7 = *(int (**)(CBrowserProgressAggregatorConnector *__hidden, const struct _GUID *, unsigned int))(*(_QWORD *)v11 + 32LL);
    if ( v7 == CBrowserProgressAggregatorConnector::Unregister )
      v8 = CBrowserProgressAggregatorConnector::Unregister(v11, a2, a3);
    else
      v8 = ((__int64 (__fastcall *)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD))v7)(
             v11,
             a2,
             a3);
    v5 = v8;
    v9 = *(unsigned int (__fastcall **)(CBrowserProgressAggregatorConnector *__hidden))(*(_QWORD *)v11 + 16LL);
    if ( v9 == CBrowserProgressAggregatorConnector::Release )
      CBrowserProgressAggregatorConnector::Release(v11);
    else
      v9(v11);
  }
  return (unsigned int)v5;
}
