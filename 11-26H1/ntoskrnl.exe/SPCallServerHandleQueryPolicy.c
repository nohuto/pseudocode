/*
 * XREFs of SPCallServerHandleQueryPolicy
 * Callers:
 *     sub_140A18530
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryTimeIncrement
 *     KeReleaseMutex
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memmove
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall SPCallServerHandleQueryPolicy(__int64 a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  unsigned int *v6; // rcx
  unsigned int *v7; // rdx
  unsigned int i; // r9d
  __int64 v9; // rax
  unsigned int *v10; // r8
  unsigned int v11; // esi
  __int64 *v13; // r13
  __int64 v14; // r13
  unsigned int j; // r9d
  unsigned __int64 v16; // rdx
  unsigned int *v17; // r8
  unsigned int *v19; // rcx
  void *v20; // rbx
  unsigned int *v21; // rdx
  unsigned int k; // r9d
  __int64 v23; // rax
  unsigned int *v24; // r8
  unsigned int *v25; // rdi
  unsigned int v26; // edi
  int v27; // edx
  const void *v28; // rbx
  __int64 v29; // r9
  unsigned __int64 v30; // rcx
  unsigned int *v31; // rax
  __int64 v32; // rdx
  unsigned int v33; // ecx
  WCHAR *Pool2; // rax
  WCHAR *v35; // r14
  int *v36; // r9
  unsigned int m; // r8d
  __int64 v38; // rax
  unsigned int *v39; // rdx
  int v40; // eax
  int v41; // eax
  __int64 v42; // r8
  unsigned int v43; // r10d
  unsigned __int64 v44; // rdx
  unsigned int n; // ecx
  unsigned int v46; // eax
  __int64 v47; // r8
  _DWORD *v48; // rdx
  unsigned int ii; // ecx
  unsigned int v50; // eax
  int v51; // eax
  void *v52; // r11
  __int64 v53; // r8
  unsigned int *v54; // rdx
  unsigned int jj; // ecx
  unsigned int v56; // eax
  __int64 v57; // r8
  _DWORD *v58; // rdx
  unsigned int kk; // ecx
  unsigned int v60; // eax
  unsigned int v61; // eax
  __int64 v62; // r8
  _DWORD *v63; // rdx
  unsigned int mm; // ecx
  unsigned int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // eax
  unsigned int v68; // ecx
  unsigned int v69; // eax
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // ecx
  unsigned int v74; // r8d
  unsigned int v75; // r9d
  unsigned int v76; // ebx
  ULONG TimeIncrement; // eax
  int v78; // eax
  int v79; // edi
  int v80; // ecx
  double v81; // xmm0_8
  int v82; // eax
  NTSTATUS v83; // eax
  char *v84; // rax
  char *v85; // rdx
  int *v86; // r8
  int v87; // edi
  __int64 nn; // rdx
  unsigned int v89; // eax
  size_t v90; // rax
  ULONG v91; // eax
  unsigned int v92; // [rsp+40h] [rbp-69h]
  unsigned int v93; // [rsp+44h] [rbp-65h] BYREF
  unsigned int v94; // [rsp+48h] [rbp-61h] BYREF
  void *Src; // [rsp+50h] [rbp-59h]
  int v96; // [rsp+58h] [rbp-51h]
  unsigned int v97; // [rsp+5Ch] [rbp-4Dh] BYREF
  int v98; // [rsp+60h] [rbp-49h]
  __int64 v99; // [rsp+68h] [rbp-41h] BYREF
  size_t Size; // [rsp+70h] [rbp-39h] BYREF
  int v101; // [rsp+78h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-29h] BYREF
  UNICODE_STRING v103; // [rsp+90h] [rbp-19h] BYREF
  LARGE_INTEGER Timeout; // [rsp+A0h] [rbp-9h] BYREF
  int v105; // [rsp+A8h] [rbp-1h]

  v94 = a3;
  v99 = a2;
  v101 = 0;
  v97 = 0;
  Timeout.QuadPart = 0LL;
  DestinationString = 0LL;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = *(unsigned int **)(a1 + 8);
  if ( !v6 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v7 = v6;
  for ( i = 0; ; ++i )
  {
    v9 = *v7;
    v10 = v7 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v10 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v7 + v9 + 4);
    if ( v7 < v10 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v10 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  v13 = 0LL;
  if ( (_DWORD)v9 )
  {
    v13 = (__int64 *)(v7 + 1);
  }
  if ( (_DWORD)v9 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v11 = -1073741811;
  v14 = *v13;
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  for ( j = 0; ; ++j )
  {
    v16 = *v6;
    v17 = v6 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v17 < v6 )
    {
      return (unsigned int)-1073741675;
    }
    v6 = (unsigned int *)((char *)v6 + v16 + 4);
    if ( v6 < v17 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v17 < v6 )
  {
    return (unsigned int)-1073741675;
  }
  if ( !(_DWORD)v16 )
  {
    return (unsigned int)-1073741762;
  }
  v28 = v6 + 1;
  if ( (v16 & 1) != 0 )
  {
    return (unsigned int)-1073741762;
  }
  v29 = *v6;
  v30 = v16 >> 1;
  if ( *((_WORD *)v17 + (v16 >> 1) - 1) || !v17 )
  {
    return (unsigned int)-1073741762;
  }
  v31 = v17;
  if ( (unsigned int)v16 >= 2 )
  {
    do
    {
      if ( !*(_WORD *)v31 )
      {
        break;
      }
      v31 = (unsigned int *)((char *)v31 + 2);
      --v30;
    }
    while ( v30 );
  }
  v32 = ((v16 >> 1) - v30) & ((unsigned __int128)-(__int128)v30 >> 64);
  if ( !v30 || 2 * v32 + 2 != v29 )
  {
    return (unsigned int)-1073741762;
  }
  v33 = 2 * ((unsigned __int64)(2 * v32) >> 1) + 2;
  if ( 2 * (unsigned int)((unsigned __int64)(2 * v32) >> 1) == -2 )
  {
    return (unsigned int)-1073741762;
  }
  Size = v33;
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v33, ' SLS');
  v35 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memmove(Pool2, v28, Size);
  v19 = *(unsigned int **)(a1 + 8);
  v20 = 0LL;
  Src = 0LL;
  if ( !v19 || *(_DWORD *)a1 <= 5u )
  {
    goto LABEL_42;
  }
  v21 = v19;
  for ( k = 0; ; ++k )
  {
    v23 = *v21;
    v24 = v21 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v24 < v21 )
    {
      goto LABEL_41;
    }
    v21 = (unsigned int *)((char *)v21 + v23 + 4);
    if ( v21 < v24 )
    {
      goto LABEL_41;
    }
  }
  if ( v24 < v21 )
  {
    goto LABEL_41;
  }
  v36 = 0LL;
  if ( (_DWORD)v23 )
  {
    v36 = (int *)(v21 + 1);
  }
  if ( (_DWORD)v23 != 4 )
  {
LABEL_89:
    v11 = -1073741789;
    goto LABEL_42;
  }
  if ( *(_DWORD *)a1 > 6u )
  {
    for ( m = 0; ; ++m )
    {
      v38 = *v19;
      v39 = v19 + 1;
      if ( m >= 6 )
      {
        break;
      }
      if ( v39 < v19 )
      {
        goto LABEL_41;
      }
      v19 = (unsigned int *)((char *)v19 + v38 + 4);
      if ( v19 < v39 )
      {
        goto LABEL_41;
      }
    }
    if ( v39 < v19 )
    {
      goto LABEL_41;
    }
    v25 = 0LL;
    if ( (_DWORD)v38 )
    {
      v25 = v19 + 1;
    }
    if ( (_DWORD)v38 == 4 )
    {
      v26 = *v25;
      v96 = *v36;
      v93 = v26;
      RtlInitUnicodeString(&DestinationString, v35);
      if ( v26 )
      {
        v98 = 1;
        if ( v26 <= 0x100000 )
        {
          v92 = v26;
LABEL_35:
          Src = ExAllocatePool2(POOL_FLAG_PAGED, v26, ' SLS');
          if ( !Src )
          {
            v11 = -1073741801;
            v20 = 0LL;
            goto LABEL_42;
          }
          v98 = guard_dispatch_icall_no_overrides((__int64)&DestinationString, &v101, Src, v26, &v97);
          v27 = v98;
          if ( (int)(v98 + 0x80000000) >= 0 && v98 != -1073741789 )
          {
            goto LABEL_91;
          }
          if ( v26 >= v97 )
          {
            v26 = v97;
            v92 = v97;
          }
          goto LABEL_39;
        }
      }
      else
      {
        v98 = 0;
      }
      v27 = guard_dispatch_icall_no_overrides((__int64)&DestinationString, &v101, 0LL, 0LL, &v97);
      if ( v27 == -1073741789 )
      {
        v26 = v97;
        v92 = v97;
        if ( v93 < v97 )
        {
          v92 = v93;
          v26 = v93;
          if ( !v93 )
          {
            v27 = 0;
          }
          goto LABEL_87;
        }
        v40 = v98;
      }
      else
      {
        if ( v27 < 0 )
        {
LABEL_91:
          v11 = v27;
LABEL_98:
          v20 = Src;
          goto LABEL_42;
        }
        v26 = v97;
        v92 = v97;
        if ( v97 )
        {
          v11 = -2147418113;
          goto LABEL_98;
        }
        v40 = 0;
      }
      if ( v40 )
      {
        goto LABEL_35;
      }
      v27 = 0;
LABEL_87:
      v98 = v27;
LABEL_39:
      if ( v26 < 0xFFFFFFFC && v26 + 32 >= 0x1C && v26 + 40 >= v26 + 32 && v26 + 48 >= v26 + 40 && v26 + 56 >= 8 )
      {
        v72 = (v26 + 63) & 0xFFFFFFF8;
        if ( v72 >= v26 + 56 )
        {
          v73 = v72 + 8;
          if ( v72 + 8 >= v72 && v73 < 0xFFFFFFFC && v72 + 16 >= v72 + 12 )
          {
            v74 = v73 + *(_DWORD *)(v99 + 16);
            if ( v74 + 8 >= v72 + 16 && v74 + 12 >= v74 + 8 )
            {
              v75 = v74 + *(_DWORD *)(v99 + 32) + 12;
              if ( v75 >= v74 + 12 )
              {
                v76 = 0;
                if ( v94 < v75 || v27 < 0 )
                {
LABEL_188:
                  a4[1] = v26 + 48;
                  v84 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v26 + 48, ' SLS');
                  v85 = v84;
                  if ( !v84 )
                  {
                    v11 = -1073741801;
                    goto LABEL_98;
                  }
                  *((_QWORD *)a4 + 1) = v84;
                  *a4 = 0;
                  v86 = (int *)(v84 + 4);
                  if ( v84 + 4 < v84 )
                  {
                    goto LABEL_97;
                  }
                  if ( v84 + 8 > &v84[a4[1]] )
                  {
                    goto LABEL_228;
                  }
                  v41 = v98;
                  *(_DWORD *)v85 = 4;
                  *v86 = v41 | 0x10000000;
                  ++*a4;
                  v42 = *((_QWORD *)a4 + 1);
                  v43 = *a4;
                  if ( v42 )
                  {
                    v44 = *((_QWORD *)a4 + 1);
                    for ( n = 0; n < v43; ++n )
                    {
                      v46 = *(_DWORD *)v44 + 4;
                      if ( *(_DWORD *)v44 >= 0xFFFFFFFC || v44 + v46 < v44 )
                      {
                        goto LABEL_97;
                      }
                      v44 += v46;
                    }
                    if ( v44 + 4 < v44 )
                    {
                      goto LABEL_97;
                    }
                    if ( v44 + 12 > v42 + (unsigned __int64)a4[1] )
                    {
                      goto LABEL_228;
                    }
                    *(_DWORD *)v44 = 8;
                    *(_QWORD *)(v44 + 4) = v14;
                    ++*a4;
                  }
                  else
                  {
                    v66 = a4[1];
                    if ( v66 + 12 < v66 )
                    {
                      goto LABEL_145;
                    }
                    a4[1] = v66 + 12;
                    *a4 = v43 + 1;
                  }
                  v47 = *((_QWORD *)a4 + 1);
                  if ( v47 )
                  {
                    v48 = (_DWORD *)*((_QWORD *)a4 + 1);
                    for ( ii = 0; ii < *a4; ++ii )
                    {
                      v50 = *v48 + 4;
                      if ( v50 < 4 || (_DWORD *)((char *)v48 + v50) < v48 )
                      {
                        goto LABEL_97;
                      }
                      v48 = (_DWORD *)((char *)v48 + v50);
                    }
                    if ( v48 + 1 < v48 )
                    {
                      goto LABEL_97;
                    }
                    if ( (unsigned __int64)(v48 + 2) > v47 + (unsigned __int64)a4[1] )
                    {
                      goto LABEL_228;
                    }
                    v51 = v101;
                    *v48 = 4;
                    v48[1] = v51;
                  }
                  else
                  {
                    v69 = a4[1];
                    if ( v69 + 8 < v69 )
                    {
                      goto LABEL_145;
                    }
                    a4[1] = v69 + 8;
                  }
                  ++*a4;
                  v52 = Src;
                  if ( Src )
                  {
                    if ( !v26 )
                    {
                      goto LABEL_118;
                    }
                  }
                  else if ( v26 )
                  {
                    goto LABEL_118;
                  }
                  v53 = *((_QWORD *)a4 + 1);
                  if ( v53 )
                  {
                    v54 = (unsigned int *)*((_QWORD *)a4 + 1);
                    for ( jj = 0; jj < *a4; ++jj )
                    {
                      v56 = *v54 + 4;
                      if ( v56 < 4 || (unsigned int *)((char *)v54 + v56) < v54 )
                      {
                        goto LABEL_117;
                      }
                      v54 = (unsigned int *)((char *)v54 + v56);
                    }
                    if ( v54 + 1 >= v54 )
                    {
                      if ( (unsigned __int64)v54 + v26 + 4 <= v53 + (unsigned __int64)a4[1] )
                      {
                        *v54 = v26;
                        if ( v52 )
                        {
                          memmove(v54 + 1, v52, v26);
                        }
                        goto LABEL_123;
                      }
                      v11 = -1073741789;
LABEL_118:
                      v20 = v52;
                      goto LABEL_42;
                    }
                  }
                  else
                  {
                    v67 = a4[1];
                    v68 = v26 + v67 + 4;
                    if ( v68 >= v67 )
                    {
                      a4[1] = v68;
LABEL_123:
                      ++*a4;
                      v57 = *((_QWORD *)a4 + 1);
                      if ( v57 )
                      {
                        v58 = (_DWORD *)*((_QWORD *)a4 + 1);
                        for ( kk = 0; kk < *a4; ++kk )
                        {
                          v60 = *v58 + 4;
                          if ( v60 < 4 || (_DWORD *)((char *)v58 + v60) < v58 )
                          {
                            goto LABEL_97;
                          }
                          v58 = (_DWORD *)((char *)v58 + v60);
                        }
                        if ( v58 + 1 < v58 )
                        {
                          goto LABEL_97;
                        }
                        if ( (unsigned __int64)(v58 + 2) > v57 + (unsigned __int64)a4[1] )
                        {
                          goto LABEL_228;
                        }
                        v61 = v97;
                        *v58 = 4;
                        v58[1] = v61;
                      }
                      else
                      {
                        v70 = a4[1];
                        if ( v70 + 8 < v70 )
                        {
                          goto LABEL_145;
                        }
                        a4[1] = v70 + 8;
                      }
                      ++*a4;
                      v62 = *((_QWORD *)a4 + 1);
                      if ( v62 )
                      {
                        v63 = (_DWORD *)*((_QWORD *)a4 + 1);
                        for ( mm = 0; mm < *a4; ++mm )
                        {
                          v65 = *v63 + 4;
                          if ( v65 < 4 || (_DWORD *)((char *)v63 + v65) < v63 )
                          {
                            goto LABEL_97;
                          }
                          v63 = (_DWORD *)((char *)v63 + v65);
                        }
                        if ( v63 + 1 >= v63 )
                        {
                          if ( (unsigned __int64)(v63 + 2) <= v62 + (unsigned __int64)a4[1] )
                          {
                            *v63 = 4;
                            v63[1] = v76;
LABEL_141:
                            ++*a4;
                            v11 = 0;
                            goto LABEL_98;
                          }
LABEL_228:
                          v11 = -1073741789;
                          goto LABEL_98;
                        }
LABEL_97:
                        v11 = -1073741675;
                        goto LABEL_98;
                      }
                      v71 = a4[1];
                      if ( v71 + 8 >= v71 )
                      {
                        a4[1] = v71 + 8;
                        goto LABEL_141;
                      }
LABEL_145:
                      a4[1] = -1;
                      goto LABEL_97;
                    }
                    a4[1] = -1;
                  }
LABEL_117:
                  v11 = -1073741675;
                  goto LABEL_118;
                }
                TimeIncrement = KeQueryTimeIncrement();
                v103 = 0LL;
                Size = (signed __int64)(SharedUserData.TickCountQuad * TimeIncrement) / 10000;
                v94 = 0;
                v93 = 0;
                LODWORD(v99) = 0;
                RtlInitUnicodeString(&v103, L"Security-SPP-GenuineLocalStatus");
                v78 = guard_dispatch_icall_no_overrides((__int64)&v103, &v94, &v93, 4LL, &v99);
                if ( v78 == -1073741772 || (v79 = 1, LODWORD(v99) = 1, v78 >= 0) && (v94 != 4 || !v93) )
                {
                  LODWORD(v99) = 0;
                  v79 = 0;
                }
                if ( g_ulOldGenuineStateForWnf != v79 )
                {
                  g_qwSystemInitTime = Size;
                  g_ulOldGenuineStateForWnf = v79;
                }
                v80 = Size - g_qwSystemInitTime;
                if ( (__int64)(Size - g_qwSystemInitTime) < 0 )
                {
                  v90 = v80 & 1 | ((Size - g_qwSystemInitTime) >> 1);
                  v81 = (double)(int)v90 + (double)(int)v90;
                }
                else
                {
                  v81 = (double)v80;
                }
                v82 = 0;
                if ( !v79 && !g_bWNFEventFired )
                {
                  LOBYTE(v82) = v81 >= 9000000.0;
                  if ( v82 )
                  {
                    g_bWNFEventFired = 1;
                    ZwUpdateWnfStateData(&WNF_OLIC_OS_LICENSE_NON_GENUINE, 0LL, 0, 0LL, 0LL, 0, 0);
                  }
                }
                if ( Size - g_qwSystemInitTime < 0xA4CBFB
                  || (v83 = KeWaitForSingleObject(&Mutex, UserRequest, 1, 0, &Timeout), v83 < 0)
                  || v83 == STATUS_USER_APC
                  || v83 == STATUS_TIMEOUT )
                {
LABEL_187:
                  v26 = v92;
                  goto LABEL_188;
                }
                if ( g_ulOldGenuineState != v79 )
                {
                  if ( v79 )
                  {
                    KeResetEvent(&stru_140EF5280);
                  }
                  else
                  {
                    v91 = KeQueryTimeIncrement();
                    v79 = v99;
                    qword_140FD7148 = (signed __int64)(SharedUserData.TickCountQuad * v91) / 10000;
                  }
                }
                g_ulOldGenuineState = v79;
                if ( v79 || Size - qword_140FD7148 < 0xADF4FC || !dword_140FD7184 )
                {
LABEL_186:
                  KeReleaseMutex(&Mutex, 0);
                  goto LABEL_187;
                }
                KeSetEvent(&stru_140EF5280, 1, 0);
                v93 = 4;
                LODWORD(v99) = 0;
                v94 = 0;
                Size = 0LL;
                if ( ZwOpenKey((PHANDLE)&Size, KEY_QUERY_VALUE, &stru_140FD7880) >= 0 )
                {
                  v87 = 3;
                  LODWORD(v99) = 3;
                }
                else
                {
                  if ( (int)guard_dispatch_icall_no_overrides((__int64)aBd, &v93, &v99, 4LL, &v94) < 0 )
                  {
                    goto LABEL_216;
                  }
                  v87 = v99;
                }
                if ( v93 == 4 && (unsigned int)(v87 - 1) <= 2 )
                {
LABEL_204:
                  if ( Size )
                  {
                    ZwClose((HANDLE)Size);
                  }
                  v93 = 0;
                  Timeout.QuadPart = 0LL;
                  v105 = 0;
                  v94 = 0;
                  if ( (int)guard_dispatch_icall_no_overrides((__int64)aLn, &v93, &Timeout, 12LL, &v94) >= 0
                    && v93 == 3
                    && v94 == 12 )
                  {
                    for ( nn = 0LL; (unsigned int)nn < 3; nn = (unsigned int)(nn + 1) )
                    {
                      v89 = *(&Timeout.LowPart + nn);
                      if ( (v89 & 0xF) == v87 )
                      {
                        goto LABEL_214;
                      }
                    }
                  }
                  v89 = dword_140FD7058 & 0xFFFF0000 | 0x3211;
LABEL_214:
                  dword_140FD7058 = v89;
                  if ( v96 )
                  {
                    v76 = v89;
                    goto LABEL_187;
                  }
                  goto LABEL_186;
                }
LABEL_216:
                v87 = 1;
                LODWORD(v99) = 1;
                goto LABEL_204;
              }
            }
          }
        }
      }
      v20 = Src;
LABEL_41:
      v11 = -1073741675;
      goto LABEL_42;
    }
    goto LABEL_89;
  }
LABEL_42:
  if ( v35 )
  {
    ExFreePoolWithTag(v35, 0);
  }
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 0);
  }
  return v11;
}
