/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C0049900
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFlattenAddressList @ 0x1C0049854 (IppFlattenAddressList.c)
 *     IppGetAncillaryDataLength @ 0x1C004A63C (IppGetAncillaryDataLength.c)
 *     IppCreateSortedAddressPairs @ 0x1C004A714 (IppCreateSortedAddressPairs.c)
 *     IppCanonicalizeScopeId @ 0x1C005430C (IppCanonicalizeScopeId.c)
 *     IppFindInterfaceByIndex @ 0x1C00566B0 (IppFindInterfaceByIndex.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C0058580 (IppFindInterfaceByIndexUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScope @ 0x1C0081858 (IppFindAddressInScope.c)
 *     IppProcessJoinRequest @ 0x1C008425C (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x1C0084C18 (IppFindMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00856D0 (IppGetMulticastSessionStateSourceList.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C009B000 (WfpAleAuthorizePromiscuousMode.c)
 *     IppAddPromiscuousReference @ 0x1C009FEFC (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C00A16DC (IppRemovePromiscuousReference.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C00A294C (IppGetInterfaceIndexFromSocketOption.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     IppAddAllMulticastReference @ 0x1C015556C (IppAddAllMulticastReference.c)
 *     IppGetInterface @ 0x1C0155A94 (IppGetInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C0156508 (IppRemoveAllMulticastReference.c)
 *     IppGetInterfaceList @ 0x1C015AA14 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C015AAC8 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C015ABF8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C015ACCC (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C015AD9C (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C015AE3C (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C015AF30 (IppProcessUnblockSource.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpNlpSetSessionInfo(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  __int64 v2; // r14
  int SortedAddressPairs; // esi
  _QWORD *v4; // rdi
  unsigned int v5; // r8d
  __int64 v6; // rbx
  _QWORD *v7; // r13
  char v8; // r12
  __int64 v9; // r9
  int v10; // edx
  int v11; // r8d
  unsigned int v12; // eax
  KSPIN_LOCK *v13; // rsi
  unsigned int *v14; // rbx
  unsigned __int64 v15; // rcx
  __int64 v16; // rdi
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  PVOID PoolWithTag; // rax
  unsigned __int64 v20; // rax
  PVOID v21; // rax
  void *v22; // rbx
  unsigned int v23; // edx
  PVOID v24; // rdi
  _OWORD *v25; // r9
  __int64 v26; // r11
  unsigned int *v27; // r10
  __int64 v28; // rax
  void *v29; // rcx
  __int64 v30; // rbx
  __int16 v31; // dx
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  char v39; // al
  char v40; // al
  int v41; // r8d
  int ThreadObjectCompartmentId; // edi
  __int64 v43; // rbx
  _QWORD **v44; // rcx
  _QWORD *i; // rax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  bool v53; // cf
  unsigned __int8 *v54; // rax
  unsigned int v55; // ecx
  int *v56; // rbx
  KIRQL v57; // di
  _QWORD *v58; // rax
  volatile signed __int32 *v59; // rbx
  unsigned int *v60; // rcx
  int v61; // eax
  __int64 v62; // rbx
  KIRQL v63; // di
  __int64 InterfaceByIndexUnderLock; // rax
  unsigned int *v65; // rdi
  bool v66; // zf
  unsigned int *v67; // rax
  unsigned int *v68; // rcx
  int v69; // eax
  unsigned int *v70; // rcx
  int v71; // edi
  unsigned int v72; // eax
  unsigned int v73; // eax
  unsigned int v74; // eax
  unsigned int v75; // eax
  unsigned int v76; // eax
  unsigned int v77; // eax
  unsigned int *v78; // rax
  __int64 v79; // rdx
  __int64 InterfaceByIndex; // rbx
  unsigned int *v81; // rcx
  unsigned int v82; // eax
  unsigned __int8 *v83; // rax
  int v84; // ecx
  unsigned int v85; // eax
  int v86; // eax
  unsigned int v87; // eax
  char *v88; // rax
  char v89; // cl
  char v90; // cl
  __int64 v91; // rbx
  int v92; // r8d
  int v93; // esi
  void *v94; // rax
  unsigned int v95; // ecx
  size_t v96; // rbx
  _DWORD *v97; // rdi
  int v98; // eax
  size_t v99; // rbx
  unsigned int v100; // ecx
  int v101; // eax
  _DWORD *v102; // rax
  unsigned int v103; // eax
  unsigned int v104; // eax
  unsigned int v105; // eax
  unsigned int v106; // eax
  unsigned int v107; // eax
  unsigned int v108; // eax
  char v109; // cl
  int *v110; // rcx
  unsigned int v111; // r8d
  int v112; // edx
  int v113; // r9d
  unsigned int v114; // eax
  __int64 AddressInScope; // rax
  int v116; // eax
  unsigned int v117; // eax
  unsigned __int8 *v118; // rax
  unsigned int v119; // ecx
  unsigned int v120; // eax
  unsigned __int8 *v121; // rax
  unsigned int v122; // ecx
  __int16 v123; // cx
  __int16 v124; // dx
  unsigned int *v125; // rbx
  __int16 v126; // r8
  __int64 v127; // r9
  unsigned __int16 v128; // di
  unsigned int *v129; // rcx
  unsigned int *v130; // rax
  unsigned int *v131; // rcx
  _DWORD *v132; // rdx
  int v133; // ecx
  unsigned int *v134; // rbx
  __int64 v135; // r8
  unsigned int *v136; // r9
  int InterfaceList; // eax
  __int64 v138; // rbx
  __int64 v139; // rbx
  __int64 v140; // rbx
  __int64 v141; // rbx
  int v142; // r8d
  unsigned int v143; // eax
  __int16 v144; // dx
  unsigned int *v145; // rax
  __int64 v146; // rcx
  __int64 v147; // rdx
  unsigned int v148; // eax
  char v149; // al
  __int64 v150; // rax
  __int64 v151; // rcx
  int v152; // r9d
  __int64 v153; // rcx
  __int64 v154; // r8
  __int64 v155; // rdx
  __int64 v156; // rax
  __int64 v157; // rcx
  int v158; // r9d
  __int64 v159; // rax
  __int64 v160; // rcx
  int v161; // r9d
  unsigned int *v162; // rax
  char v163; // cl
  unsigned int *v164; // rbx
  unsigned int *v165; // r8
  __int64 v166; // rcx
  unsigned int v167; // edx
  __int64 v168; // rdi
  int v169; // eax
  SIZE_T v170; // rdx
  unsigned int *v171; // rax
  char *v172; // r14
  unsigned int v173; // r15d
  int v174; // r13d
  _WORD *v175; // rdi
  __int64 v176; // rsi
  __int16 v177; // bx
  unsigned __int64 v178; // rax
  __int64 v179; // rbx
  unsigned int v180; // edx
  char *v181; // rdi
  unsigned int v182; // esi
  int v183; // r15d
  __int64 v184; // rdx
  unsigned __int64 v185; // rax
  __int64 v186; // rcx
  unsigned __int64 v187; // rdx
  int *v188; // rbx
  __int64 v189; // rax
  int v190; // r8d
  _DWORD *v191; // rbx
  __int64 MulticastSessionState; // rcx
  int v193; // r8d
  _DWORD *v194; // rdx
  unsigned __int64 v195; // rbx
  __int64 Interface; // rax
  unsigned int *v197; // rax
  int v198; // eax
  unsigned int *v199; // rcx
  int v200; // edi
  __int64 v201; // [rsp+50h] [rbp-B0h]
  int v202; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v203; // [rsp+5Ch] [rbp-A4h] BYREF
  __int16 v204[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD Size[3]; // [rsp+64h] [rbp-9Ch]
  unsigned int v206; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v207; // [rsp+74h] [rbp-8Ch] BYREF
  _QWORD *v208; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK *v209; // [rsp+80h] [rbp-80h]
  int v210; // [rsp+88h] [rbp-78h] BYREF
  int v211; // [rsp+8Ch] [rbp-74h]
  unsigned int *v212; // [rsp+90h] [rbp-70h]
  __int64 v213; // [rsp+98h] [rbp-68h]
  PVOID P; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v215; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v217; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v218; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int *v220; // [rsp+150h] [rbp+50h]
  PVOID Context; // [rsp+158h] [rbp+58h]
  KIRQL Contexta; // [rsp+158h] [rbp+58h]
  unsigned int *Contextb; // [rsp+158h] [rbp+58h]
  unsigned int Contextc; // [rsp+158h] [rbp+58h]
  char *Contextd; // [rsp+158h] [rbp+58h]
  unsigned int *Contexte; // [rsp+158h] [rbp+58h]
  __int16 v227; // [rsp+160h] [rbp+60h] BYREF
  __int16 v228; // [rsp+168h] [rbp+68h] BYREF

  v1 = *(KSPIN_LOCK **)(a1 + 48);
  v2 = a1;
  v209 = v1;
  SortedAddressPairs = 0;
  v211 = 0;
  v203 = 0;
  v4 = *(_QWORD **)a1;
  v5 = *(_DWORD *)(a1 + 56);
  v208 = v4;
  v6 = *v4;
  v201 = *v4;
  Size[0] = *(unsigned __int16 *)(*(_QWORD *)(*v4 + 16LL) + 6LL);
  if ( v5 )
  {
    if ( v5 != 65532 && v5 != 41 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_2472e629bd84500456ad748b1816a4c3_Traceguids, v5);
      }
      return 3221225485LL;
    }
  }
  else
  {
    v41 = *(_DWORD *)(v6 + 24);
    if ( v41 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_2472e629bd84500456ad748b1816a4c3_Traceguids, 0LL, v41);
      }
      return 3221225485LL;
    }
  }
  v7 = *(_QWORD **)(a1 + 16);
  *(_QWORD *)&Size[1] = v7;
  if ( v7 )
  {
    v8 = 1;
    _InterlockedAdd((volatile signed __int32 *)v7 + 4, 1u);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a1 + 24);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v43 = v6 + 17928;
    Contexta = KfRaiseIrql(2u);
    v8 = 1;
    _InterlockedAdd((volatile signed __int32 *)(v43 + 8), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v43) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v43 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43, &v217);
      _InterlockedAdd((volatile signed __int32 *)(v43 + 8), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v217);
    }
    v44 = (_QWORD **)(*(_QWORD *)(v201 + 17920)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v201 + 17916) - 1)));
    for ( i = *v44; i != v44; i = (_QWORD *)*i )
    {
      v7 = i - 3;
      *(_QWORD *)&Size[1] = i - 3;
      if ( *((_DWORD *)i - 6) == ThreadObjectCompartmentId )
      {
        _InterlockedAdd((volatile signed __int32 *)v7 + 4, 1u);
        goto LABEL_89;
      }
    }
    v7 = 0LL;
    *(_QWORD *)&Size[1] = 0LL;
LABEL_89:
    _InterlockedDecrement((volatile signed __int32 *)(v201 + 17936));
    KeLowerIrql(Contexta);
    v4 = v208;
  }
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_2472e629bd84500456ad748b1816a4c3_Traceguids);
    }
    return 3221225485LL;
  }
  *(_WORD *)(v2 + 128) = 0;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_2472e629bd84500456ad748b1816a4c3_Traceguids,
      *(unsigned int *)(v2 + 60));
  }
  KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
  while ( *((_DWORD *)v1 + 30) )
    ;
  v10 = *(_DWORD *)(v2 + 56);
  v11 = 17;
  v12 = *(_DWORD *)(v2 + 60);
  LOWORD(v9) = 6;
  if ( v10 == 65532 )
  {
    if ( v12 > 0x88000009 )
    {
      if ( v12 != -2013265910 )
      {
        if ( v12 == -1744830463 )
        {
          if ( !*(_DWORD *)(v2 + 72) )
            goto LABEL_248;
          LOBYTE(v62) = **(_BYTE **)(v2 + 64);
          if ( (unsigned __int8)v62 > 3u )
            goto LABEL_248;
          Contextb = (unsigned int *)IppGetInterface(v7, v2 + 32, 17LL, v9);
          v66 = Contextb == 0LL;
          v65 = Contextb;
          goto LABEL_138;
        }
        if ( v12 > 0x98000001 )
        {
          if ( v12 <= 0x98000003 )
          {
            if ( *(_DWORD *)(v2 + 72) )
            {
              LOBYTE(v195) = **(_BYTE **)(v2 + 64);
              if ( (unsigned __int8)v195 <= 3u )
              {
                Interface = IppGetInterface(v7, v2 + 32, 17LL, v9);
LABEL_487:
                Contexte = (unsigned int *)Interface;
                v65 = (unsigned int *)Interface;
                if ( Interface )
                {
                  if ( *(_WORD *)(v208[5] + 4LL) != 257 )
                  {
                    SortedAddressPairs = -1073741811;
                    goto LABEL_148;
                  }
                  v197 = (unsigned int *)v1[4];
                  if ( !v197 || v197 == v65 )
                  {
                    SortedAddressPairs = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v2 + 120), (unsigned __int8)v195);
                    v68 = v65;
                    if ( SortedAddressPairs < 0 )
                      goto LABEL_149;
                    v198 = IppAddAllMulticastReference(
                             v65,
                             (unsigned __int8)v195,
                             *(_QWORD *)(v2 + 96),
                             *(_QWORD *)(v2 + 104));
                    v199 = (unsigned int *)v1[4];
                    SortedAddressPairs = v198;
                    if ( v199 )
                    {
                      v200 = IppRemoveAllMulticastReference(
                               v199,
                               *((unsigned __int8 *)v1 + 51),
                               *(_QWORD *)(v2 + 96),
                               *(_QWORD *)(v2 + 104));
                      IppDereferenceInterface((PVOID)v1[4]);
                      v66 = v200 == 259;
                      v65 = Contexte;
                      if ( v66 )
                        SortedAddressPairs = 259;
                    }
                    *((_BYTE *)v1 + 51) = v195;
                    if ( (_BYTE)v195 )
                    {
                      v1[4] = (KSPIN_LOCK)v65;
                      goto LABEL_47;
                    }
                    v1[4] = 0LL;
                    goto LABEL_148;
                  }
                  goto LABEL_495;
                }
                goto LABEL_262;
              }
            }
LABEL_248:
            SortedAddressPairs = -1073741811;
            goto LABEL_47;
          }
          if ( v12 != -1744830450 )
          {
            if ( v12 != -1744830451 )
            {
              if ( v12 == -939524071 )
              {
                v13 = *(KSPIN_LOCK **)(v2 + 64);
                v14 = *(unsigned int **)(v2 + 80);
                v209 = v13;
                v220 = v14;
                if ( !*(_DWORD *)(v201 + 24) || !v14 || !v13 )
                {
                  SortedAddressPairs = -1073741811;
                  v30 = v201;
                  goto LABEL_48;
                }
                v15 = *(unsigned int *)(v2 + 72);
                v16 = *(unsigned int *)v13;
                if ( (unsigned int)v15 >= 8 )
                {
                  v17 = 16LL * (int)v16 + 8;
                  if ( v15 >= v17 && (int)v16 >= 0 )
                  {
                    v18 = *(unsigned int *)(v2 + 88);
                    if ( (unsigned int)v18 >= 8 && v18 >= v17 )
                    {
                      KeReleaseInStackQueuedSpinLock(&LockHandle);
                      P = 0LL;
                      v210 = 0;
                      v207 = 0;
                      if ( !(_DWORD)v16 )
                      {
                        *v14 = 0;
                        SortedAddressPairs = 0;
                        goto LABEL_43;
                      }
                      if ( (unsigned __int64)(28 * v16) <= 0xFFFFFFFF )
                      {
                        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(28 * v16), 0x73617049u);
                        *(_QWORD *)&Size[1] = PoolWithTag;
                        if ( PoolWithTag )
                        {
                          SortedAddressPairs = IppFlattenAddressList((__int64)v13, v16, (__int64)PoolWithTag);
                          if ( SortedAddressPairs < 0 )
                          {
                            v29 = *(void **)&Size[1];
LABEL_41:
                            ExFreePoolWithTag(v29, 0);
LABEL_42:
                            v14 = v220;
LABEL_43:
                            KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
                            while ( *((_DWORD *)v1 + 30) )
                              ;
                            if ( SortedAddressPairs >= 0 )
                              v203 = 16 * *v14 + 8;
                            goto LABEL_47;
                          }
                          v20 = 16LL * (unsigned int)v16;
                          if ( v20 <= 0xFFFFFFFF )
                          {
                            v21 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v20, 0x73617049u);
                            Context = v21;
                            if ( v21 )
                            {
                              memmove(v21, v209 + 1, (unsigned int)(16 * v16));
                              v22 = *(void **)&Size[1];
                              SortedAddressPairs = IppCreateSortedAddressPairs(
                                                     (_DWORD)v7,
                                                     (unsigned int)&P,
                                                     (unsigned int)&v210,
                                                     Size[1],
                                                     v16,
                                                     (__int64)&v215,
                                                     (__int64)&v207);
                              if ( SortedAddressPairs < 0 )
                              {
                                ExFreePoolWithTag(*(PVOID *)&Size[1], 0);
                                v29 = Context;
                              }
                              else
                              {
                                SortedAddressPairs = 0;
                                if ( P )
                                  ExFreePoolWithTag(P, 0);
                                v23 = v207;
                                v24 = v215;
                                if ( v207 )
                                {
                                  v25 = v220 + 2;
                                  v26 = v207;
                                  v27 = (unsigned int *)((char *)v215 + 4);
                                  do
                                  {
                                    v28 = *v27;
                                    v27 += 3;
                                    *v25++ = *((_OWORD *)Context + v28);
                                    --v26;
                                  }
                                  while ( v26 );
                                }
                                *v220 = v23;
                                ExFreePoolWithTag(Context, 0);
                                ExFreePoolWithTag(v22, 0);
                                if ( !v24 )
                                  goto LABEL_42;
                                v29 = v24;
                              }
                              goto LABEL_41;
                            }
                          }
                          ExFreePoolWithTag(*(PVOID *)&Size[1], 0);
                        }
                      }
                      SortedAddressPairs = -1073741670;
                      goto LABEL_42;
                    }
                  }
                }
                goto LABEL_248;
              }
              goto LABEL_165;
            }
            if ( *(_DWORD *)(v2 + 72) >= 8u )
            {
              v195 = **(_QWORD **)(v2 + 64);
              if ( (int)v195 <= 3 )
              {
                Interface = IppFindInterfaceByIndex(v7, HIDWORD(v195));
                goto LABEL_487;
              }
            }
            goto LABEL_248;
          }
          if ( *(_DWORD *)(v2 + 72) < 8u )
            goto LABEL_248;
          v62 = **(_QWORD **)(v2 + 64);
          if ( (int)v62 > 3 )
            goto LABEL_248;
          v63 = KfRaiseIrql(2u);
          RtlAcquireReadLockAtDpcLevel(v7 + 16);
          InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock(v7, HIDWORD(v62));
          _InterlockedDecrement((volatile signed __int32 *)v7 + 34);
          Contextb = (unsigned int *)InterfaceByIndexUnderLock;
          KeLowerIrql(v63);
          v65 = Contextb;
          v66 = Contextb == 0LL;
