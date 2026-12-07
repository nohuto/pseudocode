/*
 * XREFs of ndisRegisterMiniportDriverTriageData
 * Callers:
 *     ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VTriageData@@U?$KFreePoolNP@VTriageData@@@@@wistd@@@details@wil@@QEAA@XZ
 *     ?Make@?$ObjectTriageData@U_NDIS_M_DRIVER_BLOCK@@@@SAJPEAU_NDIS_M_DRIVER_BLOCK@@PEBU?$TriageDataCollector@U_NDIS_M_DRIVER_BLOCK@@@@_KPEAPEAVTriageData@@@Z
 *     NdisConvertNtStatusToNdisStatus
 */

__int64 __fastcall ndisRegisterMiniportDriverTriageData(_LIST_ENTRY *a1, __int64 a2, TriageData *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _LIST_ENTRY *v6; // [rsp+20h] [rbp-19h] BYREF
  TriageData *v7; // [rsp+28h] [rbp-11h] BYREF
  char v8; // [rsp+30h] [rbp-9h]
  int v9; // [rsp+40h] [rbp+7h] BYREF
  __int64 (__fastcall *v10)(void *, TriageDataArray *); // [rsp+48h] [rbp+Fh]
  int v11; // [rsp+50h] [rbp+17h]
  void *v12; // [rsp+58h] [rbp+1Fh]
  int v13; // [rsp+60h] [rbp+27h]
  void *v14; // [rsp+68h] [rbp+2Fh]
  int v15; // [rsp+70h] [rbp+37h]
  void *v16; // [rsp+78h] [rbp+3Fh]
  int v17; // [rsp+80h] [rbp+47h]
  void *v18; // [rsp+88h] [rbp+4Fh]

  v7 = 0LL;
  v9 = 1;
  v10 = StructSliceDataCollector<_NDIS_M_DRIVER_BLOCK,0,352>::AddTriageBlocks;
  v11 = 1;
  v12 = &StructFieldDataCollector<_NDIS_M_DRIVER_BLOCK,_UNICODE_STRING,488>::AddTriageBlocks;
  v14 = &UnicodeStringDataCollector<_NDIS_M_DRIVER_BLOCK,488>::AddTriageBlocks;
  v16 = &StructFieldDataCollector<_NDIS_M_DRIVER_BLOCK,_UNICODE_STRING,872>::AddTriageBlocks;
  v18 = &UnicodeStringDataCollector<_NDIS_M_DRIVER_BLOCK,872>::AddTriageBlocks;
  v13 = 1;
  v15 = 1;
  v17 = 1;
  v8 = 1;
  v6 = a1 + 74;
  v3 = ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::Make(a1, (__int64)&v9, a3, &v7);
  v4 = NdisConvertNtStatusToNdisStatus(v3);
  wil::details::out_param_t<wistd::unique_ptr<TriageData,KFreePoolNP<TriageData>>>::~out_param_t<wistd::unique_ptr<TriageData,KFreePoolNP<TriageData>>>((__int64)&v6);
  return v4;
}
