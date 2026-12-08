/*
 * XREFs of PiCreateDriverSwDeviceCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _PnpGetGenericStoreProperty
 *     _PnpGetGenericStorePropertyKeys
 *     _RegRtlOpenKeyTransacted
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     McTemplateK0zzd_EtwWriteTransfer
 *     memset_0
 *     PipMakeGloballyUniqueId
 *     PiSwStartCreate
 *     PnpCompareMultiSz
 *     PnpGenerateDeviceIdsHash
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlGUIDFromString
 *     RtlHashUnicodeString
 *     RtlInitUnicodeString
 *     RtlpQueryRegistryValues
 *     RtlPrefixUnicodeString
 *     RtlUnicodeStringPrintf
 *     ZwClose
 */

__int64 __fastcall PiCreateDriverSwDeviceCallback(__int64 a1, __int64 a2, const WCHAR *a3, _DWORD *a4)
{
  __int64 v5; // rcx
  _DWORD *v6; // r14
  ULONG v7; // r15d
  wchar_t *Pool2; // rdi
  void *v9; // rsi
  wchar_t *v10; // r13
  __int64 v11; // rax
  const wchar_t *v12; // r12
  int RegistryValues; // ebx
  __int64 v14; // r8
  unsigned int v15; // r12d
  __int64 v16; // r13
  __int64 v17; // r14
  ULONG v18; // r15d
  const wchar_t *i; // rsi
  __int64 v20; // rax
  const WCHAR *v21; // rcx
  HANDLE v22; // rcx
  NTSTATUS RegistryValue; // eax
  int GloballyUniqueId; // eax
  __int64 v26; // rax
  unsigned int v27; // r14d
  BOOLEAN v28; // al
  __int64 v29; // r12
  unsigned int v30; // esi
  char *v31; // r15
  int GenericStorePropertyKeys; // eax
  unsigned int v33; // eax
  unsigned int v34; // r12d
  char *v35; // rsi
  unsigned int v36; // r13d
  __int64 v37; // r14
  DEVPROPKEY *v38; // rcx
  _GUID fmtid; // xmm0
  int v40; // eax
  void *v41; // rcx
  PVOID v42; // rax
  void *v43; // r13
  void *v44; // rcx
  ULONG v45; // [rsp+20h] [rbp-E0h]
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v47; // [rsp+78h] [rbp-88h]
  wchar_t *v48; // [rsp+80h] [rbp-80h] BYREF
  PCWSTR SourceString; // [rsp+88h] [rbp-78h]
  unsigned int v50; // [rsp+90h] [rbp-70h]
  _DWORD *v51; // [rsp+98h] [rbp-68h] BYREF
  ULONG HashValue; // [rsp+A0h] [rbp-60h] BYREF
  int v53; // [rsp+A4h] [rbp-5Ch] BYREF
  DEVPROPKEY *v54; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-50h] BYREF
  int v56; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v57; // [rsp+C0h] [rbp-40h]
  UNICODE_STRING UnicodeString; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING v59; // [rsp+D8h] [rbp-28h] BYREF
  UNICODE_STRING GuidString; // [rsp+E8h] [rbp-18h] BYREF
  UNICODE_STRING String2; // [rsp+F8h] [rbp-8h] BYREF
  UNICODE_STRING v62; // [rsp+108h] [rbp+8h] BYREF
  UNICODE_STRING v63; // [rsp+118h] [rbp+18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+128h] [rbp+28h] BYREF
  PVOID P[2]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v66; // [rsp+148h] [rbp+48h]
  PCWCH String1[2]; // [rsp+150h] [rbp+50h]
  GUID Guid; // [rsp+160h] [rbp+60h] BYREF
  int v69[4]; // [rsp+170h] [rbp+70h] BYREF
  const wchar_t *v70; // [rsp+180h] [rbp+80h]
  UNICODE_STRING *p_UnicodeString; // [rsp+188h] [rbp+88h]
  int v72; // [rsp+190h] [rbp+90h]
  int v73; // [rsp+1B0h] [rbp+B0h]
  const wchar_t *v74; // [rsp+1B8h] [rbp+B8h]
  UNICODE_STRING *v75; // [rsp+1C0h] [rbp+C0h]
  int v76; // [rsp+1C8h] [rbp+C8h]
  int v77; // [rsp+1E8h] [rbp+E8h]
  const wchar_t *v78; // [rsp+1F0h] [rbp+F0h]
  UNICODE_STRING *p_GuidString; // [rsp+1F8h] [rbp+F8h]
  int v80; // [rsp+200h] [rbp+100h]
  int v81; // [rsp+220h] [rbp+120h]
  const wchar_t *v82; // [rsp+228h] [rbp+128h]
  int *v83; // [rsp+230h] [rbp+130h]
  int v84; // [rsp+238h] [rbp+138h]
  int v85; // [rsp+258h] [rbp+158h]
  const wchar_t *v86; // [rsp+260h] [rbp+160h]
  UNICODE_STRING *v87; // [rsp+268h] [rbp+168h]
  int v88; // [rsp+270h] [rbp+170h]
  int v89; // [rsp+290h] [rbp+190h]
  const wchar_t *v90; // [rsp+298h] [rbp+198h]
  UNICODE_STRING *v91; // [rsp+2A0h] [rbp+1A0h]
  int v92; // [rsp+2A8h] [rbp+1A8h]

  v66 = a1;
  v47 = a4;
  SourceString = a3;
  v5 = 0LL;
  v56 = 1;
  Handle = 0LL;
  v6 = a4;
  v53 = 0;
  LODWORD(v54) = 0;
  v7 = 0;
  HashValue = 0;
  Pool2 = 0LL;
  v51 = 0LL;
  v9 = 0LL;
  v48 = 0LL;
  v10 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  UnicodeString = 0LL;
  v59 = 0LL;
  GuidString = 0LL;
  Guid = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  String2 = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)P = 0LL;
  if ( a1 )
  {
    v11 = *(_QWORD *)(a1 + 224);
    if ( v11 )
    {
      v5 = *(_QWORD *)(v11 + 8);
    }
  }
  v12 = SourceString;
  RegistryValues = RegRtlOpenKeyTransacted(a2, SourceString, 0, 0x20019u, &Handle, v5);
  if ( RegistryValues >= 0 )
  {
    memset_0(v69, 0, 0x188uLL);
    v84 = 0x4000000;
    v69[2] = 304;
    v72 = 117440512;
    v70 = L"HardwareIds";
    v73 = 304;
    p_UnicodeString = &UnicodeString;
    v76 = 117440512;
    v74 = L"CompatibleIds";
    v77 = 288;
    v75 = &v59;
    v80 = 0x1000000;
    v78 = L"ContainerId";
    p_GuidString = &GuidString;
    v82 = L"Capabilities";
    v83 = &v53;
    v86 = L"Description";
    v87 = &v62;
    v90 = L"LocationInfo";
    v81 = 288;
    v85 = 288;
    v88 = 0x1000000;
    v89 = 288;
    v92 = 0x1000000;
    v91 = &v63;
    RegistryValues = RtlpQueryRegistryValues(-1073741824, (const WCHAR *)Handle, (__int64)v69, 0LL, v45, 1);
    if ( RegistryValues >= 0 )
    {
      if ( UnicodeString.Buffer && UnicodeString.Length <= 2u )
      {
        RtlFreeAnsiString(&UnicodeString);
      }
      if ( v59.Buffer && v59.Length <= 2u )
      {
        RtlFreeAnsiString(&v59);
      }
      if ( !GuidString.Buffer )
      {
        goto LABEL_17;
      }
      if ( GuidString.Length < 2u )
      {
        RtlFreeAnsiString(&GuidString);
      }
      if ( !GuidString.Buffer || RtlGUIDFromString(&GuidString, &Guid) < 0 )
      {
LABEL_17:
        Guid = 0LL;
      }
      if ( v62.Buffer && v62.Length < 2u )
      {
        RtlFreeAnsiString(&v62);
      }
      if ( v63.Buffer && v63.Length < 2u )
      {
        RtlFreeAnsiString(&v63);
      }
      if ( !UnicodeString.Buffer && !v59.Buffer )
      {
        RegistryValues = -1073741637;
        goto LABEL_69;
      }
      v15 = 0;
      v16 = *(_QWORD *)v6;
      v17 = -1LL;
      String1[0] = UnicodeString.Buffer;
      String1[1] = v59.Buffer;
      v57 = 0x300000002LL;
      v50 = 0;
      while ( (PVOID)v16 != IopRootDeviceNode )
      {
        if ( *(PDRIVER_OBJECT *)(*(_QWORD *)(v16 + 32) + 8LL) == PiSwDeviceDriverObject )
        {
          RtlInitUnicodeString(&DestinationString, L"SWD\\");
          if ( RtlPrefixUnicodeString(&DestinationString, (PCUNICODE_STRING)(v16 + 40), 1u) )
          {
            RtlInitUnicodeString(
              &String2,
              (PCWSTR)(*(_QWORD *)(v16 + 48) + 2 * ((unsigned __int64)DestinationString.Length >> 1)));
            RtlInitUnicodeString(&DestinationString, L"DRIVERENUM");
            if ( RtlPrefixUnicodeString(&DestinationString, &String2, 1u) )
            {
              if ( String2.Buffer[(unsigned __int64)DestinationString.Length >> 1] == 92 )
              {
                if ( !v7 )
                {
                  RegistryValues = PnpGenerateDeviceIdsHash(UnicodeString.Buffer, v59.Buffer, &v54);
                  if ( RegistryValues < 0 )
                  {
                    goto LABEL_65;
                  }
                  if ( (v53 & 8) != 0 )
                  {
                    v18 = (unsigned int)v54;
                  }
                  else
                  {
                    RtlInitUnicodeString(&String2, &PiSwGenericRawCompatibleId);
                    RegistryValues = RtlHashUnicodeString(&String2, 1u, 0, &HashValue);
                    if ( RegistryValues < 0 )
                    {
                      goto LABEL_65;
                    }
                    v18 = HashValue + (_DWORD)v54;
                  }
                  RtlInitUnicodeString(&String2, &PiSwGenericCompatibleId);
                  RegistryValues = RtlHashUnicodeString(&String2, 1u, 0, &HashValue);
                  if ( RegistryValues < 0 )
                  {
                    goto LABEL_65;
                  }
                  v7 = HashValue + v18;
                  LODWORD(v54) = v7;
                }
                if ( *(_DWORD *)(v16 + 684) == v7 )
                {
                  if ( Pool2
                    || (v50 = 2048,
                        LODWORD(v9) = 2048,
                        (Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x800uLL, '  pP')) != 0LL) )
                  {
                    do
                    {
                      LODWORD(NumberOfBytes) = (_DWORD)v9;
                      if ( (int)CmGetDeviceRegProp(
                                  *(__int64 *)&PiPnpRtlCtx,
                                  *(const wchar_t **)(v16 + 48),
                                  0LL,
                                  *((_DWORD *)&v57 + v15),
                                  &v56,
                                  Pool2,
                                  (unsigned int *)&NumberOfBytes,
                                  0) < 0
                        || v56 != 7
                        || (unsigned int)NumberOfBytes < 2 )
                      {
                        *Pool2 = 0;
                      }
                      if ( v15 == 1 )
                      {
                        for ( i = Pool2; *i; i += v20 + 1 )
                        {
                          if ( !wcsicmp(i, &PiSwGenericRawCompatibleId) || !wcsicmp(i, &PiSwGenericCompatibleId) )
                          {
                            *i = 0;
                            break;
                          }
                          v20 = -1LL;
                          do
                          {
                            ++v20;
                          }
                          while ( i[v20] );
                        }
                        LODWORD(v9) = v50;
                      }
                      v21 = String1[v15];
                      if ( v21 )
                      {
                        if ( !PnpCompareMultiSz(v21, Pool2, 1u) )
                        {
                          goto LABEL_60;
                        }
                      }
                      else if ( *Pool2 )
                      {
LABEL_60:
                        v15 = 0;
                        goto LABEL_61;
                      }
                      ++v15;
                    }
                    while ( v15 < 2 );
                    RegistryValues = -1073740028;
                  }
                  else
                  {
                    RegistryValues = -1073741670;
                  }
LABEL_65:
                  v9 = v51;
LABEL_66:
                  v10 = v48;
LABEL_67:
                  v12 = SourceString;
                  goto LABEL_68;
                }
              }
            }
          }
        }
LABEL_61:
        v16 = *(_QWORD *)(v16 + 16);
      }
      RegistryValue = IopGetRegistryValue(Handle, L"Security", 0, &v51);
      v9 = v51;
      RegistryValues = RegistryValue;
      if ( RegistryValue >= 0 )
      {
        if ( v51[1] != 3 || (v50 = v51[3], v50 < 0x28) )
        {
          RegistryValues = -1073741823;
          goto LABEL_66;
        }
        v57 = (__int64)v51 + (unsigned int)v51[2];
      }
      else
      {
        if ( RegistryValue != STATUS_OBJECT_NAME_NOT_FOUND )
        {
          goto LABEL_66;
        }
        v57 = 0LL;
        v50 = 0;
      }
      if ( *(PVOID *)v47 == IopRootDeviceNode )
      {
        v12 = SourceString;
        v28 = RtlCreateUnicodeString((PUNICODE_STRING)P, SourceString);
        v10 = v48;
        v27 = 0;
        if ( !v28 )
        {
LABEL_109:
          RegistryValues = -1073741670;
LABEL_68:
          v6 = v47;
          goto LABEL_69;
        }
      }
      else
      {
        GloballyUniqueId = PipMakeGloballyUniqueId(*(_QWORD *)(*(_QWORD *)v47 + 32LL), 0LL, &v48);
        v10 = v48;
        RegistryValues = GloballyUniqueId;
        if ( GloballyUniqueId < 0 )
        {
          goto LABEL_67;
        }
        v26 = -1LL;
        do
        {
          ++v26;
        }
        while ( v48[v26] );
        v12 = SourceString;
        do
        {
          ++v17;
        }
        while ( SourceString[v17] );
        WORD1(P[0]) = 2 * (v26 + 2 + v17);
        v27 = 0;
        P[1] = ExAllocatePool2(POOL_FLAG_PAGED, WORD1(P[0]), 'grtS');
        if ( !P[1] )
        {
          goto LABEL_109;
        }
        RegistryValues = RtlUnicodeStringPrintf((PUNICODE_STRING)P, L"%ws&%ws", v12, v10);
        if ( RegistryValues < 0 )
        {
          goto LABEL_68;
        }
      }
      v29 = v66;
      v30 = 0;
      v31 = 0LL;
      while ( 1 )
      {
        GenericStorePropertyKeys = PnpGetGenericStorePropertyKeys(
                                     v29,
                                     (__int64)Handle,
                                     0LL,
                                     0,
                                     (__int64)v31,
                                     v30,
                                     (unsigned int *)&NumberOfBytes);
        RegistryValues = GenericStorePropertyKeys;
        if ( GenericStorePropertyKeys != -1073741789 )
        {
          break;
        }
        v33 = NumberOfBytes;
        if ( (unsigned int)NumberOfBytes <= v30 )
        {
          RegistryValues = -1073741595;
          goto LABEL_142;
        }
        if ( v31 )
        {
          ExFreePoolWithTag(v31, 0);
          v33 = NumberOfBytes;
        }
        v30 = v33;
        v31 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 20LL * v33, '  pP');
        if ( !v31 )
        {
          v9 = v51;
          RegistryValues = -1073741670;
          goto LABEL_67;
        }
      }
      if ( GenericStorePropertyKeys >= 0 )
      {
        v34 = NumberOfBytes;
        v35 = 0LL;
        if ( (_DWORD)NumberOfBytes )
        {
          v35 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 48LL * (unsigned int)NumberOfBytes, '  pP');
          if ( !v35 )
          {
            RegistryValues = -1073741670;
            goto LABEL_142;
          }
          v36 = 0;
          do
          {
            v37 = 48LL * v36;
            v38 = (DEVPROPKEY *)&v31[20 * v36];
            fmtid = v38->fmtid;
            v54 = v38;
            *(_GUID *)&v35[v37] = fmtid;
            *(_QWORD *)&v35[v37 + 16] = v38->pid;
            while ( 1 )
            {
              RegistryValues = PnpGetGenericStoreProperty(
                                 v66,
                                 (__int64)Handle,
                                 0LL,
                                 v38,
                                 &v35[v37 + 32],
                                 *(_QWORD *)&v35[v37 + 40],
                                 *(_DWORD *)&v35[v37 + 36],
                                 &NumberOfBytes);
              v40 = NumberOfBytes;
              if ( RegistryValues != -1073741789 )
              {
                break;
              }
              if ( (unsigned int)NumberOfBytes <= *(_DWORD *)&v35[v37 + 36] )
              {
                RegistryValues = -1073741595;
                goto LABEL_145;
              }
              v41 = *(void **)&v35[v37 + 40];
              if ( v41 )
              {
                ExFreePoolWithTag(v41, 0);
                v40 = NumberOfBytes;
              }
              *(_DWORD *)&v35[v37 + 36] = v40;
              v42 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  pP');
              *(_QWORD *)&v35[v37 + 40] = v42;
              if ( !v42 )
              {
                RegistryValues = -1073741670;
LABEL_145:
                v43 = v35;
                v27 = 0;
                goto LABEL_138;
              }
              v38 = v54;
            }
            *(_DWORD *)&v35[v37 + 36] = NumberOfBytes;
            v27 = 0;
            if ( RegistryValues < 0 )
            {
              goto LABEL_136;
            }
            ++v36;
          }
          while ( v36 < v34 );
        }
        RegistryValues = PiSwStartCreate(
                           L"DRIVERENUM",
                           *(const wchar_t **)(*(_QWORD *)v47 + 48LL),
                           (const wchar_t *)P[1],
                           (__int64)UnicodeString.Buffer,
                           (__int64)v59.Buffer,
                           (unsigned __int64)&Guid & -(__int64)(GuidString.Buffer != 0LL),
                           v53,
                           (__int64)v62.Buffer,
                           (__int64)v63.Buffer,
                           v57,
                           v50,
                           (__int64)v35,
                           v34);