LABEL_138:
          if ( !v66 )
          {
            if ( *(_WORD *)(v208[5] + 4LL) == 257 )
            {
              v67 = (unsigned int *)v1[3];
              if ( !v67 || v67 == v65 )
              {
                SortedAddressPairs = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v2 + 120), (unsigned __int8)v62);
                v68 = v65;
                if ( SortedAddressPairs < 0 )
                {
LABEL_149:
                  IppDereferenceInterface(v68);
                  goto LABEL_47;
                }
                v69 = IppAddPromiscuousReference(v65, (unsigned __int8)v62, *(_QWORD *)(v2 + 96), *(_QWORD *)(v2 + 104));
                v70 = (unsigned int *)v1[3];
                SortedAddressPairs = v69;
                if ( v70 )
                {
                  v71 = IppRemovePromiscuousReference(
                          v70,
                          *((unsigned __int8 *)v1 + 50),
                          *(_QWORD *)(v2 + 96),
                          *(_QWORD *)(v2 + 104));
                  IppDereferenceInterface((PVOID)v1[3]);
                  v66 = v71 == 259;
                  v65 = Contextb;
                  if ( v66 )
                    SortedAddressPairs = 259;
                }
                *((_BYTE *)v1 + 50) = v62;
                if ( (_BYTE)v62 )
                {
                  v1[3] = (KSPIN_LOCK)v65;
                  goto LABEL_47;
                }
                v1[3] = 0LL;
LABEL_148:
                v68 = v65;
                goto LABEL_149;
              }
            }
