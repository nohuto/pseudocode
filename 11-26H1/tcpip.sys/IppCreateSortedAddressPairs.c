/*
 * XREFs of IppCreateSortedAddressPairs
 * Callers:
 *     IppSortDestinationAddresses
 * Callees:
 *     __security_check_cookie
 *     IppCompareSortAddressInfo
 *     IppDetermineLinkLocalScopeId
 *     IppEvaluateSortInformation
 *     Ipv6SitePrefixMatch
 *     McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppCreateSortedAddressPairs(
        __int64 a1,
        PVOID *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        _QWORD *a6,
        unsigned int *a7)
{
  __int64 v8; // r8
  __int64 v9; // r14
  PVOID v11; // r13
  _QWORD *Pool2; // rax
  _QWORD *v13; // rsi
  unsigned int i; // ecx
  __int64 v15; // rdx
  int Value; // edi
  char v17; // r15
  char v18; // r8
  unsigned int v19; // ecx
  __int64 v20; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v21; // ebx
  unsigned int j; // r14d
  __int64 v23; // r14
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  char *v27; // rbx
  unsigned int v28; // edi
  char *v30; // rax
  __int64 v31; // r8
  char *v32; // rbp
  _QWORD *v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  __int128 v36; // xmm0
  __int64 *v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rax
  unsigned int v40; // eax
  char *v41; // r14
  char *v42; // rbp
  __int64 v43; // rbx
  __int64 v44; // r15
  __int64 v45; // r12
  const char *v46; // rax
  __int64 v47; // rax
  char *v48; // r11
  __int64 v49; // rax
  char *v50; // r10
  unsigned int v51; // r14d
  unsigned int v52; // r13d
  PIO_WORKITEM *v53; // rcx
  signed __int64 v54; // rax
  bool v55; // cc
  signed __int64 v56; // rax
  __int64 v57; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v58; // eax
  int v59; // ebp
  __int64 v60; // r15
  _DWORD *v61; // r14
  __int64 v62; // [rsp+28h] [rbp-110h]
  __int64 v63; // [rsp+38h] [rbp-100h]
  unsigned int NumOfElements; // [rsp+70h] [rbp-C8h]
  unsigned int NumOfElements_4; // [rsp+74h] [rbp-C4h] BYREF
  _DWORD *v66; // [rsp+78h] [rbp-C0h]
  PVOID Context; // [rsp+80h] [rbp-B8h] BYREF
  PVOID P; // [rsp+88h] [rbp-B0h]
  const char *v69; // [rsp+90h] [rbp-A8h]
  char *v70; // [rsp+98h] [rbp-A0h]
  char *v71; // [rsp+A0h] [rbp-98h]
  PVOID *v72; // [rsp+A8h] [rbp-90h]
  unsigned int *v73; // [rsp+B0h] [rbp-88h]
  _QWORD *v74; // [rsp+B8h] [rbp-80h]
  unsigned int *v75; // [rsp+C0h] [rbp-78h]
  _WORD v76[16]; // [rsp+C8h] [rbp-70h] BYREF

  v72 = a2;
  v66 = (_DWORD *)a1;
  v8 = (__int64)a2;
  v73 = a3;
  v9 = a1;
  v74 = a6;
  v75 = a7;
  Context = 0LL;
  NumOfElements_4 = 0;
  if ( *a2 || *a3 )
  {
    return 3221225474LL;
  }
  *a6 = 0LL;
  *a7 = 0;
  if ( !a5 )
  {
    return 0LL;
  }
  if ( 28 * (unsigned __int64)a5 <= 0xFFFFFFFF )
  {
    P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 28 * a5, 'sapI');
    v11 = P;
    if ( P )
    {
      if ( 8 * (unsigned __int64)a5 > 0xFFFFFFFF
        || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * a5, 'sapI'), (v13 = Pool2) == 0LL) )
      {
        v28 = -1073741670;
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v8,
            L"address pair indices for sorting (IPNG)");
        }
        goto LABEL_31;
      }
      for ( i = 0; i < a5; ++i )
      {
        v15 = i;
        HIDWORD(Pool2[i]) = i;
        LODWORD(Pool2[v15]) = -1;
      }
      Value = scopeid_unspecified.Value;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      while ( 1 )
      {
        v20 = 28LL * v19;
        if ( *(_BYTE *)(v20 + a4 + 8) == 0xFE )
        {
          if ( (*(_BYTE *)(v20 + a4 + 9) & 0xC0) == 0xC0 )
          {
            if ( !*(_DWORD *)(v20 + a4 + 24) )
            {
              v18 = 1;
LABEL_48:
              if ( v17 )
              {
                goto LABEL_15;
              }
              goto LABEL_13;
            }
          }
          else if ( (*(_BYTE *)(v20 + a4 + 9) & 0xC0) == 0x80 && !*(_DWORD *)(v20 + a4 + 24) )
          {
            v17 = 1;
          }
        }
        if ( v18 )
        {
          goto LABEL_48;
        }
LABEL_13:
        if ( ++v19 >= a5 )
        {
          if ( !v18 )
          {
            v21 = scopeid_unspecified.0;
            goto LABEL_18;
          }
LABEL_15:
          v21 = scopeid_unspecified.0;
          for ( j = 0; ; ++j )
          {
            if ( j >= a5 )
            {
              goto LABEL_17;
            }
            v57 = 28LL * j;
            if ( (*(_BYTE *)(a4 + v57 + 8) & 0xF0) != 0 && (*(_BYTE *)(a4 + v57 + 8) & 0xF0) != 0xF0 )
            {
              v58 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)Ipv6SitePrefixMatch((__int64)v66, (_BYTE *)(v57 + a4 + 8));
              if ( v58 )
              {
                if ( v21 )
                {
                  if ( v21 != v58 )
                  {
                    v21 = 0;
LABEL_17:
                    v9 = (__int64)v66;
LABEL_18:
                    if ( v17 )
                    {
                      Value = IppDetermineLinkLocalScopeId(v9, a5, a4);
                    }
                    v23 = 0LL;
                    v24 = 0LL;
                    while ( 2 )
                    {
                      v25 = (unsigned int)v24;
                      v26 = 28LL * (unsigned int)v24;
                      if ( !*(_DWORD *)(v26 + a4 + 24) && *(_BYTE *)(v26 + a4 + 8) == 0xFE )
                      {
                        if ( (*(_BYTE *)(v26 + a4 + 9) & 0xC0) != 0x80 )
                        {
                          if ( (*(_BYTE *)(v26 + a4 + 9) & 0xC0) != 0xC0 )
                          {
                            break;
                          }
                          if ( v21 )
                          {
                            *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v26 + a4 + 24) = v21;
                            break;
                          }
LABEL_23:
                          v24 = (unsigned int)(v24 + 1);
                          if ( (unsigned int)v24 >= a5 )
                          {
                            NumOfElements = v23;
                            if ( (_DWORD)v23 )
                            {
                              if ( (unsigned __int64)(36 * v23) <= 0xFFFFFFFF
                                && (v70 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(36 * v23), 'sapI'),
                                    (v27 = v70) != 0LL) )
                              {
                                v59 = v23;
                                v60 = 0LL;
                                v61 = v66;
                                do
                                {
                                  IppEvaluateSortInformation(
                                    v61,
                                    (__int64 *)&Context,
                                    (_WORD *)(a4 + 28LL * HIDWORD(v13[v60])),
                                    (__int64)v11,
                                    &NumOfElements_4,
                                    (__int64)&v13[v60],
                                    &v27[36 * v60]);
                                  ++v60;
                                  --v59;
                                }
                                while ( v59 );
                                v53 = (PIO_WORKITEM *)Context;
                                v51 = NumOfElements;
                                if ( Context )
                                {
                                  v54 = _InterlockedExchangeAdd64(
                                          (volatile signed __int64 *)Context + 4,
                                          0xFFFFFFFFFFFFFFFFuLL);
                                  v55 = v54 <= 1;
                                  v56 = v54 - 1;
                                  if ( v55 )
                                  {
                                    if ( v56 )
                                    {
                                      __fastfail(0xEu);
                                    }
                                    IoQueueWorkItem(v53[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v53);
                                  }
                                }
                                v52 = NumOfElements_4;
                                if ( NumOfElements_4 )
                                {
                                  if ( 44 * (unsigned __int64)NumOfElements <= 0xFFFFFFFF )
                                  {
                                    v30 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 44 * NumOfElements, 'sapI');
                                    v71 = v30;
                                    v32 = v30;
                                    if ( v30 )
                                    {
                                      v33 = v30;
                                      v34 = 0LL;
                                      do
                                      {
                                        v35 = 9 * v34;
                                        *v33 = v13[v34];
                                        v33 = (_QWORD *)((char *)v33 + 44);
                                        v36 = *(_OWORD *)&v27[36 * v34];
                                        v34 = (unsigned int)(v34 + 1);
                                        *(_OWORD *)((char *)v33 - 36) = v36;
                                        *(_OWORD *)((char *)v33 - 20) = *(_OWORD *)&v27[4 * v35 + 16];
                                        *((_DWORD *)v33 - 1) = *(_DWORD *)&v27[4 * v35 + 32];
                                      }
                                      while ( (unsigned int)v34 < NumOfElements );
                                      qsort(v32, NumOfElements, 0x2CuLL, IppCompareSortAddressInfoQSortProc);
                                      v37 = (__int64 *)v32;
                                      v38 = 0LL;
                                      do
                                      {
                                        v39 = *v37;
                                        v37 = (__int64 *)((char *)v37 + 44);
                                        v13[v38] = v39;
                                        v38 = (unsigned int)(v38 + 1);
                                      }
                                      while ( (unsigned int)v38 < NumOfElements );
                                      if ( (unk_140236825 & 0x20) != 0 )
                                      {
                                        LODWORD(Context) = 0;
                                        memset(v76, 0, 28);
                                        v76[0] = 23;
                                        v40 = 0;
                                        if ( NumOfElements != 1 )
                                        {
                                          v41 = (char *)P;
                                          v42 = v32 + 8;
                                          v43 = a4;
                                          do
                                          {
                                            v44 = v40;
                                            v45 = v40 + 1;
                                            LODWORD(v66) = v40 + 1;
                                            IppCompareSortAddressInfo((__int64)&v42[44 * v40], &v42[44 * v45], &Context);
                                            if ( (unk_140236825 & 0x20) != 0 )
                                            {
                                              v46 = "D";
                                              if ( (BYTE1(Context) & 0xF) != 0 )
                                              {
                                                v46 = "S";
                                              }
                                              v69 = v46;
                                              v47 = LODWORD(v13[v45]);
                                              if ( (_DWORD)v47 == -1 )
                                              {
                                                v48 = (char *)v76;
                                              }
                                              else
                                              {
                                                v48 = &v41[28 * v47];
                                              }
                                              v49 = LODWORD(v13[v44]);
                                              if ( (_DWORD)v49 == -1 )
                                              {
                                                v50 = (char *)v76;
                                              }
                                              else
                                              {
                                                v50 = &v41[28 * v49];
                                              }
                                              v63 = v43 + 28LL * HIDWORD(v13[v45]);
                                              v62 = v43 + 28LL * HIDWORD(v13[v44]);
                                              McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer(
                                                v62,
                                                v63,
                                                (unsigned __int8)Context >> 4,
                                                (unsigned __int8)Context & 0xF,
                                                (__int64)v50,
                                                v62,
                                                (__int64)v48,
                                                v63,
                                                0,
                                                v69,
                                                (unsigned __int8)Context >> 4,
                                                (unsigned __int8)Context & 0xF,
                                                (char)Context);
                                            }
                                            v40 = (unsigned int)v66;
                                          }
                                          while ( (unsigned int)v66 < NumOfElements - 1 );
                                          v51 = NumOfElements;
                                          v27 = v70;
                                          v32 = v71;
                                          v52 = NumOfElements_4;
                                        }
                                      }
                                      ExFreePoolWithTag(v32, 0);
                                      ExFreePoolWithTag(v27, 0);
                                      *v72 = P;
                                      *v73 = v52;
                                      *v74 = v13;
                                      *v75 = v51;
                                      return 0LL;
                                    }
                                  }
                                  v28 = -1073741670;
                                  if ( unk_140236823 < 0 )
                                  {
                                    McTemplateK0z_EtwWriteTransfer(
                                      MICROSOFT_TCPIP_PROVIDER_Context,
                                      &TCPIP_MEMORY_FAILURES,
                                      v31,
                                      L"qsort array (IPNG)");
                                  }
                                }
                                else
                                {
                                  v28 = 0;
                                }
                                ExFreePoolWithTag(v27, 0);
                                v11 = P;
                              }
                              else
                              {
                                v28 = -1073741670;
                                if ( unk_140236823 < 0 )
                                {
                                  McTemplateK0z_EtwWriteTransfer(
                                    MICROSOFT_TCPIP_PROVIDER_Context,
                                    &TCPIP_MEMORY_FAILURES,
                                    v25,
                                    L"sort information (IPNG)");
                                }
                              }
                            }
                            else
                            {
                              v28 = 0;
                            }
                            ExFreePoolWithTag(v13, 0);
LABEL_31:
                            ExFreePoolWithTag(v11, 0);
                            return v28;
                          }
                          continue;
                        }
                        if ( !Value )
                        {
                          goto LABEL_23;
                        }
                        *(_DWORD *)(v26 + a4 + 24) = Value;
                      }
                      break;
                    }
                    HIDWORD(v13[v23]) = HIDWORD(v13[v24]);
                    v23 = (unsigned int)(v23 + 1);
                    goto LABEL_23;
                  }
                }
                else
                {
                  v21 = v58;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v8,
      L"source address list for sorting (IPNG)");
  }
  return 3221225626LL;
}
