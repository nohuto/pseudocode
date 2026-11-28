/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C0043E00
 * Callers:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 * Callees:
 *     TcpUpdateTcbSend @ 0x1C0001A5C (TcpUpdateTcbSend.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpDeliverReceive @ 0x1C0017640 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C001DD4C (TcpApplySynOptionsToTcb.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpDeferExecution @ 0x1C003DE1C (TcpDeferExecution.c)
 *     TcpCreateTimeWaitTcb @ 0x1C003DE48 (TcpCreateTimeWaitTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0040F10 (AleNotifyEndpointDeactivate.c)
 *     TcpAcceptFin @ 0x1C0040FD0 (TcpAcceptFin.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 *     TcpTcbEcnProcessEce @ 0x1C0046420 (TcpTcbEcnProcessEce.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C004646C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpComputeDelAckTimeoutTcb @ 0x1C0046948 (TcpComputeDelAckTimeoutTcb.c)
 *     TcpTcbSetReassembly @ 0x1C0046980 (TcpTcbSetReassembly.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0046F00 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0047160 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0047D9C (TcpCreateAndConnectTcbComplete.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C00495BC (TcpTcbReassemblyInsertSegment.c)
 *     TcpBwManageTrackedData @ 0x1C00608F0 (TcpBwManageTrackedData.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     TcpInspectReceive @ 0x1C006C14C (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C006C2B8 (TcpInspectFin.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C006C6F8 (TcpNetBufferListChainDelay.c)
 *     TcpFlushRequestReceive @ 0x1C006C94C (TcpFlushRequestReceive.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C006CBB4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C0072658 (TcpBeginTcbRcvWndTuning.c)
 *     TcpDisconnectTcbComplete @ 0x1C0072A58 (TcpDisconnectTcbComplete.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C0072C8C (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00755E4 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpEnqueueTcbSack @ 0x1C0075A6C (TcpEnqueueTcbSack.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C00991BC (TcpTryToIncreaseBacklogTcbSend.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C009FCE8 (NlppIsReachabilityInformationCurrent.c)
 *     TcpResetSend @ 0x1C00ACD4C (TcpResetSend.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00B0308 (TcpTcbReassemblySetDsack.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00B1220 (TcpTryToStartSynOrRstValidation.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 *     TcpBeginProbeTcbSend @ 0x1C00B2950 (TcpBeginProbeTcbSend.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_pqbqbqq @ 0x1C011A3A8 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpContinueProbeTcbSend @ 0x1C011A828 (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C011A904 (TcpEndProbeTcbSend.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     Template_pqqqxxii @ 0x1C011C11C (Template_pqqqxxii.c)
 *     Template_pqqzq @ 0x1C011C1E0 (Template_pqqzq.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011DE94 (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C011DF98 (TcpFindConnectionTuple.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C0121530 (Template_qqqp.c)
 *     Template_qqqqqq @ 0x1C01215BC (Template_qqqqqq.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C0121670 (TcpAllocateUrgentTcbDelivery.c)
 *     TcpExpectedReceiveNext @ 0x1C01219CC (TcpExpectedReceiveNext.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C01221B8 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C01221D0 (TcpSignalUrgentTcbDelivery.c)
 *     OlmIsFirstRcvRoundComplete @ 0x1C0123994 (OlmIsFirstRcvRoundComplete.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C0124DDC (OlmSetConnectionOffloadCandidate.c)
 *     OlmSetFirstRcvRoundComplete @ 0x1C0124DF8 (OlmSetFirstRcvRoundComplete.c)
 *     Template_qqqqq @ 0x1C01253C4 (Template_qqqqq.c)
 *     Template_qqqqqxxiq @ 0x1C01258B4 (Template_qqqqqxxiq.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C012BF8C (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012BFC4 (TcpTcbReassemblyEmptyList.c)
 *     TcpInitiateUpload @ 0x1C012CFAC (TcpInitiateUpload.c)
 *     WPP_SF_qd @ 0x1C012F3F4 (WPP_SF_qd.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012F774 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpSwitchTcbInput @ 0x1C0130B94 (TcpSwitchTcbInput.c)
 *     TcpComputeBacklogTcbSend @ 0x1C01315D0 (TcpComputeBacklogTcbSend.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 **a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned int *v6; // rbx
  volatile signed __int32 *v8; // r11
  unsigned __int8 v10; // di
  __int64 v11; // r15
  int v12; // r10d
  unsigned int v13; // eax
  __int64 v14; // r13
  unsigned int v15; // r12d
  char *v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  int v21; // ebx
  unsigned int v22; // r15d
  int v23; // edx
  int v24; // ecx
  char v25; // di
  int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rdi
  unsigned int v29; // ebx
  unsigned __int128 v30; // rax
  unsigned int *v31; // rdi
  KSPIN_LOCK v32; // rbx
  KSPIN_LOCK *v33; // rdi
  __int64 v34; // r8
  int v35; // r9d
  unsigned int v36; // r8d
  int v37; // ecx
  int v38; // ebx
  unsigned int v39; // edx
  char v40; // di
  __int64 v41; // r8
  __int64 v42; // r9
  int v43; // ecx
  bool v44; // bl
  unsigned int v45; // edx
  unsigned int v46; // eax
  bool v47; // cc
  int v48; // r13d
  volatile signed __int32 *v49; // r10
  _QWORD *v50; // rcx
  __int64 v51; // rdx
  unsigned int v52; // r15d
  int v53; // eax
  char v54; // cl
  unsigned int v55; // edx
  int v56; // ecx
  unsigned int v57; // eax
  _QWORD *v58; // rcx
  char v59; // r15
  int v60; // edi
  __int64 v61; // rdi
  unsigned __int8 v62; // bl
  unsigned int *v63; // r12
  _QWORD *v64; // rax
  __int64 v65; // rcx
  int v66; // r14d
  unsigned int v67; // ebx
  char v68; // al
  int v69; // eax
  PKSPIN_LOCK v70; // r8
  __int64 v71; // rdx
  char v72; // r10
  int v73; // r9d
  int v74; // ecx
  int v75; // eax
  __int16 v76; // r12
  __int16 v77; // r13
  char *v78; // rdi
  PKSPIN_LOCK v79; // rbx
  int v80; // edx
  _DWORD *v81; // rcx
  int v83; // r15d
  __int64 v84; // rcx
  unsigned int v85; // r8d
  int v86; // eax
  __int64 v87; // rdx
  int v88; // r9d
  unsigned int *v89; // rcx
  unsigned int v90; // edx
  unsigned int v91; // eax
  int v92; // eax
  unsigned __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rax
  int v96; // r9d
  __int64 v97; // r9
  __int64 v98; // r8
  unsigned __int64 v99; // rcx
  _QWORD *v100; // r8
  _QWORD *v101; // r9
  unsigned int v102; // ebx
  unsigned __int64 v103; // rdx
  char *v104; // rcx
  int v105; // ecx
  _QWORD *v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rdx
  __int64 v109; // rcx
  int v110; // eax
  __int64 *v111; // r12
  int v112; // ecx
  __int64 v113; // rax
  __int64 v114; // rcx
  int v115; // eax
  char v116; // al
  char v117; // r9
  unsigned __int8 v118; // al
  __int64 v119; // r8
  __int64 v120; // rdx
  unsigned __int64 v121; // rax
  unsigned int v122; // ebx
  unsigned __int64 v123; // r8
  char *v124; // rcx
  char v125; // bl
  unsigned __int8 *v126; // rcx
  unsigned __int64 v127; // r8
  int v128; // edx
  unsigned __int64 v129; // rax
  int v130; // edx
  int v131; // edx
  int v132; // edx
  int v133; // edx
  int v134; // ecx
  int v135; // ecx
  __int16 v136; // ax
  int v137; // eax
  unsigned int v138; // edx
  unsigned int v139; // eax
  unsigned int *v140; // r15
  unsigned int v141; // ebx
  unsigned int v142; // r9d
  int v143; // r13d
  unsigned int v144; // ebx
  char *v145; // rcx
  unsigned __int64 v146; // rdx
  unsigned __int64 v147; // r8
  char *v148; // rcx
  unsigned __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // rdi
  KSPIN_LOCK v152; // rbx
  KSPIN_LOCK *v153; // rdi
  KSPIN_LOCK v154; // rbx
  __int64 v155; // r8
  __int64 v156; // r9
  int v157; // ecx
  int v158; // eax
  __int64 v159; // r9
  __int64 v160; // r8
  unsigned __int64 v161; // rcx
  unsigned __int64 v162; // rcx
  __int64 v163; // r9
  __int64 v164; // r8
  int v165; // eax
  int v166; // eax
  KSPIN_LOCK v167; // rbx
  KSPIN_LOCK *v168; // rdi
  unsigned __int64 v169; // rbx
  __int64 v170; // rcx
  __int64 v171; // r8
  unsigned __int64 v172; // rbx
  int v173; // eax
  int v174; // edx
  __int64 v175; // r15
  int v176; // r15d
  int v177; // ecx
  __int64 v178; // rbx
  KSPIN_LOCK *v179; // rdi
  __int64 v180; // rcx
  __int16 v181; // ax
  __int64 v182; // rax
  int v183; // edx
  __int64 v184; // rcx
  __int64 v185; // rax
  int v186; // r8d
  int v187; // edx
  PVOID PoolWithTagPriority; // rax
  KSPIN_LOCK v189; // rbx
  KSPIN_LOCK *v190; // r15
  unsigned __int64 v191; // rbx
  unsigned __int64 v192; // rbx
  int v193; // eax
  KSPIN_LOCK v194; // r15
  __int16 v195; // cx
  int v196; // eax
  LARGE_INTEGER v197; // rdx
  LONG v198; // r8d
  int v199; // eax
  char *v200; // rax
  unsigned __int64 v201; // r8
  unsigned __int64 v202; // rdx
  char *v203; // rcx
  unsigned int v204; // ebx
  char *v205; // rcx
  unsigned __int64 v206; // rdx
  unsigned __int64 v207; // r8
  char *v208; // rcx
  LARGE_INTEGER v209; // rax
  LARGE_INTEGER v210; // r9
  LARGE_INTEGER v211; // r8
  unsigned __int16 v212; // dx
  unsigned __int64 v213; // rcx
  unsigned __int16 v214; // ax
  int v215; // eax
  char *v216; // rcx
  unsigned __int64 v217; // rdx
  char *v218; // rcx
  char v219; // al
  __int64 v220; // r8
  __int64 *v221; // rcx
  __int16 v222; // r10
  __int16 v223; // r9
  int v224; // eax
  __int64 v225; // r8
  __int64 v226; // r11
  __int64 v227; // rcx
  __int64 *v228; // rdx
  __int64 v229; // rax
  int v230; // edx
  int v231; // ecx
  __int64 v232; // r15
  __int16 v233; // r14
  PRTL_DYNAMIC_HASH_TABLE *v234; // rdi
  PKSPIN_LOCK v235; // rbx
  int v236; // edx
  _DWORD *v237; // rcx
  __int64 v238; // r15
  __int16 v239; // r14
  PKSPIN_LOCK *v240; // rdi
  PKSPIN_LOCK v241; // rbx
  int v242; // edx
  _DWORD *v243; // rcx
  int v244; // eax
  __int64 v245; // rbx
  signed __int32 v246; // edx
  unsigned __int16 v247; // dx
  int OwnerThread_high; // eax
  unsigned __int16 v249; // cx
  unsigned __int64 v250; // rdx
  __int64 v251; // r14
  __int64 v252; // rcx
  unsigned int v253; // r8d
  int v254; // eax
  __int64 v255; // rdx
  int v256; // r9d
  ULONG v257; // ecx
  __int64 v258; // rdx
  ULONG v259; // r9d
  int v260; // eax
  int v261; // r8d
  int v262; // r10d
  struct _NET_BUFFER *v263; // r11
  ULONG v264; // edx
  __int64 v265; // rax
  unsigned int *v266; // rax
  unsigned int v267; // ecx
  unsigned int v268; // r10d
  int v269; // ecx
  int v270; // eax
  int v271; // r8d
  int State; // eax
  __int64 v273; // r8
  int v274; // eax
  ADDRESS_FAMILY v275; // r14
  int v276; // ecx
  ADDRESS_FAMILY v277; // bx
  bool v278; // r15
  __int64 v279; // rdi
  int v280; // ebx
  UCHAR v281; // al
  int v282; // ecx
  __int64 v283; // r8
  signed __int64 v284; // rdx
  unsigned int *v285; // rcx
  unsigned __int64 MicrosecondCount; // rax
  int v287; // eax
  int v288; // eax
  char v289; // di
  __int16 v290; // cx
  int v291; // ecx
  __int64 v292; // r8
  __int64 v293; // r8
  __int64 v294; // r9
  int v295; // ecx
  __int64 v296; // r8
  unsigned int v297; // edx
  __int64 v298; // rcx
  __int64 v299; // rcx
  int v300; // ecx
  ADDRESS_FAMILY v301; // r14
  ADDRESS_FAMILY v302; // bx
  bool v303; // r15
  __int64 v304; // rdi
  int v305; // ebx
  UCHAR v306; // al
  int v307; // ecx
  __int64 v308; // r8
  char *v309; // rax
  char v310; // cl
  ADDRESS_FAMILY v311; // r14
  int v312; // ecx
  ADDRESS_FAMILY v313; // bx
  bool v314; // r15
  __int64 v315; // rdi
  int v316; // ebx
  UCHAR v317; // al
  __int64 v318; // r8
  unsigned int v319; // r8d
  __int64 v320; // rdx
  __int64 v321; // rbx
  KSPIN_LOCK *v322; // r11
  __int16 v323; // dx
  unsigned __int16 v324; // dx
  unsigned __int64 v325; // rax
  unsigned int *v326; // rcx
  unsigned int v327; // r9d
  unsigned int v328; // ecx
  unsigned int v329; // r10d
  int v330; // eax
  int v331; // ecx
  char v332; // r8
  _DWORD *v333; // rcx
  unsigned __int64 v334; // rax
  __int64 v335; // rdx
  __int64 **v336; // rbx
  __int16 v337; // dx
  unsigned __int16 v338; // dx
  __int16 v339; // ax
  bool v340; // zf
  int v341; // ecx
  ADDRESS_FAMILY v342; // bx
  __int64 v343; // rdi
  int v344; // ebx
  UCHAR v345; // al
  __int64 v346; // rdx
  int v347; // ecx
  int v348; // r9d
  __int16 v349; // bx
  __int16 v350; // bx
  __int64 ConnectionTuple; // r14
  KIRQL v352; // bl
  ADDRESS_FAMILY v353; // cx
  ADDRESS_FAMILY *v354; // r10
  UCHAR v355; // al
  int v356; // ecx
  int v357; // r8d
  __int64 v358; // r9
  __int64 v359; // r10
  __int64 v360; // rax
  __int64 v361; // rbx
  ADDRESS_FAMILY v362; // r15
  int v363; // ecx
  ADDRESS_FAMILY v364; // bx
  bool v365; // r12
  __int64 v366; // rdi
  int v367; // ebx
  UCHAR v368; // al
  __int64 v369; // rdx
  int v370; // ecx
  __int16 v371; // dx
  int v372; // ebx
  int v373; // r15d
  __int64 v374; // rcx
  __int64 v375; // rcx
  char v376; // al
  unsigned __int64 v377; // rax
  __int64 v379; // rcx
  unsigned int v380; // eax
  __int64 v381; // rdx
  int v382; // ecx
  unsigned int v383; // eax
  unsigned int v384; // r13d
  _QWORD *v385; // rcx
  _QWORD *v386; // rdx
  _QWORD *v387; // rcx
  _QWORD *v388; // rdx
  unsigned int *v389; // rax
  unsigned __int64 v390; // rax
  int v391; // edx
  int v392; // ecx
  int v393; // edx
  __int64 *v394; // rcx
  __int64 **v395; // rax
  __int64 v396; // rax
  __int64 v397; // rcx
  __int16 v398; // bx
  __int16 v399; // ax
  int LockArray_high; // ecx
  __int64 v401; // r9
  __int16 v402; // dx
  unsigned __int16 v403; // dx
  unsigned __int64 v404; // rax
  int v405; // ecx
  int v406; // [rsp+28h] [rbp-D8h]
  int v407; // [rsp+28h] [rbp-D8h]
  int v408; // [rsp+28h] [rbp-D8h]
  int v409; // [rsp+28h] [rbp-D8h]
  int v410; // [rsp+28h] [rbp-D8h]
  unsigned int v411; // [rsp+28h] [rbp-D8h]
  unsigned int v412; // [rsp+30h] [rbp-D0h]
  _BYTE v413[4]; // [rsp+70h] [rbp-90h] BYREF
  int v414; // [rsp+74h] [rbp-8Ch]
  unsigned int *v415; // [rsp+78h] [rbp-88h]
  unsigned int v416; // [rsp+80h] [rbp-80h]
  _DWORD *v417; // [rsp+88h] [rbp-78h]
  char v418; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v419; // [rsp+98h] [rbp-68h]
  __int64 v420; // [rsp+A0h] [rbp-60h]
  BOOL v421; // [rsp+A8h] [rbp-58h]
  _QWORD *v422; // [rsp+B0h] [rbp-50h] BYREF
  __int64 QuadPart; // [rsp+B8h] [rbp-48h]
  int v424; // [rsp+C0h] [rbp-40h]
  _QWORD *v425; // [rsp+C8h] [rbp-38h] BYREF
  __int64 **v426; // [rsp+D0h] [rbp-30h]
  __int64 v427; // [rsp+D8h] [rbp-28h]
  int v428; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v430; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v431; // [rsp+100h] [rbp+0h]
  __int16 Argument2[2]; // [rsp+110h] [rbp+10h] BYREF
  int v433; // [rsp+114h] [rbp+14h]
  int v434; // [rsp+118h] [rbp+18h]
  __int64 v435; // [rsp+120h] [rbp+20h]
  __int64 v436; // [rsp+128h] [rbp+28h]
  __int16 v437; // [rsp+130h] [rbp+30h]
  __int16 v438; // [rsp+132h] [rbp+32h]
  int v439; // [rsp+134h] [rbp+34h]
  int v440; // [rsp+138h] [rbp+38h]
  int v441; // [rsp+13Ch] [rbp+3Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v443; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v444; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v445; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v446; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v447; // [rsp+1B8h] [rbp+B8h] BYREF
  char v448[24]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v449; // [rsp+1E8h] [rbp+E8h] BYREF
  char v450; // [rsp+204h] [rbp+104h] BYREF
  _QWORD v451[2]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v452[2]; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v453[2]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v454[2]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v455[2]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v456[2]; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v457[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v458[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v459[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v460[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v461[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v462[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v463[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v464[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _QWORD v465[2]; // [rsp+300h] [rbp+200h] BYREF
  _QWORD v466[2]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v467[2]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v468[2]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v469[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v470[2]; // [rsp+350h] [rbp+250h] BYREF
  char v471; // [rsp+360h] [rbp+260h] BYREF

  v6 = a5;
  v8 = *(volatile signed __int32 **)a3;
  v10 = *(_BYTE *)(a3 + 48);
  v11 = *(unsigned int *)(a3 + 36);
  v12 = *(_DWORD *)(a3 + 44);
  v13 = *(_DWORD *)(a3 + 40);
  v14 = *(_QWORD *)(a3 + 24);
  v15 = *(_DWORD *)(a3 + 32);
  v426 = a4;
  LODWORD(a4) = 0;
  v340 = *(_DWORD *)(a2 + 108) == 2;
  v427 = a1;
  v415 = a5;
  v417 = a6;
  v418 = 0;
  v424 = 0;
  v419 = v8;
  v421 = v11;
  v413[0] = v10;
  v414 = v12;
  v416 = v13;
  if ( v340 )
  {
    v125 = v10 & 0x10;
    if ( (v10 & 0x10) != 0 && (_DWORD)v11 != *(_DWORD *)(a2 + 128) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v10 & 4) == 0 )
        TcpResetSend(v14, v427, *((_QWORD *)v419 + 4), *((_QWORD *)v419 + 3), *((_DWORD *)v419 + 5), v419[4] & 1);
      goto LABEL_954;
    }
    if ( (v10 & 4) != 0 )
    {
      if ( v125 )
      {
        if ( (*(_BYTE *)(a2 + 570) & 8) != 0 || *(_BYTE *)(a2 + 528) == *(_BYTE *)(a2 + 565) )
        {
          if ( dword_1C01C00E4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
            && (dword_1C01C6D34 & 0x2000) != 0 )
          {
            v275 = 23;
            v276 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
            if ( v276 )
              v277 = 23;
            else
              v277 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
            v278 = v276 != 0;
            if ( !v276 )
              v275 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
            v279 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL),
                     v276 != 0,
                     1,
                     *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                     *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                     *(_WORD *)(a2 + 114));
            v466[0] = a2;
            v466[1] = 0LL;
            v280 = SOCKADDR_SIZE(v277);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a2 + 16),
              v278,
              **(_QWORD **)(a2 + 24),
              *(unsigned __int16 *)(a2 + 112));
            v281 = SOCKADDR_SIZE(v275);
            Template_pqbqbqq(
              v282,
              (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
              (unsigned int)v466,
              a2,
              v281,
              v283,
              v280,
              v279,
              0,
              0);
          }
          *(_DWORD *)(a2 + 116) |= 0x200u;
          TcpAbortTcbDelivery(a2, 3221226038LL);
        }
        else
        {
          v274 = *(_DWORD *)(a2 + 580);
          if ( (v274 & 0x8000) != 0 )
            *(_DWORD *)(a2 + 580) = v274 & 0xFFFC7FFF;
          TcpStartTimerTcbAndTraceInternal(a2, 0, 500, v415[1], *v415, 0);
        }
        *v417 = 10;
      }
      else
      {
        *a6 = 8;
      }
    }
    else
    {
      if ( (v10 & 2) == 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        *v417 = 9;
        return 0;
      }
      ++v15;
      v126 = (unsigned __int8 *)(v14 + 20);
      *(_DWORD *)(a2 + 316) = v15;
      *(_DWORD *)(a2 + 328) = v15;
      v127 = v14 + 4 * (*(unsigned __int8 *)(v14 + 12) >> 4);
      v430 = 0LL;
      v431 = 0LL;
      if ( v14 + 20 < v127 )
      {
        do
        {
          v128 = *v126;
          if ( v128 == 1 )
          {
            ++v126;
          }
          else
          {
            if ( !*v126 )
              break;
            v129 = v127 - (_QWORD)v126;
            v130 = v128 - 2;
            if ( v130 )
            {
              v131 = v130 - 1;
              if ( v131 )
              {
                v132 = v131 - 1;
                if ( v132 )
                {
                  if ( v132 == 4 )
                  {
                    if ( v129 < 0xA || v126[1] != 10 )
                      break;
                    *((_QWORD *)&v431 + 1) = v126;
                    v126 += 10;
                  }
                  else
                  {
                    if ( v129 < 2 )
                      break;
                    v284 = v126[1];
                    if ( (__int64)(v127 - (_QWORD)v126) < v284 || (unsigned __int8)v284 < 2u )
                      break;
                    v126 += v284;
                  }
                }
                else
                {
                  if ( v129 < 2 || v126[1] != 2 )
                    break;
                  *(_QWORD *)&v431 = v126;
                  v126 += 2;
                }
              }
              else
              {
                if ( v129 < 3 || v126[1] != 3 )
                  break;
                *((_QWORD *)&v430 + 1) = v126;
                v126 += 3;
              }
            }
            else
            {
              if ( v129 < 4 || v126[1] != 4 )
                break;
              *(_QWORD *)&v430 = v126;
              v126 += 4;
            }
          }
        }
        while ( (unsigned __int64)v126 < v127 );
      }
      TcpApplySynOptionsToTcb(a2, &v430, 1);
      if ( !v125 )
      {
        if ( dword_1C01C00E4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v134 = 4096, (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
            {
              v460[1] = 0LL;
              v407 = *(_DWORD *)(a2 + 128);
              v460[0] = a2;
              Template_qqqp(v134, v133, (unsigned int)v460, 2, 3, v407, a2);
            }
          }
        }
        v288 = *(_DWORD *)(a2 + 580);
        v289 = v10 & 0xC0;
        *(_DWORD *)(a2 + 108) = 3;
        v290 = (v288 & 0x8000) != 0 && v289 == -64;
        v291 = v288 ^ ((unsigned __int16)v288 ^ (unsigned __int16)(v290 << 15)) & 0x8000;
        *(_DWORD *)(a2 + 580) = v291;
        if ( (v291 & 0x8000) != 0 )
          *(_DWORD *)(a2 + 580) = v291 & 0xFFFCFFFF | 0x10000;
        TcpUpdateTcbSend(a2, *(_DWORD *)(a2 + 124));
        if ( TcpTcbSend((KSPIN_LOCK *)a2, 2u, *v415, v415[1]) )
        {
          if ( (*(_DWORD *)(a2 + 116) & 0x2000) != 0 )
            TcpTcbDelay(a2, *v415, v292);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        }
        *v417 = 12;
        return 0;
      }
      v135 = *(_DWORD *)(a2 + 580);
      v136 = (v135 & 0x8000) != 0 && (v10 & 0xC0) == 0x40;
      v137 = v135 ^ ((unsigned __int16)v135 ^ (unsigned __int16)(v136 << 15)) & 0x8000;
      *(_DWORD *)(a2 + 580) = v137;
      if ( (v137 & 0x8000) != 0 )
        *(_DWORD *)(a2 + 580) = v137 & 0xFFFCFFFF;
      TcpDequeueTcbSend(a2, v11, *((__int64 *)&v431 + 1), v426, *v415, v415[1]);
      v138 = v416;
      v139 = *(_DWORD *)(a2 + 156);
      *(_DWORD *)(a2 + 152) = v416;
      if ( v138 > v139 )
        v139 = v138;
      v340 = (*(_BYTE *)(a2 + 552) & 0x10) == 0;
      *(_DWORD *)(a2 + 156) = v139;
      *(_DWORD *)(a2 + 140) = v15;
      if ( !v340 )
      {
        v285 = *(unsigned int **)(*(_QWORD *)(a2 + 664) + 32LL);
        if ( *v285 > v138 )
          *v285 = v138;
      }
      v140 = v415;
      if ( (*(_DWORD *)(a2 + 580) & 0x2000) != 0 )
        TcpTryToIncreaseBacklogTcbSend(a2, *v415);
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
      {
        v456[1] = 0LL;
        v406 = *(_DWORD *)(a2 + 128);
        v456[0] = a2;
        Template_qqqp(4096, v138, (unsigned int)v456, 2, 4, v406, a2);
      }
      v340 = (*(_BYTE *)(a2 + 569) & 8) == 0;
      *(_DWORD *)(a2 + 108) = 4;
      v141 = *v140;
      v142 = v140[1];
      if ( v340 )
      {
        if ( (*(_DWORD *)(a2 + 580) & 0x400) != 0 )
          TcpStopTimerTcbAndTraceInternal(a2, 4LL, 4LL);
      }
      else
      {
        v271 = *(_DWORD *)(a2 + 540);
        *(_BYTE *)(a2 + 530) = 0;
        TcpStartTimerTcbAndTraceInternal(a2, 4, v271, v142, v141, 4);
        if ( (*(_DWORD *)(a2 + 580) & 0x80u) == 0
          && !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 656)) )
        {
          *(_DWORD *)(a2 + 116) |= 0x80000u;
          TcpTcbDelay(a2, v141, v273);
        }
      }
      *(_DWORD *)(a2 + 580) &= ~0x400u;
      if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
      {
        v143 = v414;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v458[1] = 0LL;
          v458[0] = a2;
          Template_pqq(4096, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v458, a2, v414, v15);
        }
      }
      else
      {
        v143 = v414;
      }
      *(_DWORD *)(a2 + 116) |= 0x8000u;
      v144 = *v140;
      if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
        v145 = (char *)TcpDelayQueue;
        v146 = a2 + 488;
        *(_DWORD *)(a2 + 116) |= 0x2000000u;
        v147 = (unsigned __int64)v144 << 6;
        v148 = &v145[v147];
        *(_QWORD *)(a2 + 488) = 0LL;
        if ( *((_QWORD *)v148 + 1) )
        {
          **((_QWORD **)v148 + 2) = v146;
          v148 = (char *)TcpDelayQueue + v147;
        }
        else
        {
          *((_QWORD *)v148 + 1) = v146;
        }
        v340 = *(_DWORD *)v148 == 0;
        *((_QWORD *)v148 + 2) = v146;
        if ( v340 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v144, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v144);
        }
        v10 = v413[0];
      }
      v149 = (unsigned __int64)*v140 << 7;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v149 + 16);
      v150 = *(_QWORD *)(a2 + 16);
      if ( *(_BYTE *)(v150 + 162) )
      {
        v265 = *(_QWORD *)(v150 + 128);
        if ( (*(_DWORD *)(a2 + 580) & 0x8000) != 0 )
          ++*(_DWORD *)(v265 + v149 + 88);
        else
          ++*(_DWORD *)(v265 + v149 + 92);
      }
      if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
        TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a2);
      else
        TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)a2);
      if ( (*(_DWORD *)(a2 + 116) & 4) != 0 )
      {
        v48 = v143 - 1;
        if ( v48 )
        {
          v40 = v10 & 0xFD;
          v413[0] = v40;
          v287 = TcpExpectedReceiveNext(a2);
          v49 = v419;
          v52 = *(_DWORD *)(a2 + 316) + v287;
          goto LABEL_80;
        }
      }
    }
LABEL_132:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    return 0;
  }
  if ( !*(_BYTE *)(a3 + 49) )
  {
    v16 = (char *)(v14 + 20);
    v17 = v14 + 4 * (*(unsigned __int8 *)(v14 + 12) >> 4);
    if ( 4 * (*(unsigned __int8 *)(v14 + 12) >> 4) != 32LL )
      goto LABEL_4;
    if ( *(_DWORD *)v16 == TcpCanonicalOptTs0 )
    {
      *(_QWORD *)(a3 + 16) = 0LL;
      *(_QWORD *)(a3 + 8) = v14 + 22;
      goto LABEL_5;
    }
    if ( *(_WORD *)v16 == TcpCanonicalOptTs1 && *(_WORD *)(v14 + 30) == 257 )
    {
      *(_QWORD *)(a3 + 8) = v16;
      *(_QWORD *)(a3 + 16) = 0LL;
    }
    else
    {
LABEL_4:
      *(_QWORD *)(a3 + 8) = 0LL;
      *(_QWORD *)(a3 + 16) = 0LL;
      while ( (unsigned __int64)v16 < v17 )
      {
        v219 = *v16;
        if ( *v16 == 1 )
        {
          ++v16;
        }
        else
        {
          switch ( v219 )
          {
            case 0:
              goto LABEL_5;
            case 5:
              if ( v17 - (unsigned __int64)v16 < 2 )
                goto LABEL_5;
              v220 = (unsigned __int8)v16[1];
              if ( (__int64)(v17 - (_QWORD)v16) < v220 || (unsigned __int8)v220 < 2u || (((_BYTE)v220 - 2) & 7) != 0 )
                goto LABEL_5;
              *(_QWORD *)(a3 + 16) = v16;
              v16 += (unsigned __int8)v16[1];
              break;
            case 8:
              if ( v17 - (unsigned __int64)v16 < 0xA || v16[1] != 10 )
                goto LABEL_5;
              *(_QWORD *)(a3 + 8) = v16;
              v16 += 10;
              break;
            default:
              if ( v17 - (unsigned __int64)v16 < 2 )
                goto LABEL_5;
              v293 = (unsigned __int8)v16[1];
              if ( (__int64)(v17 - (_QWORD)v16) < v293 || (unsigned __int8)v293 < 2u )
                goto LABEL_5;
              v16 += v293;
              break;
          }
        }
      }
    }
  }
LABEL_5:
  v18 = *(unsigned __int8 *)(a2 + 568);
  v19 = v10;
  LOBYTE(v19) = v10 & 4;
  if ( (((unsigned __int8)v18 >> 4) & ((v10 & 4) == 0)) != 0 )
  {
    v294 = *(_QWORD *)(a3 + 8);
    if ( v294
      && a5[1] - *(_DWORD *)(a2 + 508) <= 0x7B98A000
      && (int)(_byteswap_ulong(*(_DWORD *)(v294 + 2)) - *(_DWORD *)(a3 + 56) - *(_DWORD *)(a2 + 504)) < 0 )
    {
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      *v417 = 13;
      return 0;
    }
    LODWORD(a4) = 0;
  }
  if ( (v10 & 0x12) != 0 && *(_DWORD *)(a2 + 108) == 3 )
  {
    if ( (v10 & 0x17) == 2 )
    {
      v295 = *(_DWORD *)(a2 + 316);
      if ( (int)(v15 - v295 + 1) < 0 || (int)(v15 - *(_DWORD *)(a2 + 332) - v295) > 0 )
      {
        TcpUpdateTcbSend(a2, *(_DWORD *)(a2 + 124));
        if ( TcpTcbSend((KSPIN_LOCK *)a2, 2u, *a5, a5[1]) )
        {
          if ( (*(_DWORD *)(a2 + 116) & 0x2000) != 0 )
            TcpTcbDelay(a2, *a5, v296);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        }
        *v417 = 15;
        return 0;
      }
      if ( v15 != v295 - 1 )
        goto LABEL_8;
    }
    else
    {
      v96 = *(_DWORD *)(a2 + 316);
      if ( (int)(v15 - v96 + 1) >= 0 && (int)(v15 - *(_DWORD *)(a2 + 332) - v96) <= 0 )
      {
        if ( (v10 & 0x12) == 0x12
          && ((int)v11 - *(_DWORD *)(a2 + 124) <= 0
           || (int)v11 - *(_DWORD *)(a2 + 132) > 0
           || (*(_DWORD *)(a2 + 116) & 1) == 0) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01C6B50);
          if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x2000) != 0 )
            Template_qqqqqq(
              0,
              (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              0,
              0,
              0,
              0,
              xmmword_1C01C6B50,
              0);
          *v417 = 14;
          return 0;
        }
        LODWORD(a4) = 0;
        goto LABEL_8;
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01C6B50);
    *v417 = 14;
    return 0;
  }
LABEL_8:
  if ( !*(_DWORD *)(a2 + 332) )
  {
    v269 = *(_DWORD *)(a2 + 316);
    if ( v15 == v269 )
      goto LABEL_531;
    if ( (_BYTE)v19 )
    {
      if ( v15 - 1 == v269 )
      {
        v15 = *(_DWORD *)(a2 + 316);
LABEL_531:
        if ( v12 )
        {
          v270 = *(_DWORD *)(a2 + 580);
          if ( (v270 & 0x8000) != 0 && *(_BYTE *)(a3 + 50) )
            *(_DWORD *)(a2 + 580) = v270 | 0x10000;
          v10 &= 0xFCu;
          v414 = 0;
          LOBYTE(v12) = 0;
          if ( (v10 & 4) == 0 )
          {
            *(_DWORD *)(a2 + 116) |= 0x8000u;
            TcpTcbDelay(a2, *a5, v18);
            LOBYTE(v12) = v414;
          }
          v413[0] = v10;
        }
        goto LABEL_14;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    }
    else
    {
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
    }
    *v417 = 18;
    return 0;
  }
  v20 = *(_QWORD **)(a2 + 448);
  if ( v20 )
    a4 = (__int64 **)(v20[4] + v20[9] + v20[10] - v20[11]);
  v21 = (_DWORD)a4
      + *(_DWORD *)(a2 + 316)
      + *(_DWORD *)(a2 + 376)
      + *(_DWORD *)(a2 + 416)
      + *(_DWORD *)(a2 + 424)
      - *(_DWORD *)(a2 + 432);
  v22 = v15 - v21;
  if ( (int)(v15 - v21) >= 0 )
    goto LABEL_12;
  if ( (int)(v22 + v12) <= 0 )
  {
    v83 = v12 - ((v10 & 1) != 0);
    v12 = 0;
    v414 = 0;
    v10 &= 0x30u;
    if ( v10 && v421 - *(_DWORD *)(a2 + 124) > 0 && v421 - *(_DWORD *)(a2 + 132) <= 0 )
    {
      if ( !v83 || (v18 & 4) == 0 )
        goto LABEL_495;
      if ( !*(_QWORD *)(a2 + 680) && (unsigned int)TcpTcbReassemblyAllocateState(a2, v19) )
      {
LABEL_494:
        v12 = v414;
LABEL_495:
        v413[0] = v10;
        goto LABEL_496;
      }
      v252 = *(_QWORD *)(a2 + 680);
      v253 = v83 + v15;
      v254 = *(_DWORD *)(v252 + 48);
      v255 = *(unsigned int *)(v252 + 44);
      v256 = v254 + v255;
      if ( v254 )
      {
        if ( (int)(v15 - v255) >= 0 )
        {
          if ( (int)(v15 - v256) <= 0 && (int)(v253 - v256) > 0 )
            *(_DWORD *)(v252 + 48) = v253 - v255;
          goto LABEL_493;
        }
        if ( (int)(v253 - v255) < 0 )
        {
LABEL_493:
          LOBYTE(v255) = 1;
          TcpTcbSetReassembly(a2, v255);
          goto LABEL_494;
        }
        if ( (int)(v253 - v256) <= 0 )
        {
          *(_DWORD *)(v252 + 44) = v15;
          *(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL) = v256 - v15;
          goto LABEL_493;
        }
      }
      *(_DWORD *)(v252 + 44) = v15;
      *(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL) = v83;
      goto LABEL_493;
    }
    if ( (_BYTE)v19 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      goto LABEL_145;
    }
    if ( !v83 || (v18 & 4) == 0 )
    {
LABEL_144:
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
LABEL_145:
      *v417 = 17;
      return 0;
    }
    if ( !*(_QWORD *)(a2 + 680) )
    {
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
      *(_QWORD *)(a2 + 680) = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        goto LABEL_144;
      memset(PoolWithTagPriority, 0, 0x38uLL);
    }
    v84 = *(_QWORD *)(a2 + 680);
    v85 = v83 + v15;
    v86 = *(_DWORD *)(v84 + 48);
    v87 = *(unsigned int *)(v84 + 44);
    v88 = v86 + v87;
    if ( v86 )
    {
      if ( (int)(v15 - v87) >= 0 )
      {
        if ( (int)(v15 - v88) <= 0 && (int)(v85 - v88) > 0 )
          *(_DWORD *)(v84 + 48) = v85 - v87;
        goto LABEL_143;
      }
      if ( (int)(v85 - v87) < 0 )
      {
LABEL_143:
        LOBYTE(v87) = 1;
        TcpTcbSetReassembly(a2, v87);
        goto LABEL_144;
      }
      if ( (int)(v85 - v88) <= 0 )
      {
        *(_DWORD *)(v84 + 44) = v15;
        *(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL) = v88 - v15;
        goto LABEL_143;
      }
    }
    *(_DWORD *)(v84 + 44) = v15;
    *(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL) = v83;
    goto LABEL_143;
  }
  v257 = v21 - v15;
  LODWORD(v420) = v21 - v15;
  if ( (v18 & 4) != 0 )
  {
    if ( !*(_QWORD *)(a2 + 680) )
    {
      State = TcpTcbReassemblyAllocateState(a2, v19);
      v257 = v420;
      if ( State )
        goto LABEL_504;
    }
    v258 = *(_QWORD *)(a2 + 680);
    v259 = v257 + v15;
    v260 = *(_DWORD *)(v258 + 48);
    v261 = *(_DWORD *)(v258 + 44);
    v262 = v260 + v261;
    if ( v260 )
    {
      if ( (int)(v15 - v261) >= 0 )
      {
        if ( (int)(v15 - v262) <= 0 && (int)(v259 - v262) > 0 )
          *(_DWORD *)(v258 + 48) = v259 - v261;
        goto LABEL_503;
      }
      if ( (int)(v259 - v261) < 0 )
      {
LABEL_503:
        LOBYTE(v258) = 1;
        TcpTcbSetReassembly(a2, v258);
        v257 = v420;
LABEL_504:
        v8 = v419;
        v12 = v414;
        goto LABEL_505;
      }
      if ( (int)(v259 - v262) <= 0 )
      {
        *(_DWORD *)(v258 + 44) = v15;
        *(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL) = v262 - v15;
        goto LABEL_503;
      }
    }
    *(_DWORD *)(v258 + 44) = v15;
    *(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL) = v257;
    goto LABEL_503;
  }
LABEL_505:
  if ( (v10 & 2) != 0 )
  {
    --v12;
    v10 &= ~2u;
    v413[0] = v10;
  }
  v340 = v22 + v12 == 0;
  v12 += v22;
  v414 = v12;
  if ( v340 )
  {
    v10 &= ~1u;
    v413[0] = v10;
  }
  else
  {
    v263 = *(struct _NET_BUFFER **)(*((_QWORD *)v8 + 1) + 8LL);
    if ( v257 )
    {
      v264 = v257 + v263->CurrentMdlOffset;
      if ( v264 < *(_DWORD *)(v263->Link.Region + 40) )
      {
        v263->DataOffset += v257;
        v15 = v21;
        v263->DataLength -= v257;
        v263->CurrentMdlOffset = v264;
        goto LABEL_12;
      }
      NdisAdvanceNetBufferDataStart(v263, v257, 0, 0LL);
      v12 = v414;
    }
  }
LABEL_496:
  v15 = v21;
LABEL_12:
  v23 = *(_DWORD *)(a2 + 332) + *(_DWORD *)(a2 + 316);
  v24 = v15 - v23;
  if ( (int)(v15 - v23 + v12) > 0 )
  {
    if ( v24 <= 0 )
    {
      if ( (v10 & 1) != 0 )
      {
        --v12;
        v10 &= ~1u;
        v413[0] = v10;
      }
      v297 = v24 + v12;
      v12 = -v24;
      v414 = -v24;
      v298 = *(_QWORD *)(*((_QWORD *)v419 + 1) + 8LL);
      if ( v297 > *(_DWORD *)(v298 + 24) )
      {
        v10 &= ~2u;
        v297 = *(_DWORD *)(v298 + 24);
        v413[0] = v10;
      }
      *(_DWORD *)(v298 + 24) -= v297;
      *(_DWORD *)(v298 + 88) += v297;
    }
    else if ( v15 != v23 + 1 || v12 )
    {
      if ( (v10 & 4) != 0 )
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      else
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      *v417 = 16;
      return 0;
    }
  }
  v11 = v421;
  v6 = v415;
LABEL_14:
  if ( (*(_BYTE *)(a2 + 568) & 0x10) != 0 )
  {
    v299 = *(_QWORD *)(a3 + 8);
    if ( v299 )
    {
      if ( (int)(v15 - *(_DWORD *)(a2 + 520)) <= 0 )
      {
        *(_DWORD *)(a2 + 504) = _byteswap_ulong(*(_DWORD *)(v299 + 2));
        *(_DWORD *)(a2 + 508) = v6[1];
      }
    }
  }
  if ( (v10 & 4) != 0 )
  {
    if ( v15 == *(_DWORD *)(a2 + 316) )
    {
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
        && (dword_1C01C6D34 & 0x2000) != 0 )
      {
        v300 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
        v301 = 23;
        if ( v300 )
          v302 = 23;
        else
          v302 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
        v303 = v300 != 0;
        if ( !v300 )
          v301 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
        v304 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL),
                 ((*(_DWORD *)(a2 + 116) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                 *(_WORD *)(a2 + 114));
        v462[0] = a2;
        v462[1] = 0LL;
        v305 = SOCKADDR_SIZE(v302);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a2 + 16),
          v303,
          **(_QWORD **)(a2 + 24),
          *(unsigned __int16 *)(a2 + 112));
        v306 = SOCKADDR_SIZE(v301);
        Template_pqbqbqq(
          v307,
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
          (unsigned int)v462,
          a2,
          v306,
          v308,
          v305,
          v304,
          0,
          0);
      }
      *(_DWORD *)(a2 + 116) |= 0x200u;
      v115 = *(_DWORD *)(a2 + 116);
      if ( (v115 & 0x1800000) != 0 )
      {
        if ( (v115 & 0x800000) != 0 )
          v309 = *(char **)(a2 + 344);
        else
          v309 = **(char ***)(a2 + 448);
        v310 = *v309;
        if ( (*v309 & 2) == 0 )
        {
          *((_DWORD *)v309 + 2) = -1073741299;
          *v309 = v310 | 2;
        }
      }
      else
      {
        if ( (*(_BYTE *)(a2 + 578) & 0x10) != 0 )
          v116 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)a2);
        else
          v116 = TcpShutdownTcb((unsigned __int16 *)a2, 0xC000020D, 1);
        if ( v116 )
          TcpDereferenceTcb(a2);
      }
    }
    else if ( (*(_BYTE *)(a2 + 120) & 1) == 0 && (*(_DWORD *)(a2 + 580) & 0x400) == 0 )
    {
      TcpTryToStartSynOrRstValidation(a2, *v6, v6[1]);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v417 = 10;
    return 0;
  }
  if ( (v10 & 2) != 0 )
  {
    if ( v15 == *(_DWORD *)(a2 + 316) )
    {
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
        && (dword_1C01C6D34 & 0x2000) != 0 )
      {
        v311 = 23;
        v312 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
        if ( v312 )
          v313 = 23;
        else
          v313 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
        v314 = v312 != 0;
        if ( !v312 )
          v311 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
        v315 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL),
                 ((*(_DWORD *)(a2 + 116) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                 *(_WORD *)(a2 + 114));
        v464[0] = a2;
        v464[1] = 0LL;
        v316 = SOCKADDR_SIZE(v313);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a2 + 16),
          v314,
          **(_QWORD **)(a2 + 24),
          *(unsigned __int16 *)(a2 + 112));
        v317 = SOCKADDR_SIZE(v311);
        Template_pqbqbqq(
          *(_DWORD *)(a2 + 108),
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
          (unsigned int)v464,
          a2,
          v317,
          v318,
          v316,
          v315,
          *(_DWORD *)(a2 + 108),
          0);
      }
      *(_DWORD *)(a2 + 116) |= 0x200u;
      TcpAbortTcbDelivery(a2, 3221225997LL);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      TcpResetSend(v14, v427, *((_QWORD *)v419 + 4), *((_QWORD *)v419 + 3), *((_DWORD *)v419 + 5), v419[4] & 1);
    }
    else
    {
      if ( (*(_BYTE *)(a2 + 120) & 1) == 0 )
        TcpTryToStartSynOrRstValidation(a2, *v6, v6[1]);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    }
    *v417 = 11;
    return 0;
  }
  v25 = v10 & 0x10;
  if ( !v25 )
    goto LABEL_737;
  v26 = *(_DWORD *)(a2 + 132);
  if ( (_DWORD)v11 != v26 )
  {
    if ( !*(_QWORD *)(a2 + 264) && (TcpThFlags[*(int *)(a2 + 108)] & 3) == 0 )
    {
      v319 = 3000;
      if ( (unsigned int)(2 * (*(_DWORD *)(a2 + 496) >> 13)) > 0xBB8 )
        v319 = 2 * (*(_DWORD *)(a2 + 496) >> 13);
      if ( v6[1] - *(_DWORD *)(a2 + 280) >= v319 )
        goto LABEL_737;
    }
    if ( (int)v11 - v26 > 0 || (int)v11 + 2 * *(_DWORD *)(a2 + 156) - *(_DWORD *)(a2 + 124) < 0 )
    {
LABEL_737:
      TcpTcbReassemblyClearDsack(a2);
      if ( *(_DWORD *)(a2 + 108) != 3 || !v25 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        goto LABEL_954;
      }
LABEL_739:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      TcpResetSend(v14, v427, *((_QWORD *)v419 + 4), *((_QWORD *)v419 + 3), *((_DWORD *)v419 + 5), v419[4] & 1);
LABEL_954:
      *v417 = 8;
      return 0;
    }
  }
  HIDWORD(v27) = 0;
  v28 = *v6;
  v29 = v6[1];
  if ( (*(_BYTE *)(a2 + 569) & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 580) & 0x400) == 0 )
      goto LABEL_21;
    TcpStopTimerTcbAndTraceInternal(a2, 4LL, 4LL);
    goto LABEL_755;
  }
  v155 = *(unsigned int *)(a2 + 540);
  *(_BYTE *)(a2 + 530) = 0;
  v156 = *(_QWORD *)(a2 + 56);
  LODWORD(v420) = v155;
  v157 = v155 + v29;
  if ( (_DWORD)v155 + v29 != *(_DWORD *)(a2 + 748) )
  {
    if ( !v157 )
      v157 = 1;
    *(_DWORD *)(a2 + 748) = v157;
    v158 = *(_DWORD *)(a2 + 728);
    if ( !v158 || v157 - v158 < 0 )
    {
      QuadPart = TcpGetAndWriteLockPartitionAtDpcLevel(v156, &v446, v155);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(QuadPart + 24)) )
      {
        v320 = v29;
        v321 = QuadPart;
        RtlResumeTimerWheel(*(_QWORD *)(QuadPart + 24), v320);
      }
      else
      {
        v321 = QuadPart;
      }
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v321 + 24), a2 + 712) )
        TcpPartitionUpdateNextExpirationTick(v321, *(_DWORD *)(a2 + 728));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v446);
      LOBYTE(v12) = v414;
      LOBYTE(v155) = v420;
    }
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
    goto LABEL_312;
  v322 = &TimerTable[48 * v28];
  v323 = *((_WORD *)v322 + 16);
  v324 = v323 ? v323 - 1 : 2;
  if ( dword_1C01C00E4 != 1 )
    goto LABEL_312;
  if ( !TcpipTraceFiltersExist || (HIDWORD(v27) = 0, (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
  {
    v451[1] = 0LL;
    v451[0] = a2;
    Template_pqqqxxii(
      (_DWORD)TimerTable,
      48 * v28 + v324,
      (unsigned int)v451,
      a2,
      4,
      v155,
      v28,
      v322[3],
      v322[2],
      TimerTable[48 * v28 + 5 + v324],
      TimerTable[48 * v28 + 8 + v324]);
    LOBYTE(v12) = v414;
LABEL_312:
    HIDWORD(v27) = 0;
  }
  if ( (*(_DWORD *)(a2 + 580) & 0x80u) != 0 )
    goto LABEL_21;
  v159 = *(_QWORD *)(a2 + 24);
  v160 = *(_QWORD *)(a2 + 656);
  if ( !v159
    || !v160
    || (v161 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v159 + 32) != (_DWORD)v161)
    || *(_DWORD *)(v160 + 24) != (_DWORD)v161 )
  {
    v215 = *(_DWORD *)(a2 + 116) | 0x80000;
    *(_DWORD *)(a2 + 116) = v215;
    if ( (v215 & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
      v216 = (char *)TcpDelayQueue;
      v217 = a2 + 488;
      *(_DWORD *)(a2 + 116) |= 0x2000000u;
      v218 = &v216[64 * v28];
      *(_QWORD *)(a2 + 488) = 0LL;
      if ( *((_QWORD *)v218 + 1) )
      {
        **((_QWORD **)v218 + 2) = v217;
        v218 = (char *)TcpDelayQueue + 64 * v28;
      }
      else
      {
        *((_QWORD *)v218 + 1) = v217;
      }
      v340 = *(_DWORD *)v218 == 0;
      *((_QWORD *)v218 + 2) = v217;
      if ( v340 )
      {
        v325 = TcpQueryMicrosecondCount((unsigned int)v28, 0LL);
        TcpDeferExecution(v325 / 0x3E8, v28);
LABEL_755:
        LOBYTE(v12) = v414;
      }
    }
  }
  HIDWORD(v27) = 0;
LABEL_21:
  *(_DWORD *)(a2 + 580) &= ~0x400u;
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v468[1] = 0LL;
    v468[0] = a2;
    Template_pqq(4096, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v468, a2, v12, v15);
  }
  DWORD2(v30) = 256;
  if ( (*(_BYTE *)(a2 + 553) & 1) != 0 )
  {
    LODWORD(v27) = HIDWORD(KeGetPcr()[1].LockArray);
    v151 = *(_QWORD *)(*(_QWORD *)(a2 + 664) + 64LL);
    v420 = v151;
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v152 = MEMORY[0xFFFFF78000000008];
      v153 = &TimerTable[48 * v27];
      if ( MEMORY[0xFFFFF78000000008] != v153[3] )
      {
        v153[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * v27], MEMORY[0xFFFFF78000000008]);
        v153[3] = v152;
      }
      v154 = v153[2];
      v151 = v420;
    }
    else
    {
      LODWORD(v154) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a2, v414);
    }
    TcpBwManageTrackedData(a2, v151, (unsigned int)v154);
    if ( (*(_BYTE *)(a2 + 553) & 1) != 0 )
      *(_DWORD *)(*(_QWORD *)(v151 + 32) + 4LL * *(unsigned __int8 *)(v151 + 17)) += v414;
    DWORD2(v30) = 256;
  }
  v31 = v415;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v32 = MEMORY[0xFFFFF78000000008];
    v33 = &TimerTable[48 * *v415];
    if ( MEMORY[0xFFFFF78000000008] != v33[3] )
    {
      v209 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v210 = PerformanceFrequency;
      v211 = v209;
      v212 = *((_WORD *)v33 + 16);
      v213 = (((1000000 * HIDWORD(v209.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + 1000000LL * v209.LowPart)
           / PerformanceFrequency.QuadPart
           + ((1000000 * HIDWORD(v209.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      if ( v212 )
        v214 = v212 - 1;
      else
        v214 = 2;
      if ( (__int64)(v33[v214 + 5] - v211.QuadPart) > 0 )
        v33[v212 + 5] = v33[v214 + 5];
      else
        v33[v212 + 5] = v211.QuadPart;
      if ( (__int64)(v33[v214 + 11] - v213) > 0 )
      {
        v33[v212 + 11] = v33[v214 + 11];
        v213 = v33[v214 + 11];
      }
      else
      {
        v33[v212 + 11] = v213;
      }
      v33[v212 + 8] = v210.QuadPart;
      v33[v212 + 14] = v32;
      LOWORD(v30) = *((_WORD *)v33 + 16) + 1;
      v33[2] = v213;
      v33[3] = v32;
      DWORD2(v30) = (unsigned __int16)v30 / 3;
      *((_WORD *)v33 + 16) = (unsigned __int16)v30 % 3;
    }
    *(_QWORD *)&v30 = v33[2];
    v31 = v415;
  }
  else
  {
    LODWORD(v30) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v34 = *(unsigned __int16 *)(a2 + 552);
  if ( (v34 & 0x200) == 0
    && ((*(_BYTE *)(a2 + 568) & 2) == 0 || (*(_BYTE *)(a2 + 571) & 0x40) != 0)
    && (unsigned int)v30 >= *(_DWORD *)(a2 + 340)
    && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
  {
    if ( TcpRcvWndGlobals )
    {
      v35 = *(_DWORD *)(a2 + 536);
      DWORD2(v30) = (0xFFFF << *(_BYTE *)(a2 + 577)) - v35;
      if ( SDWORD2(v30) >= *(_DWORD *)(a2 + 168) )
      {
        if ( (v34 & 0x40) == 0 || (v36 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 664) + 48LL) + 4LL)) == 0 )
          v36 = *(_DWORD *)(a2 + 496);
        *((_QWORD *)&v30 + 1) = *(unsigned int *)(a2 + 336);
        v34 = v36 >> 3;
        if ( DWORD2(v30) && *(_DWORD *)(a2 + 316) - DWORD2(v30) > 0 )
        {
          *(_QWORD *)(a2 + 336) = 0LL;
          TcpBeginTcbRcvWndTuning(a2, *((_QWORD *)&v30 + 1), v34);
        }
        else if ( (unsigned int)v34 >= 0x3E8 )
        {
          *(_DWORD *)(a2 + 336) = *(_DWORD *)(a2 + 316) + ((unsigned int)(3 * v35) >> 2);
          *(_DWORD *)(a2 + 340) = v30 + v34;
        }
      }
    }
  }
  v37 = *(_DWORD *)(a2 + 108);
  if ( v37 == 3 )
  {
    if ( (int)v11 - *(_DWORD *)(a2 + 124) <= 0 || (int)v11 - *(_DWORD *)(a2 + 132) > 0 )
      goto LABEL_739;
    TcpDequeueTcbSend(a2, v11, *(_QWORD *)(a3 + 8), v426, *v31, v31[1]);
    v90 = v416;
    v91 = *(_DWORD *)(a2 + 156);
    *(_DWORD *)(a2 + 152) = v416;
    if ( v90 > v91 )
      v91 = v90;
    v340 = (*(_BYTE *)(a2 + 552) & 0x10) == 0;
    *(_DWORD *)(a2 + 156) = v91;
    *(_DWORD *)(a2 + 140) = v15;
    if ( !v340 )
    {
      v89 = *(unsigned int **)(*(_QWORD *)(a2 + 664) + 32LL);
      if ( *v89 > v90 )
        *v89 = v90;
    }
    if ( (*(_DWORD *)(a2 + 580) & 0x2000) != 0 )
      TcpTryToIncreaseBacklogTcbSend(a2, *v31);
    if ( dword_1C01C00E4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(v89) = 4096, (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
        {
          v470[1] = 0LL;
          v408 = *(_DWORD *)(a2 + 128);
          v470[0] = a2;
          Template_qqqp((_DWORD)v89, v90, (unsigned int)v470, 3, 4, v408, a2);
        }
      }
    }
    v92 = *(_DWORD *)(a2 + 580);
    *(_DWORD *)(a2 + 108) = 4;
    if ( (v92 & 0x8000) != 0 )
      *(_DWORD *)(a2 + 580) = v92 & 0xFFFCFFFF;
    v93 = (unsigned __int64)*v31 << 7;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v93 + 16);
    v94 = *(_QWORD *)(a2 + 16);
    if ( *(_BYTE *)(v94 + 162) )
    {
      v95 = *(_QWORD *)(v94 + 128);
      if ( (*(_DWORD *)(a2 + 580) & 0x8000) != 0 )
        ++*(_DWORD *)(v95 + v93 + 88);
      else
        ++*(_DWORD *)(v95 + v93 + 92);
    }
    if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
      TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a2);
    else
      TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)a2);
    if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v417 = 19;
      return 0;
    }
LABEL_171:
    v40 = v413[0];
    goto LABEL_74;
  }
  v38 = *(_DWORD *)(a2 + 124);
  if ( (int)v11 - v38 <= 0 || (int)v11 - *(_DWORD *)(a2 + 132) > 0 )
  {
    if ( (int)v11 - *(_DWORD *)(a2 + 132) > 0 )
    {
      if ( v37 == 6 )
        TcpStartTimerTcbAndTraceInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL), v31[1], *v31, 0);
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      goto LABEL_954;
    }
    if ( v37 == 6 )
    {
      TcpStartTimerTcbAndTraceInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL), v31[1], *v31, 0);
      v40 = v413[0];
      goto LABEL_73;
    }
    if ( (_DWORD)v11 != v38 )
    {
      if ( (*(_BYTE *)(a2 + 568) & 4) != 0 && *(_QWORD *)(a3 + 16) )
        TcpEnqueueTcbSack(a2, (unsigned int)v11, a3 + 8);
      if ( (*(_DWORD *)(a2 + 116) & 0x8000000) == 0 )
      {
        *(_BYTE *)(a2 + 164) = 0;
        *(_WORD *)(a2 + 120) &= ~0x80u;
      }
      goto LABEL_242;
    }
    if ( (*(_BYTE *)(a2 + 568) & 4) != 0 && *(_QWORD *)(a3 + 16) )
      TcpEnqueueTcbSack(a2, (unsigned int)v11, a3 + 8);
    if ( !v414 && v416 && v416 == *(_DWORD *)(a2 + 152) && *(_DWORD *)(a2 + 124) - *(_DWORD *)(a2 + 132) < 0 )
    {
      v340 = (*(_BYTE *)(a2 + 164))++ == 0xFF;
      if ( v340 )
        *(_BYTE *)(a2 + 164) = 4;
      *(_WORD *)(a2 + 120) |= 0x80u;
      if ( (*(_BYTE *)(a2 + 552) & 2) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 664) + 16LL) + 24LL);
      TcpTcbEcnProcessEce(a2, (unsigned int)v11, v413[0]);
      TcpTcbProcessDuplicateAcknowledgement(a2);
      return 0;
    }
    if ( (*(_DWORD *)(a2 + 116) & 0x8000000) == 0 )
    {
      *(_BYTE *)(a2 + 164) = 0;
      *(_WORD *)(a2 + 120) &= ~0x80u;
    }
    v39 = *(unsigned __int16 *)(a2 + 120);
    if ( (v39 & 0x600) != 0 )
      TcpTerminateSpuriousRtoDetection(a2, (v39 >> 9) & 3, v34);
    v40 = v413[0];
    TcpTcbEcnProcessEce(a2, (unsigned int)v11, v413[0]);
    v43 = *(_DWORD *)(a2 + 140);
    if ( (int)(v15 - v43) > 0 )
    {
      *((_QWORD *)&v30 + 1) = v416;
    }
    else
    {
      if ( v15 != v43 )
      {
LABEL_58:
        v44 = 0;
LABEL_59:
        if ( (*(_DWORD *)(a2 + 580) & 0x2000) != 0 )
        {
          if ( !v44 )
            goto LABEL_73;
          TcpTryToIncreaseBacklogTcbSend(a2, *v415);
        }
        if ( !v44 )
          goto LABEL_73;
        goto LABEL_71;
      }
      LODWORD(v30) = *(_DWORD *)(a2 + 152);
      *((_QWORD *)&v30 + 1) = v416;
      if ( v416 != (_DWORD)v30 )
      {
        v44 = v416 > (unsigned int)v30;
        *(_DWORD *)(a2 + 140) = v43 - 1;
        if ( !v44 )
          goto LABEL_59;
LABEL_148:
        LODWORD(v30) = *(_DWORD *)(a2 + 156);
        *(_DWORD *)(a2 + 152) = DWORD2(v30);
        if ( DWORD2(v30) > (unsigned int)v30 )
          LODWORD(v30) = DWORD2(v30);
        v340 = (*(_BYTE *)(a2 + 552) & 0x10) == 0;
        *(_DWORD *)(a2 + 156) = v30;
        *(_DWORD *)(a2 + 140) = v15;
        if ( !v340 )
        {
          v333 = *(_DWORD **)(*(_QWORD *)(a2 + 664) + 32LL);
          if ( *v333 > DWORD2(v30) )
            *v333 = DWORD2(v30);
        }
        goto LABEL_59;
      }
      if ( v416 )
        goto LABEL_58;
    }
    v44 = 1;
    goto LABEL_148;
  }
  v40 = v413[0];
  TcpTcbEcnProcessEce(a2, (unsigned int)v11, v413[0]);
  TcpDequeueTcbSend(a2, v11, *(_QWORD *)(a3 + 8), v426, *v415, v415[1]);
  v45 = v416;
  v46 = *(_DWORD *)(a2 + 156);
  v47 = v416 <= v46;
  *(_DWORD *)(a2 + 152) = v416;
  if ( !v47 )
    v46 = v45;
  *(_DWORD *)(a2 + 140) = v15;
  v340 = (*(_BYTE *)(a2 + 552) & 0x10) == 0;
  *(_DWORD *)(a2 + 156) = v46;
  if ( !v340 )
  {
    v326 = *(unsigned int **)(*(_QWORD *)(a2 + 664) + 32LL);
    if ( *v326 > v45 )
      *v326 = v45;
  }
  if ( (*(_DWORD *)(a2 + 580) & 0x2000) != 0 )
  {
    v117 = 0;
    LODWORD(v420) = *v415;
    if ( SystemHasMemoryAvailable )
    {
      v118 = *(_BYTE *)(a2 + 566);
      if ( v118 )
      {
        v327 = *(_DWORD *)(a2 + 160);
        v119 = *(unsigned int *)(a2 + 152);
        v328 = v119 & ~((v118 << 10) - 1);
        if ( *(_QWORD *)(a2 + 264) < (unsigned __int64)v327 >> 1 )
          goto LABEL_67;
        v329 = *(_DWORD *)(a2 + 192);
        v120 = v118 >> 2;
        if ( v329 < (unsigned int)v120 + v327 && (v329 >= *(_DWORD *)(a2 + 196) || v329 < v327 - (unsigned int)v120) )
          goto LABEL_67;
        if ( v327 >= v328 )
          goto LABEL_67;
        *(_DWORD *)(a2 + 160) = v328;
        goto LABEL_779;
      }
      if ( *(_BYTE *)(a2 + 165) < 0xFu )
      {
        v119 = *(unsigned int *)(a2 + 152);
        while ( 1 )
        {
          v120 = *(unsigned __int8 *)(a2 + 165);
          v121 = (unsigned int)TcpBackLogRange[v120];
          if ( (unsigned int)v119 < (unsigned int)v121 )
            break;
          if ( *(_QWORD *)(a2 + 264) < v121 >> 1 )
            break;
          v267 = TcpBackLogRange[v120];
          v268 = *(_DWORD *)(a2 + 192);
          if ( v268 < v267 + (v267 >> 2) && (v268 >= *(_DWORD *)(a2 + 196) || v268 < v267 - (v267 >> 2)) )
            break;
          LOBYTE(v120) = v120 + 1;
          v117 = 1;
          *(_BYTE *)(a2 + 165) = v120;
          if ( (unsigned __int8)v120 >= 0xFu )
            goto LABEL_779;
        }
        if ( v117 )
        {
LABEL_779:
          if ( dword_1C01C00E4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
          {
            v469[0] = a2;
            v469[1] = 0LL;
            v330 = TcpComputeBacklogTcbSend(a2, v120, v119);
            Template_qqqqq(
              v331,
              (unsigned int)&TCP_TCB_CHANGE_ISB,
              (unsigned int)v469,
              v330,
              *(_DWORD *)(a2 + 192),
              v332,
              *(_DWORD *)(a2 + 264),
              *(_DWORD *)(a2 + 196));
          }
          *(_DWORD *)(a2 + 116) |= 0x40000u;
          TcpTcbDelay(a2, (unsigned int)v420, v119);
        }
      }
    }
  }
LABEL_67:
  if ( (*(_BYTE *)(a2 + 568) & 4) != 0 && *(_QWORD *)(a3 + 16) )
    TcpEnqueueTcbSack(a2, (unsigned int)v11, a3 + 8);
  if ( !(unsigned __int8)TcpTcbProcessCarefulCumulativeAcknowledgement(a2) )
    return 0;
LABEL_71:
  if ( *(_QWORD *)(a2 + 264) || (TcpThFlags[*(int *)(a2 + 108)] & 3) != 0 )
  {
    if ( !*(_DWORD *)(a2 + 152) )
    {
      if ( (*(_BYTE *)(a2 + 120) & 0x20) != 0 )
        TcpContinueProbeTcbSend(a2);
      else
        TcpBeginProbeTcbSend(a2, *((_QWORD *)&v30 + 1), v41, v42);
      goto LABEL_73;
    }
    if ( (*(_BYTE *)(a2 + 120) & 0x20) != 0 )
      TcpEndProbeTcbSend(a2);
    *(_DWORD *)(a2 + 116) |= 0x10000u;
    v122 = *v415;
    if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
      *(_QWORD *)&v30 = TcpDelayQueue;
      *((_QWORD *)&v30 + 1) = a2 + 488;
      *(_DWORD *)(a2 + 116) |= 0x2000000u;
      v123 = (unsigned __int64)v122 << 6;
      *(_QWORD *)(a2 + 488) = 0LL;
      v124 = (char *)(v123 + v30);
      if ( *(_QWORD *)(v123 + v30 + 8) )
      {
        **((_QWORD **)v124 + 2) = *((_QWORD *)&v30 + 1);
        v124 = (char *)TcpDelayQueue + v123;
      }
      else
      {
        *((_QWORD *)v124 + 1) = *((_QWORD *)&v30 + 1);
      }
      v340 = *(_DWORD *)v124 == 0;
      *((_QWORD *)v124 + 2) = *((_QWORD *)&v30 + 1);
      if ( v340 )
      {
        v334 = TcpQueryMicrosecondCount(v122, 0LL);
        TcpDeferExecution(v334 / 0x3E8, v122);
      }
LABEL_242:
      v40 = v413[0];
    }
  }
LABEL_73:
  if ( (*(_BYTE *)(a2 + 120) & 4) == 0 )
    goto LABEL_74;
  LODWORD(v162) = *(_DWORD *)(a2 + 132);
  if ( (_DWORD)v11 != (_DWORD)v162 )
    goto LABEL_74;
  if ( (*(_DWORD *)(a2 + 580) & 0x80u) == 0 )
  {
    v163 = *(_QWORD *)(a2 + 24);
    v164 = *(_QWORD *)(a2 + 656);
    *(_DWORD *)(a2 + 144) = v162;
    if ( v163 && v164 )
    {
      v30 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v162 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v163 + 32) == (_DWORD)v162 && *(_DWORD *)(v164 + 24) == (_DWORD)v162 )
      {
        v40 = v413[0];
        goto LABEL_326;
      }
      v40 = v413[0];
    }
    v266 = v415;
    *(_DWORD *)(a2 + 116) |= 0x80000u;
    TcpTcbDelay(a2, *v266, v164);
  }
LABEL_326:
  *(_DWORD *)(a2 + 580) &= ~0x800u;
  v165 = *(_DWORD *)(a2 + 108);
  switch ( v165 )
  {
    case 5:
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(v162) = 4096, (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
          {
            v453[1] = 0LL;
            v409 = *(_DWORD *)(a2 + 128);
            v453[0] = a2;
            Template_qqqp(v162, DWORD2(v30), (unsigned int)v453, 5, 6, v409, a2);
          }
        }
      }
      *(_DWORD *)(a2 + 116) &= ~0x10000u;
      v166 = *(_DWORD *)(a2 + 580);
      *(_DWORD *)(a2 + 108) = 6;
      if ( (v166 & 2) != 0 )
      {
        v339 = *(_WORD *)(a2 + 120);
        if ( (v339 & 0x20) != 0 )
          *(_WORD *)(a2 + 120) = v339 & 0xFFDF;
      }
      else
      {
        if ( (*(_BYTE *)(a2 + 120) & 0x20) != 0 )
          TcpEndProbeTcbSend(a2);
        LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v167 = MEMORY[0xFFFFF78000000008];
          v168 = &TimerTable[48 * v11];
          if ( MEMORY[0xFFFFF78000000008] != v168[3] )
          {
            v168[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * v11], MEMORY[0xFFFFF78000000008]);
            v168[3] = v167;
          }
          v169 = v168[2];
        }
        else
        {
          v169 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v170 = *(_QWORD *)(a2 + 56);
        v171 = (unsigned int)(1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL));
        v172 = v169 / 0x3E8;
        LODWORD(v420) = v171;
        v173 = v172 + v171;
        if ( (_DWORD)v172 + (_DWORD)v171 != *(_DWORD *)(a2 + 732) )
        {
          if ( !v173 )
            v173 = 1;
          *(_DWORD *)(a2 + 732) = v173;
          v174 = *(_DWORD *)(a2 + 728);
          if ( !v174 || v173 - v174 < 0 )
          {
            v426 = (__int64 **)TcpGetAndWriteLockPartitionAtDpcLevel(v170, &v445, v171);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(v426[3]) )
            {
              v335 = (unsigned int)v172;
              v336 = v426;
              RtlResumeTimerWheel(v426[3], v335);
            }
            else
            {
              v336 = v426;
            }
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v336[3], a2 + 712) )
              TcpPartitionUpdateNextExpirationTick((__int64)v336, *(_DWORD *)(a2 + 728));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v445);
            LOBYTE(v171) = v420;
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v337 = TimerTable[48 * v11 + 4];
          v338 = v337 ? v337 - 1 : 2;
          if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
          {
            v454[1] = 0LL;
            v454[0] = a2;
            Template_pqqqxxii(
              48 * v11,
              48 * v11 + v338,
              (unsigned int)v454,
              a2,
              0,
              v171,
              v11,
              TimerTable[48 * v11 + 3],
              TimerTable[48 * v11 + 2],
              TimerTable[48 * v11 + 5 + v338],
              TimerTable[48 * v11 + 8 + v338]);
          }
        }
      }
      v175 = *(_QWORD *)(a2 + 472);
      *(_QWORD *)(a2 + 472) = 0LL;
      *(_DWORD *)(v175 + 20) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v175 + 16), 0xFFFFFFFF) == 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
        {
          v340 = ((*(_DWORD *)(a2 + 116) >> 4) & 1) == 0;
          v341 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
          LODWORD(v420) = 23;
          if ( v341 )
            v342 = 23;
          else
            v342 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
          v421 = v341 != 0;
          if ( !v341 )
            LODWORD(v420) = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL);
          v343 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL),
                   !v340,
                   1,
                   *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                   *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                   *(_WORD *)(a2 + 114));
          v455[0] = a2;
          v455[1] = 0LL;
          v344 = SOCKADDR_SIZE(v342);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a2 + 16),
            v421,
            **(_QWORD **)(a2 + 24),
            *(unsigned __int16 *)(a2 + 112));
          v345 = SOCKADDR_SIZE(v420);
          Template_qbqbqqqp(
            v347,
            (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
            (unsigned int)v455,
            v345,
            v346,
            v344,
            v343,
            0,
            0,
            0,
            a2);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v175)(
          *(_QWORD *)(v175 + 8),
          *(unsigned int *)(v175 + 20),
          *(_QWORD *)(v175 + 24));
        FsbFree(v175);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
      }
      if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
        goto LABEL_486;
      goto LABEL_171;
    case 8:
      *(_DWORD *)(a2 + 116) &= ~0x10000u;
      TcpCreateTimeWaitTcb(a2, SDWORD2(v30));
      TcpDisconnectTcbComplete((PKSPIN_LOCK)a2);