LABEL_495:
            IppDereferenceInterface(v65);
            SortedAddressPairs = -1073741811;
            goto LABEL_47;
          }
LABEL_262:
          SortedAddressPairs = -1073741275;
          goto LABEL_47;
        }
LABEL_165:
        SortedAddressPairs = -1073741637;
        goto LABEL_47;
      }
LABEL_97:
      if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
        goto LABEL_248;
      v52 = *(_DWORD *)(v2 + 72);
      if ( v52 )
      {
        v53 = v52 < 4;
        v54 = *(unsigned __int8 **)(v2 + 64);
        if ( v53 )
          v55 = *v54;
        else
          v55 = *(_DWORD *)v54;
        if ( v55 == -1 )
          v55 = 255;
        if ( v55 >= 0x100 )
          goto LABEL_248;
        *((_WORD *)v1 + 20) = v55;
LABEL_47:
        v30 = v201;
        goto LABEL_48;
      }
LABEL_250:
      SortedAddressPairs = -1073741789;
      goto LABEL_47;
    }
    if ( v12 == -2013265911 )
      goto LABEL_179;
    if ( v12 != 38 )
    {
      if ( v12 != 1074033791 )
      {
        if ( v12 == -2147191684 )
        {
          v30 = v201;
          if ( !*(_DWORD *)(v201 + 24) && *(_DWORD *)(v2 + 72) >= 0x10u )
          {
            v191 = *(_DWORD **)(v2 + 64);
            SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v7, v191 + 1, &v202, v9);
            if ( SortedAddressPairs < 0 )
              goto LABEL_47;
            if ( v1 )
              MulticastSessionState = IppFindMulticastSessionState(v1, v7, v191, (unsigned int)v202);
            else
              MulticastSessionState = 0LL;
            if ( !MulticastSessionState )
              goto LABEL_248;
            v193 = *(_DWORD *)(MulticastSessionState + 48);
            v203 = 4 * v193 + 16;
            if ( *(_DWORD *)(v2 + 88) >= v203 )
            {
              v194 = *(_DWORD **)(v2 + 80);
              *v194 = *v191;
              v194[1] = v191[1];
              v194[2] = *(_DWORD *)(MulticastSessionState + 24);
              v194[3] = v193;
              IppGetMulticastSessionStateSourceList(MulticastSessionState, v194 + 4);
              goto LABEL_47;
            }
            goto LABEL_250;
          }
        }
        else
        {
          if ( v12 != -2147191683 )
          {
            if ( v12 == -2147191682 )
            {
              if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
                goto LABEL_248;
              v178 = *(unsigned int *)(v2 + 72);
              if ( (unsigned int)v178 < 0x90 )
                goto LABEL_248;
              v179 = *(_QWORD *)(v2 + 64);
              v180 = *(_DWORD *)(v179 + 140);
              if ( v180 <= 0x1FFFFFD )
              {
                if ( v178 < ((unsigned __int64)v180 << 7) + 144 )
                  goto LABEL_248;
                if ( v180 )
                {
                  v181 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, Size[0] * v180, 0x676E7049u);
                  if ( !v181 )
                    goto LABEL_445;
                }
                else
                {
                  v181 = 0LL;
                }
                v182 = 0;
                if ( *(_DWORD *)(v179 + 140) )
                {
                  v183 = 0;
                  do
                  {
                    v184 = v179 + 148;
                    v185 = (unsigned __int64)v182 << 7;
                    if ( *(_WORD *)(v185 + v179 + 144) != 2 )
                      v184 = v179 + 152;
                    memmove(&v181[v183], (const void *)(v185 + v184), Size[0]);
                    ++v182;
                    v183 += Size[0];
                  }
                  while ( v182 < *(_DWORD *)(v179 + 140) );
                  v2 = a1;
                  v1 = v209;
                  v7 = *(_QWORD **)&Size[1];
                }
                v186 = v179 + 12;
                if ( *(_WORD *)(v179 + 8) != 2 )
                  v186 = v179 + 16;
                SortedAddressPairs = IppProcessSetMulticastFilter(
                                       (int)v7,
                                       (int)v1,
                                       v11,
                                       *(_DWORD *)v179,
                                       v186,
                                       *(_DWORD *)(v179 + 136),
                                       *(_DWORD *)(v179 + 140),
                                       v181,
                                       *(_QWORD *)(v2 + 96),
                                       *(_QWORD *)(v2 + 104));
                if ( !*(_DWORD *)(v179 + 140) )
                  goto LABEL_47;
                v131 = (unsigned int *)v181;
                goto LABEL_292;
              }
            }
            else
            {
              if ( v12 != -2147191681 )
                goto LABEL_165;
              if ( *(_DWORD *)(v2 + 72) < 0x90u )
                goto LABEL_248;
              v164 = *(unsigned int **)(v2 + 64);
              if ( v1 )
              {
                v165 = v164 + 3;
                if ( *((_WORD *)v164 + 4) != 2 )
                  v165 = v164 + 4;
                v166 = IppFindMulticastSessionState(v1, v7, v165, *v164);
              }
              else
              {
                v166 = 0LL;
              }
              v213 = v166;
              if ( !v166 )
                goto LABEL_248;
              v167 = *(_DWORD *)(v166 + 48);
              Contextc = v167;
              v203 = (v167 << 7) + 144;
              if ( *(_DWORD *)(v2 + 88) < v203 )
                goto LABEL_250;
              v168 = *(_QWORD *)(v2 + 80);
              *(_DWORD *)v168 = *v164;
              *(_OWORD *)(v168 + 8) = *(_OWORD *)(v164 + 2);
              *(_OWORD *)(v168 + 24) = *(_OWORD *)(v164 + 6);
              *(_OWORD *)(v168 + 40) = *(_OWORD *)(v164 + 10);
              *(_OWORD *)(v168 + 56) = *(_OWORD *)(v164 + 14);
              *(_OWORD *)(v168 + 72) = *(_OWORD *)(v164 + 18);
              *(_OWORD *)(v168 + 88) = *(_OWORD *)(v164 + 22);
              *(_OWORD *)(v168 + 104) = *(_OWORD *)(v164 + 26);
              *(_OWORD *)(v168 + 120) = *(_OWORD *)(v164 + 30);
              v169 = *(_DWORD *)(v166 + 24);
              *(_DWORD *)(v168 + 140) = v167;
              v170 = Size[0] * v167;
              *(_DWORD *)(v168 + 136) = v169;
              v171 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v170, 0x676E7049u);
              v212 = v171;
              if ( v171 )
              {
                IppGetMulticastSessionStateSourceList(v213, v171);
                if ( Contextc )
                {
                  v172 = (char *)v212;
                  v173 = 0;
                  v174 = Size[0];
                  v175 = (_WORD *)(v168 + 144);
                  v176 = Contextc;
                  do
                  {
                    v177 = *(_WORD *)(*(_QWORD *)(v201 + 16) + 4LL);
                    Contextd = &v172[v173];
                    memset(v175, 0, 0x80uLL);
                    *v175 = v177;
                    if ( v177 == 2 )
                      *((_DWORD *)v175 + 1) = *(_DWORD *)Contextd;
                    else
                      *(_OWORD *)(v175 + 4) = *(_OWORD *)Contextd;
                    v173 += v174;
                    v175 += 64;
                    --v176;
                  }
                  while ( v176 );
                  SortedAddressPairs = v211;
                  v2 = a1;
                  v1 = v209;
                  v7 = *(_QWORD **)&Size[1];
                }
                v131 = v212;
                goto LABEL_292;
              }
            }
LABEL_445:
            SortedAddressPairs = -1073741670;
            goto LABEL_47;
          }
          if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
            goto LABEL_248;
          v187 = *(unsigned int *)(v2 + 72);
          v30 = v201;
          if ( (unsigned int)v187 >= 0x10 && !*(_DWORD *)(v201 + 24) )
          {
            v188 = *(int **)(v2 + 64);
            v189 = (unsigned int)v188[3];
            if ( (unsigned int)v189 > 0x1FFFFFD )
              goto LABEL_445;
            if ( v187 < 4 * v189 + 16 )
              goto LABEL_248;
            SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v7, v188 + 1, &v202, v9);
            if ( SortedAddressPairs < 0 )
              goto LABEL_47;
            v86 = IppProcessSetMulticastFilter(
                    (int)v7,
                    (int)v1,
                    v190,
                    v202,
                    (__int64)v188,
                    v188[2],
                    v188[3],
                    v188 + 4,
                    *(_QWORD *)(v2 + 96),
                    *(_QWORD *)(v2 + 104));
