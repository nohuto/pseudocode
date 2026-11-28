/*
 * XREFs of WfpAlepSetBindIfListCalloutClassify @ 0x14017D740
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     ConvertInterfaceLuidToIndex @ 0x1400948F0 (ConvertInterfaceLuidToIndex.c)
 *     INETADDR_SETANY @ 0x1400EDD00 (INETADDR_SETANY.c)
 *     WfpAlepSetBindIfListOnEndpoint @ 0x1401571F8 (WfpAlepSetBindIfListOnEndpoint.c)
 */

__int64 __fastcall WfpAlepSetBindIfListCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        UINT64 *a5,
        __int64 a6,
        FWPS_CLASSIFY_OUT0 *a7)
{
  FWPS_CLASSIFY_OUT0 *classifyOut; // rsi
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // ebx
  UINT64 *v14; // rdi
  __int16 v15; // dx
  UINT64 v16; // rcx
  PVOID writableLayerData; // [rsp+30h] [rbp-18h] BYREF
  UINT64 classifyHandle[2]; // [rsp+38h] [rbp-10h] BYREF
  ULONG InterfaceIndex; // [rsp+88h] [rbp+40h] BYREF

  classifyOut = a7;
  classifyHandle[0] = 0LL;
  writableLayerData = 0LL;
  InterfaceIndex = 0;
  a7->actionType = 8198;
  if ( !*(_QWORD *)(a2 + 560) )
  {
    v10 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepSetBindIfListCalloutClassify", -1073741811);
LABEL_11:
    classifyOut->rights &= ~1u;
    classifyOut->actionType = 4097;
    return v10;
  }
  v11 = FwpsAcquireClassifyHandle0(a4, 0, classifyHandle);
  v13 = v11;
  if ( v11 )
    goto LABEL_9;
  v14 = a5;
  v11 = FwpsAcquireWritableLayerDataPointer0(classifyHandle[0], *a5, 0, &writableLayerData, classifyOut);
  v13 = v11;
  if ( v11 )
    goto LABEL_9;
  INETADDR_SETANY((__int64)writableLayerData);
  *((_WORD *)writableLayerData + 1) = v15;
  FwpsApplyModifiedLayerData0(classifyHandle[0], writableLayerData, 1u);
  FwpsReleaseClassifyHandle0(classifyHandle[0]);
  v16 = v14[7];
  if ( !v16 )
    return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepSetBindIfListCalloutClassify", -1073741811);
  v11 = ConvertInterfaceLuidToIndex(*(const NET_LUID **)(*(_QWORD *)(v16 + 72) + 8LL), &InterfaceIndex);
  v13 = v11;
  if ( v11
    || (v10 = 0,
        v11 = WfpAlepSetBindIfListOnEndpoint(*(_QWORD *)(a2 + 560), (__int64)a4, InterfaceIndex),
        (v13 = v11) != 0) )
  {
LABEL_9:
    v10 = WfpReportSysErrorAsNtStatus(v12, (int)"WFP_ERROR_NONE", v11);
  }
  if ( v13 < 0 )
    goto LABEL_11;
  return v10;
}