LABEL_486:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v417 = 20;
      return 0;
    case 9:
      v221 = *(__int64 **)(a2 + 24);
      v222 = *(_WORD *)(a2 + 114);
      v223 = *(_WORD *)(a2 + 112);
      v433 = 10;
      v224 = *((_DWORD *)v221 + 2);
      v225 = v221[2];
      v226 = *v221;
      v227 = *(_QWORD *)(a2 + 16);
      v434 = 1;
      Argument2[0] = *(_WORD *)(v227 + 24);
      v228 = *(__int64 **)(v226 + 16);
      v435 = *v228;
      v436 = v225;
      v437 = v223;
      v438 = v222;
      LODWORD(v227) = *((_DWORD *)v228 + 2);
      v440 = v224;
      v229 = *(_QWORD *)(v226 + 8);
      v439 = v227;
      v441 = *(_DWORD *)(v229 + 8);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v231 = 4096, (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
          {
            v348 = *(_DWORD *)(a2 + 108);
            v463[1] = 0LL;
            v410 = *(_DWORD *)(a2 + 128);
            v463[0] = a2;
            Template_qqqp(v231, v230, (unsigned int)v463, v348, 0, v410, a2);
          }
        }
      }
      v232 = *(_QWORD *)(a2 + 80);
      v233 = PartitionMask;
      *(_DWORD *)(a2 + 116) &= ~4u;
      *(_DWORD *)(a2 + 108) = 0;
      v234 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (unsigned __int16)(v233 & v232));
      v235 = (PKSPIN_LOCK)*v234;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v234)->Flags, &v444);
      v236 = 0;
      if ( *((int *)v235 + 2) >= 0 )
      {
        v237 = v235 + 8;
        do
        {
          while ( *v237 )
            ;
          ++v236;
          v237 += 16;
        }
        while ( v236 <= *((_DWORD *)v235 + 2) );
      }
      if ( v233 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v444);
          v349 = PartitionMask;
          v234 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v232));
          RtlAcquireScalableWriteLockAtDpcLevel(*v234, &v444);
        }
        while ( v349 != PartitionMask );
      }
      RtlRemoveEntryHashTable(v234[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v444);
      v238 = *(_QWORD *)(a2 + 56);
      v239 = PartitionMask;
      v240 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v238));
      v241 = *v240;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*v240, &v443);
      v242 = 0;
      if ( *((int *)v241 + 2) >= 0 )
      {
        v243 = v241 + 8;
        do
        {
          while ( *v243 )
            ;
          ++v242;
          v243 += 16;
        }
        while ( v242 <= *((_DWORD *)v241 + 2) );
      }
      if ( v239 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v443);
          v350 = PartitionMask;
          v240 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v238));
          RtlAcquireScalableWriteLockAtDpcLevel(*v240, &v443);
        }
        while ( v350 != PartitionMask );
      }
      *(_DWORD *)(a2 + 116) &= ~4u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v240[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40), 0LL);
      v244 = *(_DWORD *)(a2 + 580);
      if ( (v244 & 0x20) != 0 )
        TcpDropSynRcvdFromPartition(v240, ((unsigned __int8)v244 >> 6) & 1);
      v245 = *(_QWORD *)(a2 + 632);
      if ( v245 )
      {
        if ( (*(_DWORD *)(v245 + 32) & 4) != 0 )
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v245 + 320) + 24LL) + 36LL));
        if ( (unsigned int)AleNotifyEndpointDeactivate(v245, a2, 3) != 259 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v245, &v447);
          while ( *(_DWORD *)(v245 + 8) )
            ;
          v419 = (volatile signed __int32 *)(v245 + 104);
          do
          {
            v246 = *v419;
            if ( (*v419 & 1) == 0 )
              goto LABEL_479;
          }
          while ( v246 != _InterlockedCompareExchange(v419, v246 & 0xFFFFFFFE, v246) );
          if ( (v246 & 0xFFFFFFFC) == 0 && (v246 & 2) != 1 )
            (*((void (__fastcall **)(_QWORD))v419 + 2))(*((_QWORD *)v419 + 1));
