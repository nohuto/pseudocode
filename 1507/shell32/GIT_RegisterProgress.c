/*
 * XREFs of GIT_RegisterProgress @ 0x1800A5168
 * Callers:
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x180084D78 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x18010E8E0 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1803D5BF0 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803D77B0 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803DB1F0 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1803DD1B0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803DD2B0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     UnMarshalFromGIT @ 0x1800A4408 (UnMarshalFromGIT.c)
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800A5420 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1800A5630 (-Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800A56A0 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GIT_RegisterProgress(unsigned int a1, const struct _GUID *a2, unsigned int *a3)
{
  unsigned int v5; // edi
  int v6; // ebx
  int (*v7)(CBrowserProgressAggregatorConnector *__hidden, const struct _GUID *, unsigned int *); // rbp
  int v8; // eax
  __int64 (__fastcall *v9)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD, __int64); // rsi
  int updated; // eax
  unsigned int (__fastcall *v11)(CBrowserProgressAggregatorConnector *__hidden); // rsi
  CBrowserProgressAggregatorConnector *v13; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v6 = UnMarshalFromGIT(a1, (__int64)&GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, &v13);
  if ( v6 >= 0 )
  {
    v7 = *(int (**)(CBrowserProgressAggregatorConnector *__hidden, const struct _GUID *, unsigned int *))(*(_QWORD *)v13 + 24LL);
    if ( v7 == CBrowserProgressAggregatorConnector::Register )
      v8 = CBrowserProgressAggregatorConnector::Register(v13, a2, a3);
    else
      v8 = ((__int64 (__fastcall *)(CBrowserProgressAggregatorConnector *, const struct _GUID *, unsigned int *))v7)(
             v13,
             a2,
             a3);
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( a3 )
        v5 = *a3;
      v9 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD, __int64))(*(_QWORD *)v13 + 48LL);
      if ( (char *)v9 == (char *)CBrowserProgressAggregatorConnector::UpdateState )
        updated = CBrowserProgressAggregatorConnector::UpdateState(v13, a2, v5, 1LL);
      else
        updated = v9(v13, a2, v5, 1LL);
      v6 = updated;
    }
    v11 = *(unsigned int (__fastcall **)(CBrowserProgressAggregatorConnector *__hidden))(*(_QWORD *)v13 + 16LL);
    if ( v11 == CBrowserProgressAggregatorConnector::Release )
      CBrowserProgressAggregatorConnector::Release(v13);
    else
      v11(v13);
  }
  return (unsigned int)v6;
}
