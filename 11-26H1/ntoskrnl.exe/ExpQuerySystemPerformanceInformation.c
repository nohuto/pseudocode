/*
 * XREFs of ExpQuerySystemPerformanceInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExQueryPoolUsage
 *     memset_0
 *     MiFreePoolPagesLeft
 *     MiMaximumCommitmentAvailable
 *     MmGetAvailablePages
 *     MmGetContiguousPagesAllocated
 *     MmGetMdlPagesAllocated
 *     MmGetNumberOfFreeSystemPtes
 *     MmGetPeakCommitment
 *     MmGetPfnDatabaseCommit
 *     MmGetProcessPartitionId
 *     MmGetResidentAvailablePages
 *     MmGetSharedCommit
 *     MmGetSystemPageCounts
 *     MmGetSystemPageTableCommit
 *     MmGetTotalCommitLimit
 *     MmGetTotalCommittedPages
 *     MmGetWorkingSetLeafSize
 *     PsQueryRuntimeProcess
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ExpQuerySystemPerformanceInformation(unsigned int a1, volatile void *a2, int a3, char a4)
{
  ULONG v5; // r11d
  LARGE_INTEGER v6; // rax
  ULONG v7; // edi
  LARGE_INTEGER v8; // rcx
  ULONG v9; // r14d
  LARGE_INTEGER v10; // rdx
  __int64 i; // r10
  __int64 v12; // r9
  int v13; // r8d
  int v14; // r9d
  __int64 j; // rdx
  __int64 v16; // rcx
  unsigned __int16 ProcessPartitionId; // di
  unsigned __int64 AvailablePages; // rax
  unsigned __int16 v19; // cx
  unsigned __int64 TotalCommittedPages; // rax
  unsigned __int16 v21; // cx
  unsigned __int64 v22; // r8
  unsigned __int64 TotalCommitLimit; // rax
  unsigned __int16 v24; // cx
  unsigned __int64 v25; // r8
  unsigned __int64 PeakCommitment; // rax
  unsigned __int64 v27; // r8
  int v28; // r8d
  int v29; // r9d
  int v30; // r10d
  int v31; // r11d
  int v32; // r14d
  int v33; // r15d
  int v34; // r12d
  int v35; // r13d
  __int64 v36; // rdx
  int v37; // eax
  int v38; // ecx
  int v39; // edi
  _DWORD *v40; // rcx
  unsigned __int64 NumberOfFreeSystemPtes; // rax
  unsigned __int64 WorkingSetLeafSize; // rax
  unsigned __int64 v43; // r10
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // r10
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // r8
  struct _KLOCK_ENTRIES *v48; // r9
  int v49; // r8d
  int v50; // r9d
  int v51; // r10d
  int v52; // r11d
  int v53; // r14d
  ULONG v54; // r15d
  int v55; // r12d
  int v56; // r13d
  unsigned int v57; // edx
  int v58; // edi
  _DWORD *v59; // rcx
  unsigned __int16 v61; // [rsp+40h] [rbp-208h]
  int v62; // [rsp+44h] [rbp-204h]
  int v63; // [rsp+48h] [rbp-200h]
  int v64; // [rsp+4Ch] [rbp-1FCh]
  int v65; // [rsp+50h] [rbp-1F8h]
  __int64 v66; // [rsp+58h] [rbp-1F0h] BYREF
  size_t Length; // [rsp+60h] [rbp-1E8h]
  volatile void *Destination; // [rsp+68h] [rbp-1E0h]
  __int128 v69; // [rsp+70h] [rbp-1D8h] BYREF
  _QWORD Source[4]; // [rsp+80h] [rbp-1C8h] BYREF
  ULONG v71; // [rsp+A0h] [rbp-1A8h]
  ULONG v72; // [rsp+A4h] [rbp-1A4h]
  ULONG v73; // [rsp+A8h] [rbp-1A0h]
  int v74; // [rsp+ACh] [rbp-19Ch]
  unsigned int v75; // [rsp+B0h] [rbp-198h]
  int v76; // [rsp+B4h] [rbp-194h]
  int v77; // [rsp+B8h] [rbp-190h]
  int v78; // [rsp+BCh] [rbp-18Ch]
  int v79; // [rsp+C0h] [rbp-188h]
  int v80; // [rsp+C4h] [rbp-184h]
  int v81; // [rsp+C8h] [rbp-180h]
  int v82; // [rsp+CCh] [rbp-17Ch]
  int v83; // [rsp+D0h] [rbp-178h]
  int v84; // [rsp+D4h] [rbp-174h]
  int v85; // [rsp+D8h] [rbp-170h]
  int v86; // [rsp+DCh] [rbp-16Ch]
  int v87; // [rsp+E0h] [rbp-168h]
  int v88; // [rsp+E4h] [rbp-164h]
  int v89; // [rsp+E8h] [rbp-160h]
  int v90; // [rsp+ECh] [rbp-15Ch]
  int v91; // [rsp+F0h] [rbp-158h] BYREF
  int v92; // [rsp+F4h] [rbp-154h] BYREF
  int v93; // [rsp+F8h] [rbp-150h] BYREF
  int v94; // [rsp+FCh] [rbp-14Ch] BYREF
  int v95; // [rsp+100h] [rbp-148h] BYREF
  _DWORD v96[5]; // [rsp+104h] [rbp-144h] BYREF
  int v97; // [rsp+118h] [rbp-130h] BYREF
  _DWORD v98[5]; // [rsp+11Ch] [rbp-12Ch] BYREF
  __int64 v99; // [rsp+130h] [rbp-118h]
  __int64 v100; // [rsp+138h] [rbp-110h]
  int v101; // [rsp+140h] [rbp-108h]
  ULONG v102; // [rsp+144h] [rbp-104h]
  __int64 v103; // [rsp+148h] [rbp-100h]
  __int64 v104; // [rsp+150h] [rbp-F8h]
  __int64 v105; // [rsp+158h] [rbp-F0h]
  __int64 v106; // [rsp+160h] [rbp-E8h]
  __int64 v107; // [rsp+168h] [rbp-E0h]
  __int64 v108; // [rsp+170h] [rbp-D8h]
  __int64 v109; // [rsp+178h] [rbp-D0h]
  __int64 v110; // [rsp+180h] [rbp-C8h]
  __int64 v111; // [rsp+188h] [rbp-C0h]
  __int64 v112; // [rsp+190h] [rbp-B8h]
  __int64 v113; // [rsp+198h] [rbp-B0h]
  __int64 v114; // [rsp+1A0h] [rbp-A8h]
  int v115; // [rsp+1A8h] [rbp-A0h]
  __int64 v116; // [rsp+1ACh] [rbp-9Ch]
  int v117; // [rsp+1B4h] [rbp-94h]
  __int64 v118; // [rsp+1B8h] [rbp-90h]
  __int64 v119; // [rsp+1C0h] [rbp-88h]
  __int64 ResidentAvailablePages; // [rsp+1C8h] [rbp-80h]
  __int64 SharedCommit; // [rsp+1D0h] [rbp-78h]
  __int64 MdlPagesAllocated; // [rsp+1D8h] [rbp-70h]
  __int64 PfnDatabaseCommit; // [rsp+1E0h] [rbp-68h]
  __int64 SystemPageTableCommit; // [rsp+1E8h] [rbp-60h]
  __int64 ContiguousPagesAllocated; // [rsp+1F0h] [rbp-58h]

  LODWORD(Length) = a3;
  Destination = a2;
  memset_0(Source, 0, 0x178uLL);
  v69 = 0LL;
  v5 = IoOtherOperationCount;
  v6 = IoOtherTransferCount;
  v7 = IoReadOperationCount;
  v8 = IoReadTransferCount;
  v9 = IoWriteOperationCount;
  v10 = IoWriteTransferCount;
  for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
  {
    v12 = KiProcessorBlock[i];
    v5 += *(_DWORD *)(v12 + 11748);
    v6.QuadPart += *(_QWORD *)(v12 + 11768);
    v7 += *(_DWORD *)(v12 + 11740);
    v8.QuadPart += *(_QWORD *)(v12 + 11752);
    v9 += *(_DWORD *)(v12 + 11744);
    v10.QuadPart += *(_QWORD *)(v12 + 11760);
  }
  Source[1] = v8.QuadPart;
  Source[2] = v10.QuadPart;
  Source[3] = v6.QuadPart;
  v71 = v7;
  v72 = v9;
  v73 = v5;
  v13 = 0;
  v14 = 0;
  for ( j = 0LL; (unsigned int)j < a1; j = (unsigned int)(j + 1) )
  {
    v16 = KiProcessorBlock[j];
    v14 += *(_DWORD *)(v16 + 11708);
    v13 += *(_DWORD *)(v16 + 11704);
  }
  v115 = v14;
  v116 = 0LL;
  v117 = v13;
  ProcessPartitionId = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
  v61 = ProcessPartitionId;
  AvailablePages = MmGetAvailablePages(ProcessPartitionId);
  if ( AvailablePages > 0xFFFFFFFF )
  {
    LODWORD(AvailablePages) = -1;
  }
  v74 = AvailablePages;
  TotalCommittedPages = MmGetTotalCommittedPages(v19);
  if ( TotalCommittedPages > v22 )
  {
    LODWORD(TotalCommittedPages) = v22;
  }
  v75 = TotalCommittedPages;
  TotalCommitLimit = MmGetTotalCommitLimit(v21);
  if ( TotalCommitLimit > v25 )
  {
    LODWORD(TotalCommitLimit) = v25;
  }
  v76 = TotalCommitLimit;
  PeakCommitment = MmGetPeakCommitment(v24);
  if ( PeakCommitment > v27 )
  {
    LODWORD(PeakCommitment) = v27;
  }
  if ( (unsigned int)PeakCommitment < v75 )
  {
    LODWORD(PeakCommitment) = v75;
  }
  v77 = PeakCommitment;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0LL;
  v37 = 0;
  v62 = 0;
  v38 = 0;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  LODWORD(v66) = 0;
  if ( a1 )
  {
    v39 = 0;
    do
    {
      v40 = (_DWORD *)KiProcessorBlock[v36];
      v28 += v40[2916];
      v29 += v40[2917];
      v30 += v40[2918];
      v31 += v40[8746];
      v32 += v40[2919];
      v33 += v40[2920];
      v34 += v40[2921];
      v35 += v40[8747];
      v62 += v40[8748];
      v63 += v40[2922];
      v64 += v40[2923];
      v65 += v40[2924];
      v39 += v40[2925];
      v36 = (unsigned int)(v36 + 1);
    }
    while ( (unsigned int)v36 < a1 );
    LODWORD(v66) = v39;
    ProcessPartitionId = v61;
    v37 = v62;
    v38 = v63;
  }
  v78 = v28;
  v79 = v29;
  v80 = v30;
  v81 = v31;
  v82 = v32;
  v83 = v33;
  v84 = v34;
  v85 = v35;
  v86 = v37;
  v87 = v38;
  v88 = v64;
  v89 = v65;
  v90 = v66;
  NumberOfFreeSystemPtes = MmGetNumberOfFreeSystemPtes();
  if ( NumberOfFreeSystemPtes > 0xFFFFFFFF )
  {
    LODWORD(NumberOfFreeSystemPtes) = -1;
  }
  v96[1] = NumberOfFreeSystemPtes;
  MmGetSystemPageCounts(&v69);
  v96[2] = v69;
  WorkingSetLeafSize = MmGetWorkingSetLeafSize(1);
  if ( WorkingSetLeafSize > v43 )
  {
    LODWORD(WorkingSetLeafSize) = v43;
  }
  v98[2] = WorkingSetLeafSize;
  v44 = MmGetWorkingSetLeafSize(2);
  if ( v44 > v45 )
  {
    LODWORD(v44) = v45;
  }
  v98[3] = v44;
  v96[4] = DWORD2(v69);
  v98[4] = DWORD1(v69);
  v96[3] = HIDWORD(v69);
  MiFreePoolPagesLeft(5);
  v46 = MiMaximumCommitmentAvailable();
  if ( v47 > v46 )
  {
    v47 = v46;
  }
  v98[1] = v47;
  Source[0] = PsQueryRuntimeProcess(PsIdleProcess, &v66, v47, v48) * KeMaximumIncrement;
  ExQueryPoolUsage(&v91, &v92, &v93, &v94, v98, &v95, v96, &v97);
  v49 = 0;
  v99 = 0LL;
  v50 = 0;
  v51 = 0;
  v100 = 0LL;
  v52 = 0;
  v53 = 0;
  v101 = 0;
  v54 = CcFastMdlReadWait;
  v102 = CcFastMdlReadWait;
  v55 = 0;
  v103 = 0LL;
  v56 = 0;
  v104 = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  v114 = 0LL;
  v57 = 0;
  if ( a1 )
  {
    v58 = 0;
    do
    {
      v59 = (_DWORD *)KiProcessorBlock[v57];
      v49 += v59[2929];
      LODWORD(v99) = v49;
      v50 += v59[2930];
      HIDWORD(v99) = v50;
      v51 += v59[8736];
      LODWORD(v100) = v51;
      v52 += v59[2931];
      HIDWORD(v100) = v52;
      v53 += v59[8720];
      v101 = v53;
      v54 += v59[8721];
      v102 = v54;
      v55 += v59[8738];
      LODWORD(v103) = v55;
      v56 += v59[8722];
      HIDWORD(v103) = v56;
      v58 += v59[8723];
      LODWORD(v104) = v58;
      HIDWORD(v104) += v59[8724];
      LODWORD(v105) = v59[8739] + v105;
      HIDWORD(v105) += v59[8740];
      LODWORD(v106) = v59[8725] + v106;
      HIDWORD(v106) += v59[8726];
      LODWORD(v107) = v59[8727] + v107;
      HIDWORD(v107) += v59[8741];
      LODWORD(v108) = v59[8742] + v108;
      HIDWORD(v108) += v59[2932];
      LODWORD(v109) = v59[2933] + v109;
      HIDWORD(v109) += v59[2934];
      LODWORD(v110) = v59[8737] + v110;
      HIDWORD(v110) += v59[8728];
      LODWORD(v111) = v59[8729] + v111;
      HIDWORD(v111) += v59[8743];
      LODWORD(v112) = v59[8744] + v112;
      HIDWORD(v112) += v59[8745];
      LODWORD(v113) = v59[8731] + v113;
      HIDWORD(v113) += v59[8732];
      LODWORD(v114) = v59[8733] + v114;
      HIDWORD(v114) += v59[8734];
      ++v57;
    }
    while ( v57 < a1 );
    ProcessPartitionId = v61;
  }
  v118 = *(_QWORD *)CcSystemPartitionDirtyPageStatistics;
  v119 = *(_QWORD *)CcSystemPartitionDirtyPageThresholds;
  ResidentAvailablePages = MmGetResidentAvailablePages(ProcessPartitionId);
  SharedCommit = MmGetSharedCommit();
  MdlPagesAllocated = MmGetMdlPagesAllocated();
  PfnDatabaseCommit = MmGetPfnDatabaseCommit();
  SystemPageTableCommit = MmGetSystemPageTableCommit();
  ContiguousPagesAllocated = MmGetContiguousPagesAllocated();
  if ( a4 )
  {
    RtlCopyToUser(Destination, Source, (unsigned int)Length);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, Source, (unsigned int)Length);
  }
  return 0LL;
}