LABEL_479:
          KeReleaseInStackQueuedSpinLock(&v447);
        }
      }
      v247 = __ROR2__(*(_WORD *)(a2 + 112), 8);
      OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
      v249 = __ROR2__(OwnerThread_high, 8);
      if ( v249 && v247 >= v249 && v247 <= (unsigned __int16)(v249 + HIWORD(OwnerThread_high) - 1) )
      {
        INETADDR_SETSOCKADDR(
          *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL),
          (unsigned int)&v450,
          *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
          0,
          *(_WORD *)(a2 + 114));
        INETADDR_SETSOCKADDR(
          *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL),
          (unsigned int)&v449,
          **(_QWORD **)(**(_QWORD **)(a2 + 24) + 16LL),
          0,
          *(_WORD *)(a2 + 112));
        ConnectionTuple = TcpFindConnectionTuple(v240, v448, *(_QWORD *)(a2 + 56));
        v352 = KfRaiseIrql(2u);
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
          && (dword_1C01C6D38 & 0x20) != 0 )
        {
          v353 = *(_WORD *)(ConnectionTuple + 52);
          v457[0] = a2;
          v457[1] = 0LL;
          SOCKADDR_SIZE(v353);
          v355 = SOCKADDR_SIZE(*v354);
          Template_pqbqbqq(
            v356,
            (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
            (unsigned int)v457,
            a2,
            v355,
            v359,
            v357,
            v358,
            0,
            0);
        }
        KeLowerIrql(v352);
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)v240[1] + 4,
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
          0LL);
        v360 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v360 >= *(_DWORD *)TcpConnectionTuplePool )
          v360 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
        v361 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v360);
        if ( !*(_BYTE *)(v361 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)TcpConnectionTuplePool,
            *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v360));
        ++*(_DWORD *)(v361 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v361) < *(_WORD *)(v361 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v361, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v361 + 32);
          (*(void (__fastcall **)(__int64, __int64))(v361 + 56))(ConnectionTuple, v361);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v443);
      v250 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      --*(_DWORD *)(v250 + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 52);
      v251 = *(_QWORD *)(a2 + 472);
      *(_QWORD *)(a2 + 472) = 0LL;
      *(_DWORD *)(v251 + 20) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v251 + 16), 0xFFFFFFFF) == 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
        {
          v362 = 23;
          v363 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
          if ( v363 )
            v364 = 23;
          else
            v364 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
          v365 = v363 != 0;
          if ( !v363 )
            v362 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
          v366 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL),
                   ((*(_DWORD *)(a2 + 116) >> 4) & 1) != 0,
                   1,
                   *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                   *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                   *(_WORD *)(a2 + 114));
          v467[0] = a2;
          v467[1] = 0LL;
          v367 = SOCKADDR_SIZE(v364);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a2 + 16),
            v365,
            **(_QWORD **)(a2 + 24),
            *(unsigned __int16 *)(a2 + 112));
          v368 = SOCKADDR_SIZE(v362);
          Template_qbqbqqqp(
            v370,
            (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
            (unsigned int)v467,
            v368,
            v369,
            v367,
            v366,
            0,
            0,
            0,
            a2);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v251)(
          *(_QWORD *)(v251 + 8),
          *(unsigned int *)(v251 + 20),
          *(_QWORD *)(v251 + 24));
        FsbFree(v251);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
      }
      goto LABEL_486;
  }
