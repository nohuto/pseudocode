/*
 * XREFs of _CmOpenDeviceRegKeyWorker
 * Callers:
 *     _CmOpenDeviceRegKey
 * Callees:
 *     _CmGetDeviceHardwareKeyPath
 *     _CmGetDeviceRegKeySecurityDescriptor
 *     _CmGetDeviceSoftwareKeyPath
 *     _CmOpenDeviceRegKey
 *     _PnpCtxGetCachedNodeBaseKey
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegOpenKey
 *     _RegRtlOpenKeyTransacted
 *     _SysCtxRegOpenCurrentUserKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeStringEx
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall CmOpenDeviceRegKeyWorker(
        _QWORD *a1,
        const wchar_t *a2,
        int a3,
        int a4,
        ACCESS_MASK a5,
        char a6,
        PHANDLE a7,
        ULONG *a8)
{
  const wchar_t *v10; // rbx
  unsigned __int64 v11; // rsi
  int inited; // r13d
  int v13; // edi
  __int64 v14; // rcx
  const wchar_t *v15; // rax
  int DeviceSoftwareKeyPath; // eax
  int v17; // r8d
  int v18; // r9d
  const wchar_t *v19; // rdx
  wchar_t v20; // cx
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  const wchar_t *v24; // rax
  unsigned int Length; // edi
  _QWORD *CurrentServerSiloGlobals; // rax
  const wchar_t *v27; // r9
  __int64 v28; // r14
  wchar_t *Buffer; // rbx
  unsigned __int64 v30; // r10
  unsigned __int64 v31; // r11
  wchar_t *v32; // rbx
  PVOID v33; // r12
  unsigned __int16 v35; // di
  _QWORD *v36; // rax
  const wchar_t *v37; // r9
  unsigned __int16 *v38; // rsi
  __int64 v39; // r15
  unsigned __int16 *i; // rbx
  unsigned __int64 v41; // r10
  unsigned __int64 v42; // r11
  _QWORD *v43; // rax
  const wchar_t *v44; // rbx
  __int64 v45; // r15
  wchar_t v46; // di
  int v47; // edx
  __int64 v48; // rbx
  int v49; // eax
  int v50; // r10d
  __int64 v51; // r8
  __int64 v52; // r15
  __int64 *v53; // rdx
  const WCHAR *v54; // rbx
  HANDLE v55; // rdi
  __int64 v56; // rax
  __int64 v57; // rcx
  PHANDLE v58; // r14
  ACCESS_MASK v59; // esi
  int v60; // eax
  __int64 v61; // rax
  unsigned __int64 v62; // rax
  __int16 v63; // ax
  __int16 v64; // r11
  _QWORD *v65; // rcx
  __int64 v66; // rax
  unsigned __int64 v67; // rax
  int DeviceRegKeySecurityDescriptor; // eax
  ACCESS_MASK v69; // r15d
  int v70; // eax
  __int64 v71; // rax
  unsigned __int64 v72; // rax
  int v73; // eax
  __int64 v74; // rax
  unsigned __int64 v75; // rax
  _QWORD *v76; // rdx
  int dwFlags; // [rsp+28h] [rbp-89h]
  const wchar_t *cchDest; // [rsp+38h] [rbp-79h]
  wchar_t *Pool2; // [rsp+58h] [rbp-59h]
  PVOID P; // [rsp+60h] [rbp-51h] BYREF
  int v81; // [rsp+68h] [rbp-49h]
  HANDLE v82; // [rsp+70h] [rbp-41h] BYREF
  unsigned int v83; // [rsp+78h] [rbp-39h]
  HANDLE v84; // [rsp+80h] [rbp-31h] BYREF
  unsigned int v85; // [rsp+88h] [rbp-29h]
  void *v86; // [rsp+90h] [rbp-21h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v91; // [rsp+108h] [rbp+57h] BYREF

  LODWORD(v91) = 0;
  v86 = 0LL;
  v84 = 0LL;
  v10 = a2;
  v82 = 0LL;
  Handle = 0LL;
  P = 0LL;
  DestinationString = 0LL;
  if ( !a3 || (a3 & 0xFFFFFCE8) != 0 )
  {
    return 3221225485LL;
  }
  LODWORD(v11) = 360;
  v81 = (unsigned __int8)a3;
  v83 = a3 & 0xFFFFFFEC;
  inited = -1073741675;
  v85 = a3 & 0xFFFFFFEB;
  v13 = a3 & 0x200;
  if ( (a3 & 0x200) == 0 )
  {
    LODWORD(v11) = 240;
  }
  while ( 1 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v11, 'RPNP');
    if ( !Pool2 )
    {
      inited = -1073741801;
      v32 = 0LL;
      goto LABEL_49;
    }
    if ( !v10 )
    {
      DeviceSoftwareKeyPath = -1073741811;
      goto LABEL_30;
    }
    v14 = 200LL;
    v15 = v10;
    while ( *v15 )
    {
      ++v15;
      if ( !--v14 )
      {
        DeviceSoftwareKeyPath = -1073741773;
        goto LABEL_30;
      }
    }
    v17 = 0;
    v18 = 1;
    v19 = v10;
    while ( 1 )
    {
      v20 = *v19;
      if ( !*v19 )
      {
        break;
      }
      if ( (unsigned __int16)(v20 - 33) > 0x5Eu || v20 == 44 )
      {
        goto LABEL_158;
      }
      if ( v20 == 92 )
      {
        if ( !v17 )
        {
          goto LABEL_158;
        }
        v17 = 0;
        ++v18;
        ++v19;
      }
      else
      {
        ++v17;
        ++v19;
      }
    }
    if ( v17 )
    {
      if ( v18 != 3 )
      {
LABEL_158:
        DeviceSoftwareKeyPath = -1073741773;
        goto LABEL_30;
      }
      v21 = (unsigned int)v11 >> 1;
      switch ( v81 )
      {
        case 16:
          if ( v13 )
          {
            if ( a4 )
            {
              if ( a4 == -1 )
              {
                goto LABEL_180;
              }
              v74 = -1LL;
              do
              {
                ++v74;
              }
              while ( v10[v74] );
              v75 = v74 + 79;
              if ( v75 > 0xFFFFFFFF )
              {
                goto LABEL_26;
              }
              LODWORD(v91) = v75;
              if ( (unsigned int)v75 <= (unsigned int)v21 )
              {
                cchDest = L"System\\CurrentControlSet\\Hardware Profiles";
                DeviceSoftwareKeyPath = RtlStringCchPrintfExW(
                                          Pool2,
                                          (unsigned int)v21,
                                          0LL,
                                          0LL,
                                          0x800u,
                                          L"%s\\%04u\\%s\\%s");
              }
              else
              {
                DeviceSoftwareKeyPath = -1073741789;
              }
            }
            else
            {
              v71 = -1LL;
              do
              {
                ++v71;
              }
              while ( v10[v71] );
              v72 = v71 + 82;
              if ( v72 > 0xFFFFFFFF )
              {
                goto LABEL_26;
              }
              LODWORD(v91) = v72;
              DeviceSoftwareKeyPath = (unsigned int)v72 > (unsigned int)v21
                                    ? -1073741789
                                    : RtlStringCchPrintfExW(
                                        Pool2,
                                        (unsigned int)v21,
                                        0LL,
                                        0LL,
                                        0x800u,
                                        L"%s\\%s\\%s",
                                        L"System\\CurrentControlSet\\Hardware Profiles\\Current",
                                        L"System\\CurrentControlSet\\Enum",
                                        v10);
            }
          }
          else
          {
            v22 = -1LL;
            do
            {
              ++v22;
            }
            while ( v10[v22] );
            v23 = v22 + 31;
            if ( v23 > 0xFFFFFFFF )
            {
              goto LABEL_26;
            }
            LODWORD(v91) = v23;
            if ( (unsigned int)v23 > (unsigned int)v21 )
            {
              DeviceSoftwareKeyPath = -1073741789;
            }
            else
            {
              cchDest = L"System\\CurrentControlSet\\Enum";
              DeviceSoftwareKeyPath = RtlStringCchPrintfExW(Pool2, (unsigned int)v21, 0LL, 0LL, 0x800u, L"%s\\%s");
            }
          }
          break;
        case 18:
          LODWORD(cchDest) = (unsigned int)v11 >> 1;
          DeviceSoftwareKeyPath = CmGetDeviceSoftwareKeyPath(
                                    (__int64)a1,
                                    v10,
                                    a3,
                                    a4,
                                    a6,
                                    Pool2,
                                    (size_t)cchDest,
                                    (ULONG *)&v91);
          break;
        case 17:
          LODWORD(cchDest) = (unsigned int)v11 >> 1;
          DeviceSoftwareKeyPath = CmGetDeviceHardwareKeyPath(
                                    v21,
                                    (__int64)v10,
                                    a3,
                                    a4,
                                    dwFlags,
                                    Pool2,
                                    (size_t)cchDest,
                                    &v91);
          break;
        case 19:
          if ( v83 )
          {
            DeviceSoftwareKeyPath = -1073741811;
          }
          else
          {
            v66 = -1LL;
            do
            {
              ++v66;
            }
            while ( v10[v66] );
            v67 = v66 + 39;
            if ( v67 > 0xFFFFFFFF )
            {
LABEL_26:
              DeviceSoftwareKeyPath = -1073741675;
              break;
            }
            LODWORD(v91) = v67;
            if ( (unsigned int)v67 <= (unsigned int)v21 )
            {
              v24 = L"Control";
              goto LABEL_29;
            }
            DeviceSoftwareKeyPath = -1073741789;
          }
          break;
        case 20:
          if ( v85 )
          {
LABEL_180:
            DeviceSoftwareKeyPath = -1073741811;
            break;
          }
          v61 = -1LL;
          do
          {
            ++v61;
          }
          while ( v10[v61] );
          v62 = v61 + 39;
          if ( v62 > 0xFFFFFFFF )
          {
            goto LABEL_26;
          }
          LODWORD(v91) = v62;
          if ( (unsigned int)v62 <= (unsigned int)v21 )
          {
            v24 = L"LogConf";
LABEL_29:
            DeviceSoftwareKeyPath = RtlStringCchPrintfExW(
                                      Pool2,
                                      (unsigned int)v21,
                                      0LL,
                                      0LL,
                                      0x800u,
                                      L"%s\\%s\\%s",
                                      L"System\\CurrentControlSet\\Enum",
                                      v10,
                                      v24);
            break;
          }
          DeviceSoftwareKeyPath = -1073741789;
          break;
        default:
          goto LABEL_48;
      }
    }
    else
    {
      DeviceSoftwareKeyPath = -1073741773;
    }
LABEL_30:
    if ( DeviceSoftwareKeyPath != -1073741789 )
    {
      break;
    }
    ExFreePoolWithTag(Pool2, 0);
    v32 = 0LL;
    v11 = 2LL * (unsigned int)v91;
    if ( v11 > 0xFFFFFFFF )
    {
      goto LABEL_49;
    }
    v10 = a2;
  }
  if ( DeviceSoftwareKeyPath < 0 )
  {
    inited = DeviceSoftwareKeyPath;
    v32 = Pool2;
    goto LABEL_49;
  }
  if ( (a3 & 0x100) != 0 )
  {
    if ( a1 )
    {
      v65 = (_QWORD *)a1[28];
    }
    else
    {
      v65 = 0LL;
    }
    inited = SysCtxRegOpenCurrentUserKey(v65, 0, 0x2000000u, &v84);
    if ( inited >= 0 )
    {
      v55 = v84;
      v54 = Pool2;
      v52 = (__int64)a1;
      goto LABEL_96;
    }
LABEL_101:
    v33 = P;
    goto LABEL_102;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, Pool2);
  if ( inited < 0 )
  {
    goto LABEL_101;
  }
  Length = DestinationString.Length;
  if ( DestinationString.Length <= 0x32u
    || DestinationString.Length >= (unsigned int)v11
    || (CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals(), Length < 0x32) )
  {
LABEL_48:
    inited = -1073741811;
    v32 = Pool2;
LABEL_49:
    v33 = P;
    goto LABEL_50;
  }
  v27 = L"System\\CurrentControlSet\\";
  v28 = CurrentServerSiloGlobals[150];
  Buffer = DestinationString.Buffer;
  while ( v27 < L"" )
  {
    v30 = *v27;
    v31 = *Buffer;
    if ( (_WORD)v30 != (_WORD)v31 )
    {
      if ( (unsigned int)v30 >= 0x61 )
      {
        if ( (unsigned int)v30 > 0x7A )
        {
          if ( v28 && (unsigned __int16)v30 >= 0xC0u )
          {
            LOWORD(v30) = *(_WORD *)(v28
                                   + 2
                                   * ((v30 & 0xF)
                                    + *(unsigned __int16 *)(v28
                                                          + 2LL
                                                          * (((unsigned __int8)v30 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v28 + 2 * (v30 >> 8))))))
                        + v30;
          }
        }
        else
        {
          LOWORD(v30) = v30 - 32;
        }
      }
      if ( (unsigned int)v31 >= 0x61 )
      {
        if ( (unsigned int)v31 > 0x7A )
        {
          if ( v28 && (unsigned __int16)v31 >= 0xC0u )
          {
            LOWORD(v31) = *(_WORD *)(v28
                                   + 2
                                   * ((v31 & 0xF)
                                    + *(unsigned __int16 *)(v28
                                                          + 2LL
                                                          * (((unsigned __int8)v31 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v28 + 2 * (v31 >> 8))))))
                        + v31;
          }
        }
        else
        {
          LOWORD(v31) = v31 - 32;
        }
      }
      if ( (_WORD)v30 != (_WORD)v31 )
      {
        goto LABEL_48;
      }
    }
    ++v27;
    ++Buffer;
  }
  v35 = Length - 50;
  v36 = PsGetCurrentServerSiloGlobals();
  if ( v35 < 0xAu )
  {
    PsGetCurrentServerSiloGlobals();
LABEL_114:
    v48 = 25LL;
    v49 = 0;
    v50 = 4;
    v51 = 16LL;
  }
  else
  {
    v37 = L"Enum\\";
    v38 = Pool2 + 25;
    v39 = v36[150];
    for ( i = Pool2 + 25; ; ++i )
    {
      if ( v37 >= L"" )
      {
        v48 = 30LL;
        v49 = 1;
        v50 = 5;
        v51 = 17LL;
        goto LABEL_93;
      }
      v41 = *v37;
      v42 = *i;
      if ( (_WORD)v41 != (_WORD)v42 )
      {
        if ( (unsigned int)v41 >= 0x61 )
        {
          if ( (unsigned int)v41 > 0x7A )
          {
            if ( v39 && (unsigned __int16)v41 >= 0xC0u )
            {
              LOWORD(v41) = *(_WORD *)(v39
                                     + 2
                                     * ((v41 & 0xF)
                                      + *(unsigned __int16 *)(v39
                                                            + 2LL
                                                            * (((unsigned __int8)v41 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v39 + 2 * (v41 >> 8))))))
                          + v41;
            }
          }
          else
          {
            LOWORD(v41) = v41 - 32;
          }
        }
        if ( (unsigned int)v42 >= 0x61 )
        {
          if ( (unsigned int)v42 > 0x7A )
          {
            if ( v39 && (unsigned __int16)v42 >= 0xC0u )
            {
              LOWORD(v42) = *(_WORD *)(v39
                                     + 2
                                     * ((v42 & 0xF)
                                      + *(unsigned __int16 *)(v39
                                                            + 2LL
                                                            * (((unsigned __int8)v42 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v39 + 2 * (v42 >> 8))))))
                          + v42;
            }
          }
          else
          {
            LOWORD(v42) = v42 - 32;
          }
        }
        if ( (_WORD)v41 != (_WORD)v42 )
        {
          break;
        }
      }
      ++v37;
    }
    v43 = PsGetCurrentServerSiloGlobals();
    if ( v35 < 0x24u )
    {
      goto LABEL_114;
    }
    v44 = L"Hardware Profiles\\";
    v45 = v43[150];
    while ( v44 < L"" )
    {
      v46 = *v44;
      v47 = *v38;
      if ( *v44 != (_WORD)v47 )
      {
        NLS_UPCASE(v45, v47);
        v63 = NLS_UPCASE(v45, v46);
        if ( v63 != v64 )
        {
          goto LABEL_114;
        }
      }
      ++v44;
      ++v38;
    }
    v48 = 43LL;
    v49 = 10;
    v50 = 14;
    v51 = 26LL;
  }
LABEL_93:
  v52 = (__int64)a1;
  v53 = (__int64 *)a1[v51];
  if ( !v53 )
  {
    switch ( v49 )
    {
      case 0:
      case 2:
      case 3:
      case 4:
      case 8:
      case 9:
        goto LABEL_186;
      case 1:
      case 5:
      case 6:
      case 7:
      case 10:
      case 11:
        v76 = (_QWORD *)a1[7];
        if ( v76 == a1 + 7 )
        {
LABEL_186:
          v53 = (__int64 *)a1[11];
        }
        else
        {
          v53 = v76 - 2;
        }
        a1[v51] = v53;
        break;
    }
  }
  inited = PnpCtxGetCachedNodeBaseKey((__int64)a1, v53, v50, &v86);
  if ( inited < 0 )
  {
    goto LABEL_101;
  }
  v54 = &Pool2[v48];
  v55 = v86;
LABEL_96:
  if ( v52 && (v56 = *(_QWORD *)(v52 + 224)) != 0 )
  {
    v57 = *(_QWORD *)(v56 + 8);
  }
  else
  {
    v57 = 0LL;
  }
  v58 = a7;
  v59 = a5;
  v60 = RegRtlOpenKeyTransacted((__int64)v55, v54, 0, a5, a7, v57);
  if ( !v60 )
  {
    v32 = Pool2;
    *a8 = 2;
    goto LABEL_49;
  }
  if ( v60 == -1073741444 )
  {
    v32 = Pool2;
    inited = -1073741595;
    goto LABEL_49;
  }
  if ( v60 != -1073741772 )
  {
    v32 = Pool2;
    inited = v60;
    goto LABEL_49;
  }
  if ( !a6 )
  {
    if ( v81 != 16 || (a3 & 0xF00) != 0 )
    {
      v32 = Pool2;
      inited = -1073741772;
    }
    else
    {
      v32 = Pool2;
      inited = -1073741810;
    }
    goto LABEL_49;
  }
  if ( v81 != 16 || (a3 & 0xF00) != 0 )
  {
    inited = CmOpenDeviceRegKey(v52, (_DWORD)a2, 16, 0, 1, 0, (__int64)&Handle, 0LL);
    if ( inited < 0 )
    {
      v32 = Pool2;
      goto LABEL_49;
    }
  }
  DeviceRegKeySecurityDescriptor = CmGetDeviceRegKeySecurityDescriptor(v52, a3, &P);
  v33 = P;
  inited = DeviceRegKeySecurityDescriptor;
  if ( DeviceRegKeySecurityDescriptor < 0 )
  {
LABEL_143:
    v32 = Pool2;
    goto LABEL_50;
  }
  v69 = v59;
  if ( P )
  {
    v69 = 917510;
  }
  v70 = PnpCtxRegCreateTree((__int64)a1, v55, v54, v81 == 19, v69, P, &v82, a8);
  if ( v70 == -1073741444 )
  {
    inited = -1073741595;
    goto LABEL_143;
  }
  if ( v70 < 0 )
  {
    v32 = Pool2;
    inited = v70;
  }
  else
  {
    if ( v69 == v59 )
    {
      v32 = Pool2;
      *v58 = v82;
      v82 = 0LL;
      goto LABEL_50;
    }
    v73 = PnpCtxRegOpenKey((__int64)a1, (__int64)v82, 0LL, 0, v59, v58);
    if ( v73 != -1073741444 )
    {
      if ( v73 < 0 )
      {
        v32 = Pool2;
        inited = v73;
        goto LABEL_50;
      }
LABEL_102:
      v32 = Pool2;
      goto LABEL_50;
    }
    v32 = Pool2;
    inited = -1073741772;
  }
LABEL_50:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v84 )
  {
    ZwClose(v84);
  }
  if ( v82 )
  {
    ZwClose(v82);
  }
  if ( v33 )
  {
    ExFreePoolWithTag(v33, 0);
  }
  if ( v32 )
  {
    ExFreePoolWithTag(v32, 0);
  }
  return (unsigned int)inited;
}