LABEL_176:
            SortedAddressPairs = v86;
            goto LABEL_47;
          }
        }
LABEL_278:
        SortedAddressPairs = -1073741811;
        goto LABEL_48;
      }
      v30 = v201;
      if ( *(_DWORD *)(v201 + 24) )
        goto LABEL_278;
      InterfaceList = IppGetInterfaceList(v7, *(_QWORD *)(v2 + 80), *(unsigned int *)(v2 + 88), &v203);
LABEL_307:
      SortedAddressPairs = InterfaceList;
      goto LABEL_48;
    }
    if ( *(_WORD *)(v4[5] + 4LL) == 6 )
      goto LABEL_248;
    v30 = v201;
    if ( *(_DWORD *)(v2 + 72) >= 4u )
    {
      v109 = (*((_BYTE *)v1 + 45) ^ (4 * (**(_DWORD **)(v2 + 64) != 0))) & 4;
      goto LABEL_218;
    }
LABEL_379:
    SortedAddressPairs = -1073741789;
    goto LABEL_48;
  }
  if ( v12 > 0x3C )
  {
    if ( v12 != 70 )
      goto LABEL_165;
    if ( *(_WORD *)(v4[5] + 4LL) == 6 )
      goto LABEL_248;
    v30 = v201;
    if ( *(_DWORD *)(v2 + 72) < 4u )
      goto LABEL_379;
    v163 = (*((_BYTE *)v1 + 46) ^ (2 * (**(_DWORD **)(v2 + 64) != 0))) & 2;
LABEL_411:
    *((_BYTE *)v1 + 46) ^= v163;
    goto LABEL_48;
  }
  if ( v12 == 60 )
  {
    if ( *(_WORD *)(v4[5] + 4LL) == 6 )
      goto LABEL_248;
    v30 = v201;
    if ( *(_DWORD *)(v2 + 72) < 4u )
      goto LABEL_379;
    v163 = (*((_BYTE *)v1 + 46) ^ (**(_DWORD **)(v2 + 64) != 0)) & 1;
    goto LABEL_411;
  }
  if ( v12 <= 0x17 )
  {
    if ( v12 == 23 )
    {
      if ( *(_DWORD *)(v2 + 72) >= 4u )
      {
        v100 = **(_DWORD **)(v2 + 64);
        if ( v100 > 0x1E || (v101 = 1074791424, !_bittest(&v101, v100)) )
        {
          if ( v100 != -1 )
            goto LABEL_248;
          LOBYTE(v100) = 10;
        }
        *((_BYTE *)v1 + 48) = v100;
        goto LABEL_47;
      }
      goto LABEL_250;
    }
    if ( v12 > 0xD )
    {
      v33 = v12 - 14;
      if ( !v33 )
      {
        v82 = *(_DWORD *)(v2 + 72);
        if ( v82 )
        {
          v53 = v82 < 4;
          v83 = *(unsigned __int8 **)(v2 + 64);
          if ( v53 )
            v84 = *v83;
          else
            v84 = *(_DWORD *)v83;
          *((_BYTE *)v1 + 44) ^= (*((_BYTE *)v1 + 44) ^ (4 * (v84 != 0))) & 4;
          *((_BYTE *)v1 + 45) |= 8u;
          goto LABEL_47;
        }
        goto LABEL_250;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 || v10 )
          goto LABEL_248;
        if ( *(_DWORD *)(v2 + 72) < 0xCu )
          goto LABEL_250;
        v141 = *(_QWORD *)(v2 + 64);
        SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v7, v141 + 8, &v202, v9);
        if ( SortedAddressPairs < 0 )
          goto LABEL_47;
        v86 = IppProcessAddSource(
                (_DWORD)v7,
                (_DWORD)v1,
                v142,
                v202,
                v141,
                v141 + 4,
                *(_QWORD *)(v2 + 96),
                *(_QWORD *)(v2 + 104));
        goto LABEL_176;
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 || v10 )
          goto LABEL_248;
        if ( *(_DWORD *)(v2 + 72) < 0xCu )
          goto LABEL_250;
        v140 = *(_QWORD *)(v2 + 64);
        SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v7, v140 + 8, &v202, v9);
        if ( SortedAddressPairs < 0 )
          goto LABEL_47;
        v86 = IppProcessDropSource((_DWORD)v7, (_DWORD)v1, v202, v140, v140 + 4);
        goto LABEL_176;
      }
      v36 = v35 - 1;
      if ( !v36 )
      {
        if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 || v10 )
          goto LABEL_248;
        if ( *(_DWORD *)(v2 + 72) < 0xCu )
          goto LABEL_250;
        v139 = *(_QWORD *)(v2 + 64);
        SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v7, v139 + 8, &v202, v9);
        if ( SortedAddressPairs < 0 )
          goto LABEL_47;
        v86 = IppProcessBlockSource((_DWORD)v7, (_DWORD)v1, v202, v139, v139 + 4);
        goto LABEL_176;
      }
      v37 = v36 - 1;
      if ( !v37 )
      {
        if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 || v10 )
          goto LABEL_248;
        if ( *(_DWORD *)(v2 + 72) < 0xCu )
          goto LABEL_250;
        v138 = *(_QWORD *)(v2 + 64);
        SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v7, v138 + 8, &v202, v9);
        if ( SortedAddressPairs < 0 )
          goto LABEL_47;
        v86 = IppProcessUnblockSource((_DWORD)v7, (_DWORD)v1, v202, v138, v138 + 4);
        goto LABEL_176;
      }
      v38 = v37 - 1;
      if ( v38 )
      {
        v114 = v38 - 2;
        if ( v114 )
        {
          if ( v114 != 1 )
            goto LABEL_165;
          if ( *(_WORD *)(v4[5] + 4LL) == 6 )
            goto LABEL_248;
          v30 = v201;
          if ( *(_DWORD *)(v2 + 72) >= 4u )
          {
            *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0x7F | ((**(_DWORD **)(v2 + 64) != 0) << 7);
            goto LABEL_48;
          }
        }
        else
        {
          if ( *(_WORD *)(v4[5] + 4LL) == 6 )
            goto LABEL_248;
          v30 = v201;
          if ( *(_DWORD *)(v2 + 72) >= 4u )
          {
            v90 = (*((_BYTE *)v1 + 44) ^ (16 * (**(_DWORD **)(v2 + 64) != 0))) & 0x10;
            goto LABEL_184;
          }
        }
        goto LABEL_379;
      }
      if ( *(_WORD *)(v4[5] + 4LL) == 6 )
        goto LABEL_248;
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_250;
      if ( !**(_DWORD **)(v2 + 64) )
      {
        v39 = 0;
        goto LABEL_75;
      }
      if ( (*((_BYTE *)v1 + 46) & 4) == 0 )
      {
        v39 = 1;
LABEL_75:
        v40 = (*((_BYTE *)v1 + 44) ^ (8 * v39)) & 8;
        goto LABEL_76;
      }