LABEL_74:
  if ( (v40 & 0x20) != 0 && *(char *)(a2 + 568) >= 0 )
  {
    v371 = *(_WORD *)(a2 + 120);
    if ( (v371 & 1) == 0 && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
    {
      v372 = *(_DWORD *)(a3 + 32) - (*(_BYTE *)(a2 + 569) & 1) + (unsigned __int16)__ROR2__(*(_WORD *)(v14 + 18), 8);
      if ( (v371 & 0x100) != 0 )
      {
        if ( v372 - *(_DWORD *)(a2 + 324) > 0 )
        {
          if ( (*(_BYTE *)(a2 + 569) & 2) != 0 )
          {
            *(_DWORD *)(a2 + 324) = v372;
          }
          else if ( (*(_DWORD *)(a2 + 116) & 0x10000000) == 0 )
          {
            *(_DWORD *)(a2 + 324) = v372;
            *(_DWORD *)(a2 + 320) = v372 - 1;
          }
        }
      }
      else
      {
        v373 = *(_DWORD *)(a2 + 316) + TcpExpectedReceiveNext(a2);
        if ( v372 - v373 > 0 )
        {
          if ( !TcpSelectUrgentTcbDelivery(a2) && !TcpAllocateUrgentTcbDelivery(v374) )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            *v417 = 24;
            return 0;
          }
          *(_WORD *)(a2 + 120) |= 0x100u;
          v340 = (*(_BYTE *)(a2 + 569) & 2) == 0;
          *(_DWORD *)(a2 + 324) = v372;
          if ( v340 )
            *(_DWORD *)(a2 + 320) = v372 - 1;
          else
            *(_DWORD *)(a2 + 320) = v373;
          if ( v373 == *(_DWORD *)(a2 + 320) )
          {
            *(_DWORD *)(a2 + 116) |= 0x10000000u;
            TcpSwitchTcbInput(a2);
          }
          TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)a2);
          if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            *v417 = 25;
            return 0;
          }
        }
      }
    }
  }
  v48 = v414;
  if ( !v414 )
  {
    if ( (*(_BYTE *)(a2 + 120) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL) )
    {
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      return 0;
    }
    goto LABEL_132;
  }
  v49 = v419;
  if ( (*(_BYTE *)(a2 + 120) & 0x10) != 0 )
  {
    v182 = *((_QWORD *)v419 + 1);
    if ( v182 )
      v183 = *(_DWORD *)(*(_QWORD *)(v182 + 8) + 24LL);
    else
      v183 = 0;
    v184 = *(_QWORD *)(a2 + 680);
    v185 = *(_QWORD *)(v184 + 8);
    if ( v185 )
    {
      if ( (v186 = v183 + v15, v187 = *(_DWORD *)(v185 + 20) + *(_DWORD *)(v185 + 24), (*(_BYTE *)(v185 + 16) & 1) != 0)
        && v186 - v187 > 0
        || (v40 & 1) != 0 && v186 - v187 < 0 )
      {
        TcpTcbReassemblyEmptyList(a2);
        if ( dword_1C01C00E4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v375 = 4096LL, (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
            {
              v459[0] = a2;
              v459[1] = 0LL;
              Template_pqqzq(v375, &TCP_FLUSH_REASSEMBLY, v459, a2, *(_DWORD *)(a2 + 124), 0, L"Reassembly conflict", 0);
            }
          }
        }
        TcpTcbReassemblyClearDsack(a2);
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
        *v417 = 21;
        return 0;
      }
    }
    v424 = *(_DWORD *)(v184 + 24);
  }
  v50 = *(_QWORD **)(a2 + 448);
  if ( v50 )
    v51 = v50[4] + v50[9] + v50[10] - v50[11];
  else
    LODWORD(v51) = 0;
  v52 = *(_DWORD *)(a2 + 316)
      + v51
      + *(_DWORD *)(a2 + 376)
      + *(_DWORD *)(a2 + 416)
      + *(_DWORD *)(a2 + 424)
      - *(_DWORD *)(a2 + 432);