LABEL_136:
        if ( v35 )
        {
          v43 = v35;
          if ( v34 )
          {
            do
            {
LABEL_138:
              v44 = *(void **)&v35[48 * v27 + 40];
              if ( v44 )
              {
                ExFreePoolWithTag(v44, 0);
              }
              ++v27;
            }
            while ( v27 < v34 );
          }
          ExFreePoolWithTag(v43, 0);
        }
      }
LABEL_142:
      if ( v31 )
      {
        ExFreePoolWithTag(v31, 0);
      }
      goto LABEL_65;
    }
  }
LABEL_69:
  if ( P[1] )
  {
    ExFreePool(P[1]);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  if ( UnicodeString.Buffer )
  {
    ExFreePool(UnicodeString.Buffer);
    UnicodeString = 0LL;
  }
  if ( v59.Buffer )
  {
    ExFreePool(v59.Buffer);
    v59 = 0LL;
  }
  if ( GuidString.Buffer )
  {
    ExFreePool(GuidString.Buffer);
    GuidString = 0LL;
  }
  if ( v62.Buffer )
  {
    ExFreePool(v62.Buffer);
    v62 = 0LL;
  }
  if ( v63.Buffer )
  {
    ExFreePool(v63.Buffer);
    v63 = 0LL;
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  v22 = Handle;
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( RegistryValues < 0 && (byte_140EF466C & 4) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      (__int64)v22,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_CreateDriverSwDevice_Failure,
      v14,
      *(const wchar_t **)(*(_QWORD *)v6 + 48LL),
      v12,
      RegistryValues);
  }
  if ( (int)v6[2] >= 0 )
  {
    v6[2] = RegistryValues;
  }
  return 0LL;
}
