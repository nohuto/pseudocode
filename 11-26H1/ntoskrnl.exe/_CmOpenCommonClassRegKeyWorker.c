/*
 * XREFs of _CmOpenCommonClassRegKeyWorker
 * Callers:
 *     _CmOpenCommonClassRegKey
 *     _CmOpenInterfaceClassRegKey
 *     IopGetDeviceInterfaces
 * Callees:
 *     _CmGetCommonClassRegKeyPath
 *     _PnpCtxGetCachedContextBaseKey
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

__int64 __fastcall CmOpenCommonClassRegKeyWorker(
        __int64 a1,
        const WCHAR *a2,
        __int16 a3,
        int a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        ULONG *a8)
{
  unsigned __int64 v8; // rdi
  wchar_t *Pool2; // rbp
  int CommonClassRegKeyPath; // eax
  int inited; // ebx
  unsigned int v16; // r13d
  unsigned __int16 Length; // bx
  _QWORD *CurrentServerSiloGlobals; // rax
  const wchar_t *v19; // r11
  __int64 v20; // r14
  wchar_t *Buffer; // rdi
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // r10
  const wchar_t *v24; // rsi
  __int64 *v25; // rdx
  unsigned __int16 v27; // bx
  _QWORD *v28; // rax
  unsigned __int16 v29; // dx
  const wchar_t *v30; // r9
  unsigned __int16 *v31; // rdi
  __int64 v32; // r15
  unsigned __int64 v33; // r10
  unsigned __int64 v34; // r11
  _QWORD *v35; // rax
  const wchar_t *v36; // r9
  unsigned __int16 *v37; // rbx
  __int64 v38; // r14
  unsigned __int64 v39; // r10
  unsigned __int64 v40; // r11
  HANDLE v41; // r10
  __int64 v42; // rax
  __int64 v43; // rcx
  HANDLE *v44; // rdi
  ACCESS_MASK v45; // r14d
  int Tree; // eax
  _QWORD *v47; // rcx
  __int64 v48; // rdx
  ULONG v49; // [rsp+20h] [rbp-78h]
  size_t v50; // [rsp+30h] [rbp-68h]
  HANDLE v51; // [rsp+40h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  ULONG v54; // [rsp+B0h] [rbp+18h] BYREF

  LODWORD(v8) = 320;
  v54 = 0;
  v51 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  if ( (a3 & 0x200) == 0 )
  {
    LODWORD(v8) = 200;
  }
  while ( 1 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v8, 'RPNP');
    if ( !Pool2 )
    {
      inited = -1073741801;
      goto LABEL_25;
    }
    LODWORD(v50) = (unsigned int)v8 >> 1;
    CommonClassRegKeyPath = CmGetCommonClassRegKeyPath((unsigned int)v8 >> 1, a2, a3, a4, v49, Pool2, v50, &v54);
    inited = CommonClassRegKeyPath;
    if ( CommonClassRegKeyPath != -1073741789 )
    {
      break;
    }
    ExFreePoolWithTag(Pool2, 0);
    Pool2 = 0LL;
    v8 = 2LL * v54;
    if ( v8 > 0xFFFFFFFF )
    {
      inited = -1073741675;
      goto LABEL_25;
    }
  }
  if ( CommonClassRegKeyPath < 0 )
  {
    goto LABEL_25;
  }
  v16 = 4;
  if ( (a3 & 0x100) != 0 )
  {
    if ( a1 )
    {
      v47 = *(_QWORD **)(a1 + 224);
    }
    else
    {
      v47 = 0LL;
    }
    inited = SysCtxRegOpenCurrentUserKey(v47, 0, 0x2000000u, &Handle);
    if ( inited < 0 )
    {
      goto LABEL_25;
    }
    v41 = Handle;
    v24 = Pool2;
    v51 = Handle;
    goto LABEL_77;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, Pool2);
  if ( inited < 0 )
  {
    goto LABEL_25;
  }
  Length = DestinationString.Length;
  if ( DestinationString.Length >= (unsigned int)v8 || DestinationString.Length <= 0x32u )
  {
LABEL_21:
    inited = -1073741811;
    goto LABEL_25;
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
        goto LABEL_21;
      }
    }
    ++v19;
    ++Buffer;
  }
  v24 = Pool2 + 25;
  DestinationString.MaximumLength -= 50;
  v27 = Length - 50;
  DestinationString.Length = v27;
  DestinationString.Buffer = Pool2 + 25;
  v28 = PsGetCurrentServerSiloGlobals();
  if ( v27 < 0x1Cu )
  {
    PsGetCurrentServerSiloGlobals();
    goto LABEL_61;
  }
  v30 = L"Control\\Class\\";
  v31 = Pool2 + 25;
  v32 = v28[150];
  while ( 1 )
  {
    if ( v30 >= L"" )
    {
      v16 = 7;
      v24 = Pool2 + 39;
      goto LABEL_23;
    }
    v33 = *v30;
    v34 = *v31;
    if ( (_WORD)v33 != (_WORD)v34 )
    {
      break;
    }
LABEL_41:
    ++v30;
    ++v31;
  }
  if ( (unsigned int)v33 >= 0x61 )
  {
    if ( (unsigned int)v33 > 0x7A )
    {
      if ( v32 && (unsigned __int16)v33 >= v29 )
      {
        v29 = 192;
        LOWORD(v33) = *(_WORD *)(v32
                               + 2
                               * ((v33 & 0xF)
                                + *(unsigned __int16 *)(v32
                                                      + 2LL
                                                      * (((unsigned __int8)v33 >> 4)
                                                       + (unsigned int)*(unsigned __int16 *)(v32 + 2 * (v33 >> 8))))))
                    + v33;
      }
    }
    else
    {
      LOWORD(v33) = v33 - 32;
    }
  }
  if ( (unsigned int)v34 >= 0x61 )
  {
    if ( (unsigned int)v34 > 0x7A )
    {
      if ( v32 && (unsigned __int16)v34 >= v29 )
      {
        LOWORD(v34) = *(_WORD *)(v32
                               + 2
                               * ((v34 & 0xF)
                                + *(unsigned __int16 *)(v32
                                                      + 2LL
                                                      * (((unsigned __int8)v34 >> 4)
                                                       + (unsigned int)*(unsigned __int16 *)(v32 + 2 * (v34 >> 8))))))
                    + v34;
      }
    }
    else
    {
      LOWORD(v34) = v34 - 32;
    }
  }
  if ( (_WORD)v33 == (_WORD)v34 )
  {
    v29 = 192;
    goto LABEL_41;
  }
  v35 = PsGetCurrentServerSiloGlobals();
  if ( v27 < 0x2Cu )
  {
LABEL_61:
    if ( RtlPrefixUnicodeString(
           &`_CmOpenCommonClassRegKeyWorker'::`2'::HardwareProfilesKeyPrefix,
           &DestinationString,
           1u) )
    {
      v16 = 14;
      v24 = Pool2 + 43;
    }
    goto LABEL_23;
  }
  v36 = L"Control\\DeviceClasses\\";
  v37 = Pool2 + 25;
  v38 = v35[150];
  while ( v36 < L"" )
  {
    v39 = *v36;
    v40 = *v37;
    if ( (_WORD)v39 != (_WORD)v40 )
    {
      if ( (unsigned int)v39 >= 0x61 )
      {
        if ( (unsigned int)v39 > 0x7A )
        {
          if ( v38 && (unsigned __int16)v39 >= 0xC0u )
          {
            LOWORD(v39) = *(_WORD *)(v38
                                   + 2
                                   * ((v39 & 0xF)
                                    + *(unsigned __int16 *)(v38
                                                          + 2LL
                                                          * (((unsigned __int8)v39 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v38 + 2 * (v39 >> 8))))))
                        + v39;
          }
        }
        else
        {
          LOWORD(v39) = v39 - 32;
        }
      }
      if ( (unsigned int)v40 >= 0x61 )
      {
        if ( (unsigned int)v40 > 0x7A )
        {
          if ( v38 && (unsigned __int16)v40 >= 0xC0u )
          {
            LOWORD(v40) = *(_WORD *)(v38
                                   + 2
                                   * ((v40 & 0xF)
                                    + *(unsigned __int16 *)(v38
                                                          + 2LL
                                                          * (((unsigned __int8)v40 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v38 + 2 * (v40 >> 8))))))
                        + v40;
          }
        }
        else
        {
          LOWORD(v40) = v40 - 32;
        }
      }
      if ( (_WORD)v39 != (_WORD)v40 )
      {
        goto LABEL_61;
      }
    }
    ++v36;
    ++v37;
  }
  v16 = 8;
  v24 = Pool2 + 47;
LABEL_23:
  v25 = *(__int64 **)(a1 + 8LL * v16 + 96);
  if ( !v25 )
  {
    switch ( v16 )
    {
      case 4u:
      case 6u:
      case 7u:
      case 8u:
      case 0xCu:
      case 0xDu:
        goto LABEL_108;
      case 5u:
      case 9u:
      case 0xAu:
      case 0xBu:
      case 0xEu:
      case 0xFu:
        v48 = *(_QWORD *)(a1 + 56);
        if ( v48 == a1 + 56 )
        {
LABEL_108:
          v25 = *(__int64 **)(a1 + 88);
        }
        else
        {
          v25 = (__int64 *)(v48 - 16);
        }
        *(_QWORD *)(a1 + 8LL * v16 + 96) = v25;
        break;
    }
  }
  inited = PnpCtxGetCachedNodeBaseKey(a1, v25, v16, &v51);
  if ( inited < 0 )
  {
    goto LABEL_25;
  }
  v41 = v51;
LABEL_77:
  if ( a6 )
  {
    Tree = PnpCtxRegCreateTree(a1, v41, v24, 0, a5, 0LL, a7, a8);
    goto LABEL_93;
  }
  if ( a1 && (v42 = *(_QWORD *)(a1 + 224)) != 0 )
  {
    v43 = *(_QWORD *)(v42 + 8);
  }
  else
  {
    v43 = 0LL;
  }
  v44 = a7;
  v45 = a5;
  Tree = RegRtlOpenKeyTransacted((__int64)v41, v24, 0, a5, a7, v43);
  if ( Tree >= 0 )
  {
    *a8 = 2;
    goto LABEL_25;
  }
  if ( Tree == -1073741772 )
  {
    if ( v16 == 8 && *(_BYTE *)(a1 + 4) )
    {
      inited = PnpCtxGetCachedContextBaseKey(a1, 9, &v51);
      if ( inited < 0 )
      {
        goto LABEL_25;
      }
      Tree = PnpCtxRegOpenKey(a1, (__int64)v51, v24, 0, v45, v44);
      if ( Tree >= 0 )
      {
        *a8 = 2;
        goto LABEL_25;
      }
      goto LABEL_93;
    }
LABEL_96:
    inited = Tree;
    goto LABEL_25;
  }
LABEL_93:
  if ( Tree == -1073741444 )
  {
    inited = -1073741595;
    goto LABEL_25;
  }
  if ( Tree < 0 )
  {
    goto LABEL_96;
  }
LABEL_25:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)inited;
}