LABEL_80:
  if ( *(int *)(a2 + 108) < 4 )
  {
LABEL_952:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v417 = 22;
    return 0;
  }
  while ( 1 )
  {
    if ( *(int *)(a2 + 108) > 6 )
      goto LABEL_952;
    v53 = *(_DWORD *)(a2 + 580);
    v54 = *(_BYTE *)(a3 + 50);
    if ( (v53 & 0x8000) != 0 )
    {
      if ( v40 < 0 )
        *(_DWORD *)(a2 + 580) = v53 & 0xFFFEFFFF;
      if ( v54 )
      {
        v376 = *(_BYTE *)(a2 + 567);
        *(_DWORD *)(a2 + 580) |= 0x10000u;
        if ( (v376 & 7) == 3 )
          *(_DWORD *)(a2 + 212) += v48;
      }
    }
    if ( (*(_BYTE *)(a2 + 567) & 7) == 3 )
    {
      if ( (v55 = *(_DWORD *)(a2 + 580), (v56 = (v55 >> 18) & 1) == 0) && *(_BYTE *)(a3 + 50)
        || v56 && !*(_BYTE *)(a3 + 50) )
      {
        v418 = 1;
        *(_DWORD *)(a2 + 580) = v55 ^ (v55 ^ ((v56 == 0) << 18)) & 0x40000;
      }
    }
    v57 = v15 - v52;
    if ( (int)(v15 - v52) >= 0 )
    {
      if ( v15 == v52 )
        goto LABEL_92;
      TcpTcbReassemblyInsertSegment(a2, *((_QWORD *)v49 + 1), v15, (unsigned __int8)v40);
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      return 0;
    }
    LODWORD(v420) = v48 + v57;
    if ( (int)(v48 + v57) <= 0 )
    {
      v384 = v48 - (v40 & 1);
      if ( v384 )
        TcpTcbReassemblySetDsack(a2, v15, v384);
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      *v417 = 16;
      return 0;
    }
    TcpTcbReassemblySetDsack(a2, v15, v52 - v15);
    v48 = v420;
    NetioAdvanceNetBuffer(*(_QWORD *)(*((_QWORD *)v419 + 1) + 8LL), v52 - v15);
    v49 = v419;
    v15 = v52;
LABEL_92:
    if ( (*(_DWORD *)(a2 + 580) & 0x80u) != 0 || (int)(v48 + v15 - *(_DWORD *)(a2 + 328)) <= 0 )
      goto LABEL_94;
    v97 = *(_QWORD *)(a2 + 24);
    v98 = *(_QWORD *)(a2 + 656);
    *(_DWORD *)(a2 + 328) = *(_DWORD *)(a2 + 316) + *(_DWORD *)(a2 + 332);
    if ( v97 && v98 )
    {
      v99 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v97 + 32) == (_DWORD)v99 && *(_DWORD *)(v98 + 24) == (_DWORD)v99 )
        goto LABEL_181;
      v40 = v413[0];
    }
    *(_DWORD *)(a2 + 116) |= 0x80000u;
    v204 = *v415;
    if ( (*(_DWORD *)(a2 + 116) & 0x2000000) != 0 )
      goto LABEL_182;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
    v205 = (char *)TcpDelayQueue;
    v206 = a2 + 488;
    *(_DWORD *)(a2 + 116) |= 0x2000000u;
    v207 = (unsigned __int64)v204 << 6;
    v208 = &v205[v207];
    *(_QWORD *)(a2 + 488) = 0LL;
    if ( *((_QWORD *)v208 + 1) )
    {
      **((_QWORD **)v208 + 2) = v206;
      v208 = (char *)TcpDelayQueue + v207;
    }
    else
    {
      *((_QWORD *)v208 + 1) = v206;
    }
    v340 = *(_DWORD *)v208 == 0;
    *((_QWORD *)v208 + 2) = v206;
    if ( v340 )
    {
      v377 = TcpQueryMicrosecondCount(v204, 0LL);
      TcpDeferExecution(v377 / 0x3E8, v204);
      v49 = v419;
    }