LABEL_311:
      SortedAddressPairs = -1073741808;
      goto LABEL_47;
    }
    if ( v12 != 13 )
    {
      v46 = v12 - 1;
      if ( v46 )
      {
        v47 = v46 - 1;
        if ( !v47 )
        {
          v123 = *(_WORD *)(v4[5] + 4LL);
          if ( v123 == 6 || v123 == 17 )
            goto LABEL_248;
          if ( *(_DWORD *)(v2 + 72) < 4u )
            goto LABEL_250;
          v40 = ((**(_DWORD **)(v2 + 64) != 0) ^ *((_BYTE *)v1 + 44)) & 1;
LABEL_76:
          *((_BYTE *)v1 + 44) ^= v40;
          goto LABEL_47;
        }
        v48 = v47 - 1;
        if ( !v48 )
        {
          v120 = *(_DWORD *)(v2 + 72);
          if ( !v120 )
            goto LABEL_250;
          v53 = v120 < 4;
          v121 = *(unsigned __int8 **)(v2 + 64);
          if ( v53 )
            v122 = *v121;
          else
            v122 = *(_DWORD *)v121;
          v30 = v201;
          if ( v122 < 0x100 )
          {
            *((_BYTE *)v1 + 49) = v122;
            goto LABEL_48;
          }
          goto LABEL_278;
        }
        v49 = v48 - 1;
        if ( !v49 )
        {
          v117 = *(_DWORD *)(v2 + 72);
          if ( v117 )
          {
            v53 = v117 < 4;
            v118 = *(unsigned __int8 **)(v2 + 64);
            if ( v53 )
              v119 = *v118;
            else
              v119 = *(_DWORD *)v118;
            if ( v119 == -1 )
              v119 = 255;
            if ( v119 < 0x100 )
            {
              v30 = v201;
              if ( *((_WORD *)v1 + 21) != (_WORD)v119 )
              {
                *((_WORD *)v1 + 21) = v119;
                *(_BYTE *)(v2 + 128) = 1;
              }
              goto LABEL_48;
            }
            goto LABEL_248;
          }
          goto LABEL_250;
        }
        v50 = v49 - 5;
        if ( v50 )
        {
          v51 = v50 - 1;
          if ( !v51 )
            goto LABEL_97;
          v85 = v51 - 1;
          if ( !v85 )
          {
LABEL_179:
            if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
              goto LABEL_248;
            v87 = *(_DWORD *)(v2 + 72);
            if ( !v87 )
              goto LABEL_250;
            v30 = v201;
            v53 = v87 < 4;
            v88 = *(char **)(v2 + 64);
            if ( v53 )
              v89 = *v88;
            else
              v89 = *(_DWORD *)v88 != 0;
            v90 = (*((_BYTE *)v1 + 44) ^ (2 * v89)) & 2;
LABEL_184:
            *((_BYTE *)v1 + 44) ^= v90;
            goto LABEL_48;
          }
          if ( v85 != 1 )
            goto LABEL_165;
          if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
            goto LABEL_248;
          if ( *(_DWORD *)(v201 + 24) )
          {
            if ( *(_DWORD *)(v2 + 72) >= 0x14u )
            {
              v86 = IppProcessJoinRequest(
                      (_DWORD)v7,
                      (_DWORD)v1,
                      17,
                      *(_DWORD *)(*(_QWORD *)(v2 + 64) + 16LL),
                      *(_QWORD *)(v2 + 64),
                      *(_QWORD *)(v2 + 96),
                      *(_QWORD *)(v2 + 104));
              goto LABEL_176;
            }
          }
          else if ( *(_DWORD *)(v2 + 72) >= 8u )
          {
            v91 = *(_QWORD *)(v2 + 64);
            SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v7, v91 + 4, &v202, v201);
            if ( SortedAddressPairs < 0 )
              goto LABEL_47;
            v86 = IppProcessJoinRequest(
                    (_DWORD)v7,
                    (_DWORD)v1,
                    v92,
                    v202,
                    v91,
                    *(_QWORD *)(v2 + 96),
                    *(_QWORD *)(v2 + 104));
            goto LABEL_176;
          }
          SortedAddressPairs = -1073741789;
          v30 = v201;
          goto LABEL_48;
        }
        if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
          goto LABEL_248;
        if ( *(_DWORD *)(v2 + 72) < 4u )
          goto LABEL_250;
        v56 = *(int **)(v2 + 64);
        v202 = *v56;
        if ( !v202 )
        {
          v59 = 0LL;
          goto LABEL_117;
        }
        if ( *(_DWORD *)(v201 + 24) )
        {
LABEL_109:
          v57 = KfRaiseIrql(2u);
          _InterlockedAdd((volatile signed __int32 *)v7 + 34, 1u);
          if ( !KeTestSpinLock(v7 + 16) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v7 + 34);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 16, &v218);
            _InterlockedAdd((volatile signed __int32 *)v7 + 34, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v218);
          }
          v58 = (_QWORD *)v7[18];
          if ( v58 == v7 + 18 )
          {
LABEL_261:
            v59 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v59 = (volatile signed __int32 *)(v58 - 21);
              if ( *((_DWORD *)v58 - 40) == v202 )
                break;
              v58 = (_QWORD *)*v58;
              if ( v58 == v7 + 18 )
                goto LABEL_261;
            }
            _InterlockedAdd(v59 + 36, 1u);
          }
          _InterlockedDecrement((volatile signed __int32 *)v7 + 34);
          KeLowerIrql(v57);
          if ( !v59 )
            goto LABEL_262;
