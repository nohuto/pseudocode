/*
 * XREFs of _CmOpenDeviceInterfaceRegKeyWorker
 * Callers:
 *     _CmOpenDeviceInterfaceRegKey
 * Callees:
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmGetDeviceInterfaceRegKeySecurityDescriptor
 *     _CmOpenDeviceInterfaceRegKey
 *     _PnpCtxGetCachedNodeBaseKey
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegOpenKey
 *     _RegRtlOpenKeyTransacted
 *     _SysCtxRegOpenCurrentUserKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     ZwClose
 */

__int64 __fastcall CmOpenDeviceInterfaceRegKeyWorker(
        _QWORD *a1,
        const WCHAR *a2,
        int a3,
        unsigned int a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        ULONG *a8)
{
  const WCHAR *v10; // rbx
  void *v12; // r12
  unsigned __int64 v13; // rdi
  wchar_t *Pool2; // rsi
  int DeviceInterfaceRegKeyPath; // eax
  int inited; // ebx
  unsigned __int16 Length; // r15
  _QWORD *CurrentServerSiloGlobals; // rax
  const wchar_t *v19; // r11
  __int64 v20; // r13
  wchar_t *Buffer; // rbx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // r10
  const WCHAR *v25; // r13
  unsigned __int16 v26; // r15
  _QWORD *v27; // rax
  unsigned __int16 v28; // dx
  const wchar_t *v29; // r9
  unsigned __int16 *v30; // rbx
  __int64 v31; // r15
  unsigned __int64 v32; // r10
  unsigned __int64 v33; // r11
  unsigned int v34; // ebx
  _QWORD *v35; // r15
  __int64 *v36; // rdx
  HANDLE v37; // rdi
  __int64 v38; // rax
  __int64 v39; // rcx
  HANDLE *v40; // r12
  ACCESS_MASK v41; // r15d
  int v42; // eax
  _QWORD *v43; // rcx
  ACCESS_MASK v44; // r14d
  int v45; // eax
  _QWORD *v46; // rdx
  int v47; // eax
  __int64 v48; // [rsp+28h] [rbp-59h]
  void *v49; // [rsp+48h] [rbp-39h] BYREF
  HANDLE v50; // [rsp+50h] [rbp-31h] BYREF
  HANDLE v51; // [rsp+58h] [rbp-29h] BYREF
  void *v52; // [rsp+60h] [rbp-21h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-11h] BYREF
  unsigned int v57; // [rsp+D8h] [rbp+57h] BYREF

  v57 = 0;
  v52 = 0LL;
  v51 = 0LL;
  v10 = a2;
  v50 = 0LL;
  Handle = 0LL;
  v12 = 0LL;
  v49 = 0LL;
  DestinationString = 0LL;
  if ( !a3 || (a3 & 0xFFFFFCCC) != 0 )
  {
    return 3221225485LL;
  }
  LODWORD(v13) = 600;
  if ( (a3 & 0x200) == 0 )
  {
    LODWORD(v13) = 480;
  }
  while ( 1 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v13, 'RPNP');
    if ( !Pool2 )
    {
      inited = -1073741801;
      goto LABEL_24;
    }
    DeviceInterfaceRegKeyPath = CmGetDeviceInterfaceRegKeyPath(
                                  (unsigned int)v13 >> 1,
                                  v10,
                                  a3,
                                  a4,
                                  v48,
                                  Pool2,
                                  (unsigned int)v13 >> 1,
                                  &v57);
    inited = DeviceInterfaceRegKeyPath;
    if ( DeviceInterfaceRegKeyPath != -1073741789 )
    {
      break;
    }
    ExFreePoolWithTag(Pool2, 0);
    Pool2 = 0LL;
    v13 = 2LL * v57;
    if ( v13 > 0xFFFFFFFF )
    {
      inited = -1073741675;
      goto LABEL_24;
    }
    v10 = a2;
  }
  if ( DeviceInterfaceRegKeyPath < 0 )
  {
    goto LABEL_24;
  }
  if ( (a3 & 0x100) != 0 )
  {
    if ( a1 )
    {
      v43 = (_QWORD *)a1[28];
    }
    else
    {
      v43 = 0LL;
    }
    inited = SysCtxRegOpenCurrentUserKey(v43, 0, 0x2000000u, &v51);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
    v37 = v51;
    v25 = Pool2;
    v35 = a1;
  }
  else
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, Pool2);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
    Length = DestinationString.Length;
    if ( DestinationString.Length >= (unsigned int)v13 || DestinationString.Length <= 0x32u )
    {
LABEL_23:
      inited = -1073741811;
      goto LABEL_24;
    }
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v19 = L"System\\CurrentControlSet\\";
    v20 = CurrentServerSiloGlobals[150];
    Buffer = DestinationString.Buffer;
    while ( v19 < L"" )
    {
      v22 = *v19;
      v23 = *Buffer;
      if ( (_WORD)v22 != (_WORD)v23 )
      {
        if ( (unsigned int)v22 >= 0x61 )
        {
          if ( (unsigned int)v22 > 0x7A )
          {
            if ( v20 && (unsigned __int16)v22 >= 0xC0u )
            {
              LOWORD(v22) = *(_WORD *)(v20
                                     + 2
                                     * ((v22 & 0xF)
                                      + *(unsigned __int16 *)(v20
                                                            + 2LL
                                                            * (((unsigned __int8)v22 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v20 + 2 * (v22 >> 8))))))
                          + v22;
            }
          }
          else
          {
            LOWORD(v22) = v22 - 32;
          }
        }
        if ( (unsigned int)v23 >= 0x61 )
        {
          if ( (unsigned int)v23 > 0x7A )
          {
            if ( v20 && (unsigned __int16)v23 >= 0xC0u )
            {
              LOWORD(v23) = *(_WORD *)(v20
                                     + 2
                                     * ((v23 & 0xF)
                                      + *(unsigned __int16 *)(v20
                                                            + 2LL
                                                            * (((unsigned __int8)v23 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v20 + 2 * (v23 >> 8))))))
                          + v23;
            }
          }
          else
          {
            LOWORD(v23) = v23 - 32;
          }
        }
        if ( (_WORD)v22 != (_WORD)v23 )
        {
          goto LABEL_23;
        }
      }
      ++v19;
      ++Buffer;
    }
    v25 = Pool2 + 25;
    DestinationString.MaximumLength -= 50;
    v26 = Length - 50;
    DestinationString.Length = v26;
    DestinationString.Buffer = Pool2 + 25;
    v27 = PsGetCurrentServerSiloGlobals();
    if ( v26 < 0x2Cu )
    {
LABEL_105:
      v34 = 4;
      if ( RtlPrefixUnicodeString(
             &`_CmOpenDeviceInterfaceRegKeyWorker'::`2'::HardwareProfilesKeyPrefix,
             &DestinationString,
             1u) )
      {
        v34 = 14;
        v25 = Pool2 + 43;
      }
    }
    else
    {
      v29 = L"Control\\DeviceClasses\\";
      v30 = Pool2 + 25;
      v31 = v27[150];
      while ( v29 < L"" )
      {
        v32 = *v29;
        v33 = *v30;
        if ( (_WORD)v32 != (_WORD)v33 )
        {
          if ( (unsigned int)v32 >= 0x61 )
          {
            if ( (unsigned int)v32 > 0x7A )
            {
              if ( v31 && (unsigned __int16)v32 >= v28 )
              {
                v28 = 192;
                LOWORD(v32) = *(_WORD *)(v31
                                       + 2
                                       * ((v32 & 0xF)
                                        + *(unsigned __int16 *)(v31
                                                              + 2LL
                                                              * (((unsigned __int8)v32 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v31 + 2 * (v32 >> 8))))))
                            + v32;
              }
            }
            else
            {
              LOWORD(v32) = v32 - 32;
            }
          }
          if ( (unsigned int)v33 >= 0x61 )
          {
            if ( (unsigned int)v33 > 0x7A )
            {
              if ( v31 && (unsigned __int16)v33 >= v28 )
              {
                LOWORD(v33) = *(_WORD *)(v31
                                       + 2
                                       * ((v33 & 0xF)
                                        + *(unsigned __int16 *)(v31
                                                              + 2LL
                                                              * (((unsigned __int8)v33 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v31 + 2 * (v33 >> 8))))))
                            + v33;
              }
            }
            else
            {
              LOWORD(v33) = v33 - 32;
            }
          }
          if ( (_WORD)v32 != (_WORD)v33 )
          {
            goto LABEL_105;
          }
          v28 = 192;
        }
        ++v29;
        ++v30;
      }
      v34 = 9;
      v25 = Pool2 + 47;
    }
    v35 = a1;
    v36 = (__int64 *)a1[v34 + 12];
    if ( !v36 )
    {
      switch ( v34 )
      {
        case 4u:
        case 6u:
        case 7u:
        case 8u:
        case 0xCu:
        case 0xDu:
          goto LABEL_107;
        case 5u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0xEu:
        case 0xFu:
          v46 = (_QWORD *)a1[7];
          if ( v46 == a1 + 7 )
          {
LABEL_107:
            v36 = (__int64 *)a1[11];
          }
          else
          {
            v36 = v46 - 2;
          }
          a1[v34 + 12] = v36;
          break;
      }
    }
    inited = PnpCtxGetCachedNodeBaseKey((__int64)a1, v36, v34, &v52);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
    v37 = v52;
  }
  if ( v35 && (v38 = v35[28]) != 0 )
  {
    v39 = *(_QWORD *)(v38 + 8);
  }
  else
  {
    v39 = 0LL;
  }
  v40 = a7;
  v41 = a5;
  v42 = RegRtlOpenKeyTransacted((__int64)v37, v25, 0, a5, a7, v39);
  if ( !v42 )
  {
    *a8 = 2;
LABEL_70:
    v12 = v49;
    goto LABEL_24;
  }
  if ( v42 == -1073741444 )
  {
    v12 = v49;
    inited = -1073741595;
    goto LABEL_24;
  }
  if ( v42 != -1073741772 )
  {
    v12 = v49;
    inited = v42;
    goto LABEL_24;
  }
  if ( a6 )
  {
    if ( (unsigned __int8)a3 != 48 || (a3 & 0xF00) != 0 )
    {
      inited = CmOpenDeviceInterfaceRegKey((_DWORD)a1, (_DWORD)a2, 48, 0, 1, 0, (__int64)&Handle, 0LL);
      if ( inited < 0 )
      {
        v12 = v49;
        goto LABEL_24;
      }
    }
    inited = CmGetDeviceInterfaceRegKeySecurityDescriptor((__int64)a1, a3, &v49);
    if ( inited < 0 )
    {
      goto LABEL_70;
    }
    v44 = v41;
    if ( v49 )
    {
      v44 = 917510;
    }
    v45 = PnpCtxRegCreateTree((__int64)a1, v37, v25, 0, v44, v49, &v50, a8);
    if ( v45 == -1073741444 )
    {
      v12 = v49;
      inited = -1073741595;
      goto LABEL_24;
    }
    if ( v45 < 0 )
    {
      v12 = v49;
      inited = v45;
      goto LABEL_24;
    }
    if ( v44 == v41 )
    {
      *v40 = v50;
      v12 = v49;
      v50 = 0LL;
      goto LABEL_24;
    }
    v47 = PnpCtxRegOpenKey((__int64)a1, (__int64)v50, 0LL, 0, v41, v40);
    if ( v47 != -1073741444 )
    {
      v12 = v49;
      if ( v47 < 0 )
      {
        inited = v47;
      }
      goto LABEL_24;
    }
LABEL_94:
    v12 = v49;
    inited = -1073741772;
    goto LABEL_24;
  }
  if ( (unsigned __int8)a3 != 48 || (a3 & 0xF00) != 0 )
  {
    goto LABEL_94;
  }
  v12 = v49;
  inited = -1073741127;
LABEL_24:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v51 )
  {
    ZwClose(v51);
  }
  if ( v50 )
  {
    ZwClose(v50);
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)inited;
}