LABEL_181:
    v40 = v413[0];
LABEL_182:
    if ( (*(_DWORD *)(a2 + 580) & 0x70000000u) < 0x70000000 )
      *(_DWORD *)(a2 + 580) ^= (*(_DWORD *)(a2 + 580) ^ ((*(_DWORD *)(a2 + 580) & 0xF0000000) + 0x10000000)) & 0x70000000;
    if ( *(_BYTE *)(*(_QWORD *)(a2 + 16) + 160LL) == 2 )
    {
      if ( (unsigned __int8)OlmIsFirstRcvRoundComplete(a2) )
      {
        if ( ((*(_DWORD *)(a2 + 500) + (*(_DWORD *)(a2 + 496) >> 3)) & 0xFFFFFC00) <= 0x5000 )
          OlmSetConnectionOffloadCandidate(v379);
      }
      else
      {
        OlmSetFirstRcvRoundComplete();
      }
    }
LABEL_94:
    v58 = (_QWORD *)*((_QWORD *)v49 + 1);
    v59 = 0;
    *((_QWORD *)v49 + 1) = 0LL;
    v340 = (*(_BYTE *)(a2 + 121) & 1) == 0;
    v425 = v58;
    v422 = v58;
    if ( v340 )
    {
      if ( v58 )
        v60 = *(_DWORD *)(v58[1] + 24LL);
      else
        v60 = 0;
      LODWORD(v61) = TcpTcbReassemblyRetrieveSegments(
                       a2,
                       (unsigned int)&v422,
                       (unsigned int)&v425,
                       v15,
                       v15 + v48,
                       (__int64)v413)
                   + v60;
      if ( (_DWORD)v61 )
      {
        if ( (*(_DWORD *)(a2 + 580) & 0x1000) == 0 )
        {
          v62 = v413[0];
          if ( (v413[0] & 1) != 0 )
            *(_WORD *)(a2 + 120) |= 8u;
          v63 = v415;
          TcpDeliverReceive((KSPIN_LOCK *)a2, a2 + 344, v422, v425, (unsigned int)v61, *v415, v415[1]);
          goto LABEL_102;
        }
        v63 = v415;
        TcpInspectReceive(a2, a2 + 344, (_DWORD)v422, (_DWORD)v425, (unsigned int)v61, *v415, v415[1]);
        v62 = v413[0];
        if ( (v413[0] & 1) == 0 )
          goto LABEL_102;
        *(_WORD *)(a2 + 120) |= 8u;
        if ( (*(_DWORD *)(a2 + 116) & 0x400) != 0 )
          goto LABEL_102;
        goto LABEL_543;
      }
      v100 = v422;
      v63 = v415;
      if ( v422 )
      {
        v101 = v425;
        *v425 = 0LL;
        v102 = *v63;
        v103 = (unsigned __int64)*v63 << 6;
        v104 = (char *)TcpDelayQueue + v103;
        if ( *(_QWORD *)((char *)TcpDelayQueue + v103 + 40) )
        {
          **((_QWORD **)v104 + 6) = v100;
          v104 = (char *)TcpDelayQueue + v103;
        }
        else
        {
          *((_QWORD *)v104 + 5) = v100;
        }
        *((_QWORD *)v104 + 6) = v101;
        if ( !*(_DWORD *)v104 )
        {
          v390 = TcpQueryMicrosecondCount(v102, 0LL);
          TcpDeferExecution(v390 / 0x3E8, v102);
        }
      }
      v62 = v413[0];
      if ( (v413[0] & 1) == 0 )
        goto LABEL_102;
      *(_WORD *)(a2 + 120) |= 8u;
      v105 = *(_DWORD *)(a2 + 580);
      if ( (v105 & 0x1000) != 0 )
      {
LABEL_543:
        TcpInspectFin(a2);
        goto LABEL_102;
      }
      v106 = *(_QWORD **)(a2 + 448);
      if ( v106 )
        v107 = v106[4] + v106[9] + v106[10];
      else
        v107 = 0LL;
      if ( v107 + *(_QWORD *)(a2 + 376) + *(_QWORD *)(a2 + 416) + *(_QWORD *)(a2 + 424) )
        goto LABEL_102;
      if ( (*(_DWORD *)(a2 + 116) & 0x80u) == 0 )
        TcpAcceptFin(a2, (v105 & 2) != 0, 0LL);
      if ( (*(_BYTE *)(a2 + 120) & 2) != 0 )
        goto LABEL_102;
      v108 = *(_QWORD *)(a2 + 448);
      v109 = v108 ? *(_QWORD *)(v108 + 24) : 0LL;
      if ( *(_QWORD *)(a2 + 368) + v109
        || (!_bittest((const signed __int32 *)(a2 + 116), 0x17u) & !_bittest((const signed __int32 *)(a2 + 116), 8u)) == 0 )
      {
        goto LABEL_102;
      }
      if ( *(_QWORD *)(a2 + 352) || v108 && *(_QWORD *)(v108 + 8) )
        TcpFlushRequestReceive((PKSPIN_LOCK)a2);
      v110 = *(_DWORD *)(a2 + 116);
      if ( (v110 & 0x100) != 0 )
        goto LABEL_102;
      *(_DWORD *)(a2 + 116) = v110 | 0x100;
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v465[0] = a2;
        v465[1] = 0LL;
        Template_ppppqpqqqq(
          a2 + 344,
          (unsigned int)&TCP_DELIVERY_FIN,
          (unsigned int)v465,
          a2,
          a2 + 88,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          *(_DWORD *)(a2 + 316));
      }
      *(_DWORD *)(a2 + 116) |= 0x800000u;
      *(_QWORD *)(a2 + 344) = &v471;
      v111 = *(__int64 **)(a2 + 672);
      v471 = 0;
      if ( v111 )
      {
        v112 = *((_DWORD *)v111 + 20);
        if ( (v112 & 2) == 0 )
        {
          v391 = *((_DWORD *)v111 + 4);
          v392 = v112 | 0x20;
          *((_DWORD *)v111 + 20) = v392;
          v393 = v391 - 1;
          if ( v393 )
          {
            if ( v393 == 1 && (v392 & 0x10) != 0 && !v111[14] )
            {
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v111[7] + 32));
              v394 = (__int64 *)*v111;
              v395 = (__int64 **)v111[1];
              if ( *(__int64 **)(*v111 + 8) != v111 || *v395 != v111 )
                __fastfail(3u);
              *v395 = v394;
              v394[1] = (__int64)v395;
              --*(_DWORD *)(v111[13] + 16);
              v396 = v111[7];
              v111[13] = 0LL;
              ++*(_DWORD *)(v396 + 352);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v111[7] + 32));
              *((_DWORD *)v111 + 4) = 3;
              *((_DWORD *)v111 + 39) = 0;
              TcpInitiateUpload((PKSPIN_LOCK)a2);
              goto LABEL_213;
            }
          }
          else if ( (v392 & 0x10) != 0 && !v111[14] )
          {
            *((_DWORD *)v111 + 20) = v392 | 4;
          }
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
LABEL_213:
      v113 = *(_QWORD *)(a2 + 88);
      v114 = *(_QWORD *)(a2 + 96);
      v428 = 2;
      (*(void (__fastcall **)(__int64, int *))(v113 + 8))(v114, &v428);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
      TcpLeaveTcbDelivery((unsigned __int8 *)a2, (KSPIN_LOCK *)(a2 + 344));
      if ( (*(_WORD *)(a2 + 120) & 2) == 0 && (*(_DWORD *)(a2 + 116) & 4) == 0 )
        TcpShutdownTcb((unsigned __int16 *)a2, 0, 0);
      v63 = v415;
      goto LABEL_102;
    }
    v380 = TcpCanonicalizeUrgentTcbDatagram(
             a2,
             (unsigned int)&v422,
             (unsigned int)&v425,
             v48 - (v40 & 1u),
             v15,
             (__int64)v413);
    v62 = v413[0];
    v61 = v380;
    if ( (v413[0] & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(a2);
      v387 = v422;
      if ( v422 )
      {
        v388 = v425;
        v389 = v415;
        *v425 = 0LL;
        TcpNetBufferListChainDelay(v387, v388, *v389);
      }
      goto LABEL_130;
    }
    if ( !v380 )
      break;
    if ( (*(_DWORD *)(a2 + 116) & 0x10000000) != 0 )
    {
      v59 = 1;
      v381 = TcpSelectUrgentTcbDelivery(a2);
    }
    else
    {
      v381 = a2 + 344;
    }
    v63 = v415;
    v412 = v415[1];
    v411 = *v415;
    if ( (*(_DWORD *)(a2 + 580) & 0x1000) != 0 )
      TcpInspectReceive(a2, v381, (_DWORD)v422, (_DWORD)v425, v61, v411, v412);
    else
      TcpDeliverReceive((KSPIN_LOCK *)a2, v381, v422, v425, v61, v411, v412);
    v382 = *(_DWORD *)(a2 + 116);
    if ( (v382 & 4) == 0 || ((v382 & 0x10000000) != 0) == v59 )
      goto LABEL_102;
    v383 = *(_DWORD *)(a2 + 316) + TcpExpectedReceiveNext(a2);
    v40 = 0;
    v48 = 0;
    v413[0] = 0;
    v52 = v383;
    v15 = v383;
    if ( *(int *)(a2 + 108) < 4 )
      goto LABEL_952;
    v49 = v419;
  }
  v385 = v422;
  v63 = v415;
  if ( v422 )
  {
    v386 = v425;
    *v425 = 0LL;
    TcpNetBufferListChainDelay(v385, v386, *v63);
  }