LABEL_117:
          v60 = (unsigned int *)v1[1];
          if ( v60 && _InterlockedExchangeAdd((volatile signed __int32 *)v60 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v60 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v60);
          v1[1] = (KSPIN_LOCK)v59;
          *((_DWORD *)v1 + 26) = **(_DWORD **)(v2 + 64);
          goto LABEL_47;
        }
        if ( *(_BYTE *)v56 )
        {
          v206 = 0;
          IppCanonicalizeScopeId(v7, v56, &v206);
          AddressInScope = IppFindAddressInScope(v7, v206, v56);
          if ( AddressInScope )
          {
            v202 = *(_DWORD *)(*(_QWORD *)(AddressInScope + 8) + 8LL);
            IppDereferenceLocalAddress(AddressInScope);
            goto LABEL_109;
          }
          if ( (int *)v7[15] != &Ipv4Global
            || *(_BYTE *)v56 != 127
            || (v116 = *v56, *v56 == in4addr_loopback)
            || v116 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
            || v116 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
          {
            SortedAddressPairs = -1073741503;
            goto LABEL_47;
          }
          v61 = *((_DWORD *)v7 + 3);
        }
        else
        {
          v61 = _byteswap_ulong(*v56);
        }
        v202 = v61;
        goto LABEL_109;
      }
      if ( !*(_DWORD *)(v2 + 72) )
      {
        v124 = 0;
        v228 = 0;
        v227 = 0;
        v125 = 0LL;
        v126 = 0;
        goto LABEL_285;
      }
      v130 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(v2 + 72), 0x676E7049u);
      v125 = v130;
      if ( !v130 )
        goto LABEL_445;
      memmove(v130, *(const void **)(v2 + 64), *(unsigned int *)(v2 + 72));
      SortedAddressPairs = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, __int16 *, unsigned int **))(v201 + 232))(
                             v125,
                             *(unsigned int *)(v2 + 72),
                             &v228,
                             &v227,
                             (unsigned int **)v1 + 10);
      if ( SortedAddressPairs >= 0 )
      {
        v124 = v227;
        v126 = v228;
LABEL_285:
        v127 = v201;
        v128 = v124 + *((_WORD *)v1 + 33) + *(_WORD *)(v7[15] + 42LL);
        if ( *(_WORD *)(v201 + 40) > v128 )
        {
          v129 = (unsigned int *)v1[7];
          v1[7] = (KSPIN_LOCK)v125;
          *((_WORD *)v1 + 26) = v124;
          *((_WORD *)v1 + 32) = v126;
LABEL_293:
          if ( v129 )
          {
            ExFreePoolWithTag(v129, 0);
            v127 = v201;
          }
          v132 = *(_DWORD **)(v2 + 8);
          if ( v132 )
          {
            v133 = *((unsigned __int16 *)v1 + 33) + *((unsigned __int16 *)v1 + 26);
            *(_BYTE *)(v2 + 129) = 1;
            *(_DWORD *)(v2 + 144) = v133;
            *(_DWORD *)(v2 + 132) = v132[39] - v128;
            *(_DWORD *)(v2 + 136) = *(unsigned __int16 *)(v127 + 40) - v128;
            *(_WORD *)(v2 + 140) = v128
                                 + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v132 + 8LL) + 40LL) + 8LL);
          }
          *(_BYTE *)(v2 + 128) = 1;
          goto LABEL_47;
        }
LABEL_290:
        SortedAddressPairs = -1073741811;
      }
LABEL_291:
      v131 = v125;
LABEL_292:
      ExFreePoolWithTag(v131, 0);
      goto LABEL_47;
    }
    v30 = v201;
    if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
      goto LABEL_278;
    if ( *(_DWORD *)(v201 + 24) )
    {
      if ( *(_DWORD *)(v2 + 72) >= 0x14u )
      {
        InterfaceList = IppProcessLeaveRequest(
                          v7,
                          v1,
                          *(unsigned int *)(*(_QWORD *)(v2 + 64) + 16LL),
                          *(_QWORD *)(v2 + 64));
        goto LABEL_307;
      }
      goto LABEL_379;
    }
    if ( *(_DWORD *)(v2 + 72) < 8u )
      goto LABEL_379;
    v134 = *(unsigned int **)(v2 + 64);
    SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v7, v134 + 1, &v202, v9);
    if ( SortedAddressPairs < 0 )
      goto LABEL_47;
    v135 = (unsigned int)v202;
    v136 = v134;
LABEL_304:
    v86 = IppProcessLeaveRequest(v7, v1, v135, v136);
    goto LABEL_176;
  }
  if ( v12 > 0x29 )
  {
    v103 = v12 - 42;
    if ( !v103 )
    {
      if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
        goto LABEL_248;
      if ( *(_DWORD *)(v2 + 72) < 0x88u )
        goto LABEL_250;
      v162 = *(unsigned int **)(v2 + 64);
      v136 = v162 + 3;
      if ( *((_WORD *)v162 + 4) != 2 )
        v136 = v162 + 4;
      v135 = *v162;
      goto LABEL_304;
    }
    v104 = v103 - 1;
    if ( !v104 )
    {
      if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
        goto LABEL_248;
      if ( *(_DWORD *)(v2 + 72) < 0x108u )
        goto LABEL_250;
      v159 = *(_QWORD *)(v2 + 64);
      v160 = v159 + 140;
      if ( *(_WORD *)(v159 + 136) != 2 )
        v160 = v159 + 144;
      v161 = v159 + 12;
      if ( *(_WORD *)(v159 + 8) != 2 )
        v161 = v159 + 16;
      v86 = IppProcessBlockSource((_DWORD)v7, (_DWORD)v1, *(_DWORD *)v159, v161, v160);
      goto LABEL_176;
    }
    v105 = v104 - 1;
    if ( !v105 )
    {
      if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
        goto LABEL_248;
      if ( *(_DWORD *)(v2 + 72) < 0x108u )
        goto LABEL_250;
      v156 = *(_QWORD *)(v2 + 64);
      v157 = v156 + 140;
      if ( *(_WORD *)(v156 + 136) != 2 )
        v157 = v156 + 144;
      v158 = v156 + 12;
      if ( *(_WORD *)(v156 + 8) != 2 )
        v158 = v156 + 16;
      v86 = IppProcessUnblockSource((_DWORD)v7, (_DWORD)v1, *(_DWORD *)v156, v158, v157);
      goto LABEL_176;
    }
    v106 = v105 - 1;
    if ( !v106 )
    {
      if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
        goto LABEL_248;
      if ( *(_DWORD *)(v2 + 72) < 0x108u )
        goto LABEL_250;
      v153 = *(_QWORD *)(v2 + 64);
      v154 = v153 + 140;
      if ( *(_WORD *)(v153 + 136) != 2 )
        v154 = v153 + 144;
      v155 = v153 + 12;
      if ( *(_WORD *)(v153 + 8) != 2 )
        v155 = v153 + 16;
      v86 = IppProcessAddSource(
              (_DWORD)v7,
              (_DWORD)v1,
              v154,
              *(_DWORD *)v153,
              v155,
              v154,
              *(_QWORD *)(v2 + 96),
              *(_QWORD *)(v2 + 104));
      goto LABEL_176;
    }
    v107 = v106 - 1;
    if ( !v107 )
    {
      if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
        goto LABEL_248;
      if ( *(_DWORD *)(v2 + 72) < 0x108u )
        goto LABEL_250;
      v150 = *(_QWORD *)(v2 + 64);
      v151 = v150 + 140;
      if ( *(_WORD *)(v150 + 136) != 2 )
        v151 = v150 + 144;
      v152 = v150 + 12;
      if ( *(_WORD *)(v150 + 8) != 2 )
        v152 = v150 + 16;
      v86 = IppProcessDropSource((_DWORD)v7, (_DWORD)v1, *(_DWORD *)v150, v152, v151);
      goto LABEL_176;
    }
    v108 = v107 - 1;
    if ( v108 )
    {
      v148 = v108 - 3;
      if ( !v148 )
      {
        if ( *(_WORD *)(v4[5] + 4LL) == 6 )
          goto LABEL_248;
        v30 = v201;
        if ( *(_DWORD *)(v2 + 72) >= 4u )
        {
          *((_BYTE *)v1 + 45) = ((**(_DWORD **)(v2 + 64) != 0) << 7) | *((_BYTE *)v1 + 45) & 0x7F;
          goto LABEL_48;
        }
        goto LABEL_379;
      }
      if ( v148 != 1 )
        goto LABEL_165;
      if ( *(_WORD *)(v4[5] + 4LL) == 6 )
        goto LABEL_248;
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_250;
      if ( **(_DWORD **)(v2 + 64) )
      {
        if ( (*((_BYTE *)v1 + 44) & 8) != 0 )
          goto LABEL_311;
        v149 = 1;
      }
      else
      {
        v149 = 0;
      }
      *((_BYTE *)v1 + 46) ^= (*((_BYTE *)v1 + 46) ^ (4 * v149)) & 4;
      goto LABEL_47;
    }
    if ( *(_WORD *)(v4[5] + 4LL) == 6 )
      goto LABEL_248;
    v30 = v201;
    if ( *(_DWORD *)(v2 + 72) < 4u )
      goto LABEL_379;
    v109 = (*((_BYTE *)v1 + 45) ^ ((**(_DWORD **)(v2 + 64) != 0) << 6)) & 0x40;
LABEL_218:
    *((_BYTE *)v1 + 45) ^= v109;
    goto LABEL_48;
  }
  if ( v12 == 41 )
  {
    if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
      goto LABEL_248;
    if ( *(_DWORD *)(v2 + 72) < 0x88u )
      goto LABEL_250;
    v146 = *(_QWORD *)(v2 + 64);
    v147 = v146 + 12;
    if ( *(_WORD *)(v146 + 8) != 2 )
      v147 = v146 + 16;
    v86 = IppProcessJoinRequest(
            (_DWORD)v7,
            (_DWORD)v1,
            17,
            *(_DWORD *)v146,
            v147,
            *(_QWORD *)(v2 + 96),
            *(_QWORD *)(v2 + 104));
    goto LABEL_176;
  }
  v72 = v12 - 24;
  if ( !v72 )
  {
    if ( *(_WORD *)(v4[5] + 4LL) == 6 )
      goto LABEL_248;
    v30 = v201;
    if ( *(_DWORD *)(v2 + 72) >= 4u )
    {
      v90 = (*((_BYTE *)v1 + 44) ^ (32 * (**(_DWORD **)(v2 + 64) != 0))) & 0x20;
      goto LABEL_184;
    }
    goto LABEL_379;
  }
  v73 = v72 - 1;
  if ( !v73 )
  {
    if ( *(_WORD *)(v4[5] + 4LL) == 6 )
      goto LABEL_248;
    v30 = v201;
    if ( *(_DWORD *)(v2 + 72) >= 4u )
    {
      v90 = (*((_BYTE *)v1 + 44) ^ ((**(_DWORD **)(v2 + 64) != 0) << 6)) & 0x40;
      goto LABEL_184;
    }
    goto LABEL_379;
  }
  v74 = v73 - 3;
  if ( v74 )
  {
    v75 = v74 - 1;
    if ( v75 )
    {
      v76 = v75 - 1;
      if ( !v76 )
      {
        v110 = (int *)*v1;
        if ( !*v1 )
          goto LABEL_248;
        if ( *(_DWORD *)(v2 + 72) >= 4u )
        {
          v111 = 0;
          v112 = *v110;
          v113 = **(_DWORD **)(v2 + 64);
          v202 = v113;
          if ( v112 )
          {
            while ( v110[v111 + 1] != v113 )
            {
              if ( ++v111 == v112 )
                goto LABEL_262;
            }
            *v110 = v112 - 1;
            memmove((void *)(*v1 + 4 * (v111 + 1LL)), (const void *)(*v1 + 8 + 4LL * v111), 4LL * (v112 - v111 - 1));
            goto LABEL_47;
          }
          goto LABEL_262;
        }
        goto LABEL_250;
      }
      v77 = v76 - 1;
      if ( !v77 )
      {
        if ( *(_DWORD *)(v2 + 72) >= 4u )
        {
          v78 = *(unsigned int **)(v2 + 64);
          v79 = *v78;
          v202 = v79;
          if ( (_DWORD)v79 )
          {
            v30 = v201;
            if ( !*(_DWORD *)(v201 + 24) )
            {
              SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v7, v78, &v202, v9);
              if ( SortedAddressPairs < 0 )
                goto LABEL_48;
              v79 = (unsigned int)v202;
            }
            InterfaceByIndex = IppFindInterfaceByIndex(v7, v79);
            if ( !InterfaceByIndex )
              goto LABEL_262;
          }
          else
          {
            InterfaceByIndex = 0LL;
          }
          v81 = (unsigned int *)v1[2];
          if ( v81 )
            IppDereferenceInterface(v81);
          v1[2] = InterfaceByIndex;
          goto LABEL_47;
        }
        goto LABEL_250;
      }
      v143 = v77 - 1;
      if ( !v143 )
      {
        if ( *(_DWORD *)(v2 + 72) )
        {
          v145 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(v2 + 72), 0x676E7049u);
          v125 = v145;
          if ( !v145 )
            goto LABEL_445;
          memmove(v145, *(const void **)(v2 + 64), *(unsigned int *)(v2 + 72));
          SortedAddressPairs = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, unsigned int **))(v201 + 328))(
                                 v125,
                                 *(unsigned int *)(v2 + 72),
                                 v204,
                                 (unsigned int **)v1 + 10);
          if ( SortedAddressPairs < 0 )
            goto LABEL_291;
          v144 = v204[0];
        }
        else
        {
          v144 = 0;
          v125 = 0LL;
          v204[0] = 0;
        }
        v127 = v201;
        v128 = v144 + *((_WORD *)v1 + 26) + *(_WORD *)(v7[15] + 42LL);
        if ( *(_WORD *)(v201 + 40) > v128 )
        {
          v129 = (unsigned int *)v1[9];
          v1[9] = (KSPIN_LOCK)v125;
          *((_WORD *)v1 + 33) = v144;
          goto LABEL_293;
        }
        goto LABEL_290;
      }
      if ( v143 != 8 )
        goto LABEL_165;
      if ( *(_WORD *)(v4[5] + 4LL) == 6 )
        goto LABEL_248;
      v30 = v201;
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_379;
      v109 = (*((_BYTE *)v1 + 45) ^ (32 * (**(_DWORD **)(v2 + 64) != 0))) & 0x20;
      goto LABEL_218;
    }
    if ( !*v1 )
      goto LABEL_248;
    if ( *(_DWORD *)(v2 + 72) < 4u )
      goto LABEL_250;
    v202 = **(_DWORD **)(v2 + 64);
    v93 = v202;
    v94 = (void *)IppFindInterfaceByIndex(v7, (unsigned int)v202);
    if ( !v94 )
      goto LABEL_262;
    IppDereferenceInterface(v94);
    v95 = 0;
    v96 = *(unsigned int *)*v1;
    if ( (_DWORD)v96 )
    {
      while ( *(_DWORD *)(*v1 + 4LL * v95 + 4) != v202 )
      {
        if ( ++v95 == (_DWORD)v96 )
          goto LABEL_197;
      }
    }
    else
    {
LABEL_197:
      v97 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * (int)v96 + 8, 0x676E7049u);
      if ( !v97 )
        goto LABEL_445;
      v98 = v96 + 1;
      v99 = v96;
      *v97 = v98;
      memmove(v97 + 1, (const void *)(*v1 + 4), v99 * 4);
      v97[v99 + 1] = v93;
      ExFreePoolWithTag((PVOID)*v1, 0);
      *v1 = (KSPIN_LOCK)v97;
    }