LABEL_102:
  if ( (v62 & ((*(_WORD *)(a2 + 120) & 0x10) != 0)) != 0 )
  {
    TcpTcbReassemblyEmptyList(a2);
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v461[0] = a2;
      v461[1] = 0LL;
      Template_pqqzq(v397, &TCP_FLUSH_REASSEMBLY, v461, a2, *(_DWORD *)(a2 + 124), 0, L"FIN received", 0);
    }
  }
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0
    || ((v64 = *(_QWORD **)(a2 + 448)) != 0LL ? (v65 = v64[4] + v64[9] + v64[10]) : (v65 = 0LL),
        v65 + *(_QWORD *)(a2 + 376) + *(_QWORD *)(a2 + 416) + *(_QWORD *)(a2 + 424)) )
  {
LABEL_130:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    return 1;
  }
  if ( (!v424 || !(_DWORD)v61)
    && ((*(_BYTE *)(a2 + 120) & 0x10) == 0 || !*(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL))
    && !v418 )
  {
    v66 = *(unsigned __int16 *)(a3 + 52);
    v67 = *v63;
    v416 = v63[1];
    LODWORD(v420) = v67;
    if ( !v66 )
      goto LABEL_130;
    while ( 1 )
    {
      --v66;
      v340 = (*(_BYTE *)(a2 + 172))++ == 0xFF;
      v68 = *(_BYTE *)(a2 + 172);
      if ( v340 )
      {
        *(_BYTE *)(a2 + 172) = -1;
      }
      else
      {
        if ( v68 == *(_BYTE *)(a2 + 563) )
        {
          v199 = *(_DWORD *)(a2 + 116);
          *(_WORD *)(a2 + 578) |= 4u;
          v199 |= 0x8000u;
          *(_DWORD *)(a2 + 116) = v199;
          if ( (v199 & 0x2000000) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
            v200 = (char *)TcpDelayQueue;
            v201 = a2 + 488;
            *(_DWORD *)(a2 + 116) |= 0x2000000u;
            v202 = (unsigned __int64)v67 << 6;
            *(_QWORD *)(a2 + 488) = 0LL;
            v203 = &v200[v202];
            if ( *(_QWORD *)&v200[v202 + 8] )
            {
              **((_QWORD **)v203 + 2) = v201;
              v203 = (char *)TcpDelayQueue + v202;
            }
            else
            {
              *((_QWORD *)v203 + 1) = v201;
            }
            v340 = *(_DWORD *)v203 == 0;
            *((_QWORD *)v203 + 2) = v201;
            if ( v340 )
            {
              v404 = TcpQueryMicrosecondCount(v67, 0LL);
              TcpDeferExecution(v404 / 0x3E8, v67);
            }
          }
          if ( v66 )
          {
            v405 = *(unsigned __int8 *)(a2 + 172);
            if ( (unsigned int)(v66 + v405) <= 0xFF )
              *(_BYTE *)(a2 + 172) = v66 + v405;
            else
              *(_BYTE *)(a2 + 172) = -1;
          }
          goto LABEL_130;
        }
        if ( v68 == 1 )
        {
          v69 = TcpComputeDelAckTimeoutTcb(a2);
          v71 = *(_QWORD *)(a2 + 56);
          v72 = v69;
          v424 = v69;
          v74 = v69 + v73;
          if ( v69 + v73 != *(_DWORD *)(a2 + 740) )
          {
            if ( !v74 )
              v74 = 1;
            *(_DWORD *)(a2 + 740) = v74;
            v75 = *(_DWORD *)(a2 + 728);
            if ( !v75 || v74 - v75 < 0 )
            {
              v76 = PartitionMask;
              v77 = v71;
              v78 = (char *)PartitionTable + 120 * (unsigned __int16)(v71 & PartitionMask);
              v79 = *(PKSPIN_LOCK *)v78;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v78, &LockHandle);
              v80 = 0;
              if ( *((int *)v79 + 2) >= 0 )
              {
                v81 = v79 + 8;
                do
                {
                  while ( *v81 )
                    ;
                  ++v80;
                  v81 += 16;
                }
                while ( v80 <= *((_DWORD *)v79 + 2) );
              }
              if ( v76 != PartitionMask )
              {
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  v398 = PartitionMask;
                  v78 = (char *)PartitionTable + 120 * (unsigned __int16)(v77 & PartitionMask);
                  RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v78, &LockHandle);
                }
                while ( v398 != PartitionMask );
              }
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v78 + 3)) )
                RtlResumeTimerWheel(*((_QWORD *)v78 + 3), v416);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v78 + 3), a2 + 712) )
              {
                v176 = *(_DWORD *)(a2 + 728);
                v177 = *((_DWORD *)v78 + 27);
                if ( v176 )
                {
                  if ( !v177 || v176 - v177 < 0 )
                  {
                    *((_DWORD *)v78 + 27) = v176;
                    v178 = (v78 - (_BYTE *)PartitionTable) / 120;
                    v179 = &TimerTable[48 * ((unsigned int)v178 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                    KeAcquireSpinLockAtDpcLevel(v179);
                    if ( (v179[1] & 8) != 0 )
                    {
                      v180 = *((unsigned int *)v179 + 81);
                      if ( !(_DWORD)v180 || v176 - (int)v180 < 0 )
                      {
                        *((_DWORD *)v179 + 81) = v176;
                        v181 = *((_WORD *)v179 + 4);
                        if ( (v181 & 2) == 0 )
                        {
                          if ( (v181 & 4) != 0 )
                          {
                            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                            {
                              WPP_SF_Dd(
                                *((_QWORD *)WPP_GLOBAL_Control + 3),
                                11LL,
                                &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                                ((char *)v179 - (char *)TimerTable) / 384,
                                0);
                            }
                          }
                          else
                          {
                            *((_WORD *)v179 + 4) = v181 | 4;
                            LODWORD(v180) = HIDWORD(KeGetPcr()[1].LockArray);
                            if ( (TcpStartedModules & 0x100) != 0 )
                            {
                              v189 = MEMORY[0xFFFFF78000000008];
                              v190 = &TimerTable[48 * v180];
                              if ( MEMORY[0xFFFFF78000000008] != v190[3] )
                              {
                                v190[2] = TcpConvertPerformanceCounterToMicroseconds(
                                            &TimerTable[48 * v180],
                                            MEMORY[0xFFFFF78000000008]);
                                v190[3] = v189;
                              }
                              v191 = v190[2];
                            }
                            else
                            {
                              v191 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                            }
                            v192 = v191 / 0x3E8;
                            *((_DWORD *)v179 + 81) = v192 + 10;
                            if ( (_DWORD)v192 == -10 )
                              *((_DWORD *)v179 + 81) = 1;
                            v193 = *((_DWORD *)v179 + 81);
                            v194 = v179[18];
                            QuadPart = 0LL;
                            if ( v193 )
                            {
                              v195 = *((_WORD *)v179 + 4);
                              if ( (v195 & 1) != 0 )
                                *((_WORD *)v179 + 4) = v195 & 0xFFFE;
                              v196 = v193 - v192;
                              if ( v196 <= 0 )
                                QuadPart = 1LL;
                              else
                                QuadPart = 10000LL * v196;
                              v197.QuadPart = -QuadPart;
                              v340 = (v179[1] & 8) == 0;
                              v179[18] = QuadPart + MEMORY[0xFFFFF78000000008];
                              QuadPart = v197.QuadPart;
                              if ( v340 )
                                v198 = 100;
                              else
                                v198 = 1;
                              KeSetTimerEx((PKTIMER)(v179 + 28), v197, v198, (PKDPC)(v179 + 20));
                            }
                            else
                            {
                              v399 = *((_WORD *)v179 + 4);
                              if ( (v399 & 1) == 0 )
                              {
                                *((_WORD *)v179 + 4) = v399 | 1;
                                KeCancelTimer((PKTIMER)(v179 + 28));
                              }
                            }
                            if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x40000) != 0 )
                            {
                              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                              Template_qqqqqxxiq(
                                LockArray_high,
                                ((char *)v179 - (char *)TimerTable) / 384,
                                (*((unsigned __int8 *)v179 + 8) >> 3) & 1,
                                1,
                                LockArray_high,
                                ((char *)v179 - (char *)TimerTable) / 384,
                                v192,
                                *((_DWORD *)v179 + 81),
                                v194,
                                v179[18],
                                QuadPart,
                                (v179[1] & 8) != 0);
                            }
                            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                            {
                              WPP_SF_Dd(
                                *((_QWORD *)WPP_GLOBAL_Control + 3),
                                10LL,
                                &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                                ((char *)v179 - (char *)TimerTable) / 384,
                                v192);
                            }
                          }
                        }
                      }
                    }
                    KeReleaseSpinLockFromDpcLevel(v179);
                  }
                }
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v70 = TimerTable;
              v72 = v424;
              v67 = v420;
            }
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v401 = 48LL * v67;
            v402 = v70[v401 + 4];
            if ( v402 )
              v403 = v402 - 1;
            else
              v403 = 2;
            if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
            {
              v452[1] = 0LL;
              v452[0] = a2;
              Template_pqqqxxii(
                48 * v67,
                48 * v67 + v403,
                (unsigned int)v452,
                a2,
                2,
                v72,
                v67,
                v70[v401 + 3],
                v70[v401 + 2],
                v70[48 * v67 + 5 + v403],
                v70[48 * v67 + 8 + v403]);
            }
          }
        }
      }
      if ( !v66 )
        goto LABEL_130;
    }
  }
  TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
  return 1;
}