LABEL_199:
    SortedAddressPairs = 0;
    goto LABEL_47;
  }
  if ( *(_DWORD *)(v2 + 72) < 4u )
    goto LABEL_250;
  if ( !**(_DWORD **)(v2 + 64) )
  {
    if ( *v1 )
    {
      ExFreePoolWithTag((PVOID)*v1, 0);
      *v1 = 0LL;
    }
    goto LABEL_199;
  }
  if ( *v1 )
    goto LABEL_47;
  v102 = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x676E7049u);
  v30 = v201;
  if ( v102 )
  {
    *v102 = 0;
    *v1 = (KSPIN_LOCK)v102;
  }
  else
  {
    SortedAddressPairs = -1073741670;
  }
LABEL_48:
  v31 = *(_WORD *)(v208[5] + 4LL);
  if ( (v31 != 6
     || v1[1]
     || v1[3]
     || v1[4]
     || v1[7]
     || v1[9]
     || (KSPIN_LOCK *)v1[11] != v1 + 11
     || ((unsigned __int8)~*((_BYTE *)v1 + 44) & ((*((_BYTE *)v1 + 45) & 3) == 0)) == 0
     || *((_WORD *)v1 + 20) != 0xFFFF
     || !*((_WORD *)v1 + 21))
    && (v31 != 17
     || v1[3]
     || v1[4]
     || v1[7]
     || v1[9]
     || ((unsigned __int8)~*((_BYTE *)v1 + 44) & (unsigned __int8)~(*((_BYTE *)v1 + 45) >> 1) & 1) == 0
     || !*((_WORD *)v1 + 21)) )
  {
    v8 = 0;
  }
  *((_BYTE *)v1 + 45) ^= (*((_BYTE *)v1 + 45) ^ (16 * v8)) & 0x10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v30, v1, 0LL, v2 + 112);
  *(_DWORD *)(v2 + 88) = v203;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 4, 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(v7);
  return (unsigned int)SortedAddressPairs;
}
