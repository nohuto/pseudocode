/*
 * XREFs of PiDevCfgFindDeviceMigrationNode
 * Callers:
 *     PiDevCfgMigrateDevice
 * Callees:
 *     __security_check_cookie
 *     _CmIsRootEnumeratedDevice
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memset_0
 *     NtQueryKey
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgFreeDeviceMigrationNode
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgGetMigrationDeviceIdScore
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgQueryObjectProperties
 *     PnpMultiSzContainsString
 *     PnpValidateRegistryDword
 *     RtlCompareUnicodeStrings
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     ZwEnumerateValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall PiDevCfgFindDeviceMigrationNode(__int64 *a1, __int64 a2, void *a3, int a4, PVOID **a5)
{
  ULONG v5; // r12d
  void *v6; // rsi
  __int64 *v7; // r13
  NTSTATUS v8; // edi
  ULONG v9; // ebx
  WCHAR *v10; // r14
  const UNICODE_STRING *v11; // rcx
  int v12; // r15d
  NTSTATUS v13; // eax
  int v14; // esi
  int v15; // eax
  signed __int32 *v16; // rbx
  PVOID *v17; // rax
  __int64 v18; // rcx
  PVOID *v19; // rax
  PVOID *v20; // rbx
  char *v21; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  const wchar_t *v25; // rdx
  int v26; // eax
  int v27; // esi
  __int64 v28; // r13
  __int64 i; // rdi
  unsigned __int16 MigrationDeviceIdScore; // ax
  int v31; // eax
  wchar_t *v32; // rdi
  PVOID v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // rcx
  bool v36; // zf
  PVOID *v37; // rax
  PVOID **v38; // rcx
  __int64 v39; // rax
  PVOID *v40; // rsi
  unsigned int *v41; // rcx
  __int64 v42; // rax
  wchar_t *v43; // rdi
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rcx
  UNICODE_STRING *v48; // rax
  int Length; // ecx
  PVOID v50; // rcx
  int ObjectProperties; // [rsp+30h] [rbp-D0h]
  ULONG v52; // [rsp+34h] [rbp-CCh]
  PVOID v53; // [rsp+38h] [rbp-C8h] BYREF
  PVOID *v54; // [rsp+40h] [rbp-C0h]
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  int v56; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int16 v57[4]; // [rsp+50h] [rbp-B0h]
  __int64 v58; // [rsp+58h] [rbp-A8h]
  int v59; // [rsp+60h] [rbp-A0h]
  int Data; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-98h] BYREF
  void *v62; // [rsp+78h] [rbp-88h]
  PVOID v63[2]; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  int v65; // [rsp+A0h] [rbp-60h]
  signed __int32 *v66; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR *Pool2; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v68[2]; // [rsp+B8h] [rbp-48h] BYREF
  PCWCH String2; // [rsp+C8h] [rbp-38h]
  UNICODE_STRING ValueName; // [rsp+D0h] [rbp-30h] BYREF
  const DEVPROPKEY *v71; // [rsp+E0h] [rbp-20h] BYREF
  int v72; // [rsp+E8h] [rbp-18h]
  int *p_DestinationString; // [rsp+F0h] [rbp-10h]
  int v74; // [rsp+F8h] [rbp-8h]
  int v75; // [rsp+FCh] [rbp-4h]
  int v76; // [rsp+100h] [rbp+0h]
  const DEVPROPKEY *v77; // [rsp+108h] [rbp+8h]
  int v78; // [rsp+110h] [rbp+10h]
  PVOID *v79; // [rsp+118h] [rbp+18h]
  int v80; // [rsp+124h] [rbp+24h]
  int v81; // [rsp+128h] [rbp+28h]
  __int64 *v82; // [rsp+130h] [rbp+30h]
  PVOID **v83; // [rsp+138h] [rbp+38h]
  GUID Guid; // [rsp+140h] [rbp+40h] BYREF
  __int128 KeyInformation; // [rsp+150h] [rbp+50h] BYREF
  __int128 v86; // [rsp+160h] [rbp+60h]
  __int64 v87; // [rsp+170h] [rbp+70h]

  v5 = 0;
  v83 = a5;
  v65 = a4;
  v6 = a3;
  v87 = 0LL;
  v62 = a3;
  v54 = &v53;
  v58 = a2;
  v53 = &v53;
  v82 = a1;
  v7 = a1;
  v66 = 0LL;
  KeyInformation = 0LL;
  *(_DWORD *)v57 = 0;
  v86 = 0LL;
  v56 = 0;
  Guid = 0LL;
  P[0] = 0LL;
  P[1] = 0LL;
  v63[0] = 0LL;
  v63[1] = 0LL;
  v68[0] = 0LL;
  v68[1] = 0LL;
  v59 = 0;
  String2 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  ValueName = 0LL;
  Data = 0;
  ResultLength = 0;
  v8 = NtQueryKey(a3, KeyCachedInformation, &KeyInformation, 0x28u, &ResultLength);
  if ( v8 >= 0 )
  {
    if ( !DWORD1(v86) )
    {
      goto LABEL_25;
    }
    v9 = HIDWORD(v86) + 2 * (DWORD2(v86) + 13);
    v52 = v9;
    Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'cdpP');
    v10 = Pool2;
    if ( !Pool2 )
    {
      v8 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_26;
    }
    v11 = (const UNICODE_STRING *)v7[5];
    if ( v11 )
    {
      v8 = RtlGUIDFromString(v11, &Guid);
      if ( v8 < 0 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      Guid = 0LL;
    }
    v12 = 0;
    while ( 1 )
    {
      v13 = ZwEnumerateValueKey(v6, v5, KeyValueFullInformation, v10, v9, &ResultLength);
      ObjectProperties = v13;
      v8 = v13;
      if ( v13 == STATUS_NO_MORE_ENTRIES )
      {
        v8 = 0;
        ObjectProperties = 0;
        goto LABEL_21;
      }
      if ( v13 != STATUS_BUFFER_OVERFLOW )
      {
        if ( v13 < 0 )
        {
          goto LABEL_21;
        }
        if ( PnpValidateRegistryDword((__int64)v10) )
        {
          v14 = *(_DWORD *)((char *)v10 + *((unsigned int *)v10 + 2));
        }
        else
        {
          v14 = v65;
        }
        v10[((unsigned __int64)*((unsigned int *)v10 + 4) >> 1) + 10] = 0;
        if ( !CmIsRootEnumeratedDevice(v10 + 10) )
        {
          v15 = PiDevCfgQueryDeviceMigrationNode((__int64)v7, v10 + 10, &v66);
          ObjectProperties = v15;
          v8 = v15;
          if ( v15 != -1073741772 )
          {
            if ( v15 < 0 )
            {
              goto LABEL_21;
            }
            v16 = v66;
            v66[45] = v14;
            v17 = v54;
            if ( *v54 != &v53 )
            {
              goto LABEL_16;
            }
            v24 = v58;
            *(_QWORD *)v16 = &v53;
            *((_QWORD *)v16 + 1) = v17;
            *v17 = v16;
            v25 = *(const wchar_t **)(v24 + 8);
            v54 = (PVOID *)v16;
            v26 = wcsicmp(*((const wchar_t **)v16 + 4), v25);
            v27 = v26 == 0 ? 0x10000000 : 0;
            if ( (v16[45] & 0x10000000) != 0 && v26 )
            {
              v16[4] |= 1u;
            }
            v28 = v58;
            for ( i = 0LL; i != 2; ++i )
            {
              MigrationDeviceIdScore = PiDevCfgGetMigrationDeviceIdScore(
                                         *(wchar_t **)&v16[4 * i + 14],
                                         *(wchar_t **)(v28 + 16 * i + 48));
              v57[i] = MigrationDeviceIdScore;
              if ( MigrationDeviceIdScore != 0xFFFF )
              {
                v27 |= *((_DWORD *)&qword_140BE5100 + i);
              }
            }
            v31 = v16[45];
            v7 = v82;
            if ( (v31 & 0x10000) != 0 )
            {
              if ( (v27 & 0x10000) == 0 || (v16[45] & 0x1000) != 0 && (v27 & 0x11000) == 0 )
              {
                goto LABEL_132;
              }
            }
            else if ( (v31 & 0x1000) != 0 && (v27 & 0x1000) == 0 )
            {
LABEL_132:
              v16[4] |= 1u;
            }
            v32 = (wchar_t *)*((_QWORD *)v16 + 18);
            if ( v32 )
            {
              v39 = v58;
              if ( *(_QWORD *)(v58 + 80) )
              {
                while ( *v32 )
                {
                  if ( PnpMultiSzContainsString(*(wchar_t **)(v39 + 80), v32) )
                  {
                    v27 |= 0x200u;
                    *((_QWORD *)v16 + 19) = v32;
                    break;
                  }
                  v42 = -1LL;
                  do
                  {
                    ++v42;
                  }
                  while ( v32[v42] );
                  v43 = &v32[v42];
                  v39 = v58;
                  v32 = v43 + 1;
                }
              }
            }
            if ( _bittest(v16 + 45, 9u) && (v27 & 0x200) == 0 )
            {
              v16[4] |= 1u;
            }
            if ( *((_QWORD *)v16 + 16) )
            {
              if ( (v12 & 0x100) == 0 )
              {
                memset_0(&v71, 0, 0x50uLL);
                v71 = &DEVPKEY_Device_LocationInfo;
                v72 = 18;
                p_DestinationString = (int *)v63;
                v75 = 6;
                ObjectProperties = PiDevCfgQueryObjectProperties(
                                     v44,
                                     *(_QWORD *)(v58 + 8),
                                     1u,
                                     *(void **)(v58 + 16),
                                     (__int64)&v71,
                                     1u);
                v8 = ObjectProperties;
                if ( ObjectProperties < 0 )
                {
                  goto LABEL_21;
                }
                if ( v76 < 0 )
                {
                  RtlInitUnicodeString((PUNICODE_STRING)v63, 0LL);
                }
                v12 |= 0x100u;
              }
              if ( v63[1]
                && !RtlCompareUnicodeStrings(
                      *((PCWCH *)v16 + 16),
                      (unsigned __int64)*((unsigned __int16 *)v16 + 60) >> 1,
                      (PCWCH)v63[1],
                      (unsigned __int64)LOWORD(v63[0]) >> 1,
                      1u) )
              {
                v27 |= 0x100u;
              }
            }
            if ( (v16[45] & 0x100) != 0 && (v27 & 0x300) == 0 )
            {
              v16[4] |= 1u;
            }
            if ( (v12 & 0x30) == 0 )
            {
              memset_0(&v71, 0, 0x50uLL);
              v71 = &DEVPKEY_Device_Capabilities;
              v72 = 7;
              p_DestinationString = &v56;
              v77 = &DEVPKEY_Device_BusReportedDeviceDesc;
              v79 = P;
              v74 = 4;
              v78 = 18;
              v80 = 6;
              ObjectProperties = PiDevCfgQueryObjectProperties(
                                   v18,
                                   *(_QWORD *)(v58 + 8),
                                   1u,
                                   *(void **)(v58 + 16),
                                   (__int64)&v71,
                                   2u);
              v8 = ObjectProperties;
              if ( ObjectProperties < 0 )
              {
                goto LABEL_21;
              }
              if ( v81 < 0 )
              {
                RtlInitUnicodeString((PUNICODE_STRING)P, 0LL);
              }
              v12 |= 0x30u;
            }
            if ( ((*((_BYTE *)v16 + 96) ^ (unsigned __int8)v56) & 0x10) != 0 )
            {
              if ( (v16[45] & 0x10) != 0 || (v56 & 0x10) != 0 )
              {
                v16[4] |= 1u;
              }
            }
            else
            {
              v27 |= 0x10u;
            }
            if ( *((_QWORD *)v16 + 14) )
            {
              v33 = P[1];
              if ( !P[1] )
              {
LABEL_61:
                if ( *((_QWORD *)v16 + 14) || v33 )
                {
                  goto LABEL_62;
                }
                goto LABEL_119;
              }
              if ( !RtlCompareUnicodeStrings(
                      *((PCWCH *)v16 + 14),
                      (unsigned __int64)*((unsigned __int16 *)v16 + 52) >> 1,
                      (PCWCH)P[1],
                      (unsigned __int64)LOWORD(P[0]) >> 1,
                      1u) )
              {
LABEL_119:
                v27 |= 0x20u;
LABEL_62:
                if ( (v16[45] & 0x20) != 0 && (v27 & 0x20) == 0 )
                {
                  v16[4] |= 1u;
                }
                if ( *((_QWORD *)v16 + 21) )
                {
                  if ( (v12 & 2) == 0 )
                  {
                    v45 = v7[6];
                    if ( v45 )
                    {
                      v46 = *(_QWORD *)(v45 + 8);
                      if ( v46 )
                      {
                        if ( (int)PiDevCfgGetDriverPackageId(v46, (__int64)v68) >= 0 )
                        {
                          memset_0(&v71, 0, 0x50uLL);
                          v71 = (const DEVPROPKEY *)&DEVPKEY_DriverPackage_OriginalInfName;
                          p_DestinationString = (int *)&DestinationString;
                          v72 = 18;
                          v75 = 6;
                          ObjectProperties = PiDevCfgQueryObjectProperties(
                                               v47,
                                               (__int64)v68[1],
                                               8u,
                                               0LL,
                                               (__int64)&v71,
                                               1u);
                          v8 = ObjectProperties;
                          if ( ObjectProperties < 0 )
                          {
                            goto LABEL_21;
                          }
                          if ( v76 < 0 )
                          {
                            RtlInitUnicodeString(&DestinationString, 0LL);
                          }
                        }
                        v48 = &DestinationString;
                        if ( !DestinationString.Buffer )
                        {
                          v48 = (UNICODE_STRING *)v7[6];
                        }
                        Length = v48->Length;
                        String2 = v48->Buffer;
                        v59 = Length;
                      }
                    }
                    v12 |= 2u;
                  }
                  if ( String2
                    && !RtlCompareUnicodeStrings(
                          *((PCWCH *)v16 + 21),
                          (unsigned __int64)*((unsigned __int16 *)v16 + 80) >> 1,
                          String2,
                          (unsigned __int64)(unsigned __int16)v59 >> 1,
                          1u) )
                  {
                    v27 |= 2u;
                  }
                }
                if ( (v16[45] & 2) != 0 && (v27 & 2) == 0 )
                {
                  v16[4] |= 1u;
                }
                v34 = *((_QWORD *)v16 + 10) - *(_QWORD *)&Guid.Data1;
                if ( !v34 )
                {
                  v34 = *((_QWORD *)v16 + 11) - *(_QWORD *)Guid.Data4;
                }
                if ( v34 )
                {
                  if ( (v16[45] & 1) != 0 )
                  {
                    v16[4] |= 1u;
                  }
                }
                else
                {
                  v27 |= 1u;
                }
                v35 = (v57[1] | ((unsigned __int64)v57[0] << 16)) << 16;
                *((_QWORD *)v16 + 23) = v35;
                if ( (v27 & 0x10000000) == 0 )
                {
                  v35 |= 0xF000000000000000uLL;
                  *((_QWORD *)v16 + 23) = v35;
                }
                if ( (v27 & 0x200) == 0 )
                {
                  v35 |= 0xF000uLL;
                  *((_QWORD *)v16 + 23) = v35;
                }
                if ( (v27 & 0x100) == 0 )
                {
                  v35 |= 0x100uLL;
                  *((_QWORD *)v16 + 23) = v35;
                }
                if ( (v27 & 0x20) == 0 )
                {
                  v35 |= 0x20uLL;
                  *((_QWORD *)v16 + 23) = v35;
                }
                if ( (v27 & 0x10) == 0 )
                {
                  v35 |= 0x10uLL;
                  *((_QWORD *)v16 + 23) = v35;
                }
                if ( (v27 & 2) == 0 )
                {
                  v35 |= 2uLL;
                  *((_QWORD *)v16 + 23) = v35;
                }
                v36 = (v27 & 1) == 0;
                v6 = v62;
                if ( v36 )
                {
                  *((_QWORD *)v16 + 23) = v35 | 1;
                }
                goto LABEL_18;
              }
            }
            v33 = P[1];
            goto LABEL_61;
          }
          v66 = 0LL;
          PiDevCfgClearDeviceMigrationNode(v7, v10 + 10);
        }
        v6 = v62;
LABEL_18:
        v9 = v52;
        goto LABEL_19;
      }
      ExFreePoolWithTag(v10, 0);
      v9 = ResultLength + 2;
      v52 = ResultLength + 2;
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength + 2, 'cdpP');
      v10 = Pool2;
      if ( !Pool2 )
      {
        break;
      }
      --v5;
LABEL_19:
      ++v5;
    }
    v8 = STATUS_INSUFFICIENT_RESOURCES;
    ObjectProperties = -1073741670;
LABEL_21:
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    if ( v8 >= 0 )
    {
      v19 = (PVOID *)v53;
      v20 = 0LL;
      if ( v53 == &v53 )
      {
        goto LABEL_25;
      }
      while ( 1 )
      {
        v50 = v19[23];
        if ( v50 != (PVOID)-1LL )
        {
          if ( !v20 || v20[23] > v50 )
          {
LABEL_164:
            v20 = v19;
            goto LABEL_165;
          }
          if ( v20[23] == v50 )
          {
            if ( PnpSetupInProgress && *((_DWORD *)v19 + 44) && !*((_DWORD *)v20 + 44) )
            {
              goto LABEL_164;
            }
            *((_DWORD *)v20 + 4) |= 2u;
            *((_DWORD *)v19 + 4) |= 2u;
          }
        }
LABEL_165:
        v19 = (PVOID *)*v19;
        if ( v19 == &v53 )
        {
          if ( v20 )
          {
            if ( ((_DWORD)v20[2] & 2) != 0 )
            {
              v40 = (PVOID *)v53;
              Data = 1;
              if ( v53 != &v53 )
              {
                do
                {
                  if ( ((_DWORD)v40[2] & 2) != 0 && v40[23] == v20[23] )
                  {
                    *(_DWORD *)&ValueName.Length = 1310738;
                    ValueName.Buffer = L"Duplicate";
                    ZwSetValueKey(v40[5], &ValueName, 0, 4u, &Data, 4u);
                  }
                  v40 = (PVOID *)*v40;
                }
                while ( v40 != &v53 );
                v8 = ObjectProperties;
              }
            }
            else if ( IopGetRegistryValue(v20[5], L"Duplicate", 0, &Pool2) >= 0 )
            {
              if ( PnpValidateRegistryDword((__int64)Pool2) && *(unsigned int *)((char *)v41 + v41[2]) )
              {
                *((_DWORD *)v20 + 4) |= 2u;
              }
              ExFreePoolWithTag(v41, 0);
            }
            v37 = (PVOID *)*v20;
            if ( *((PVOID **)*v20 + 1) == v20 )
            {
              v38 = (PVOID **)v20[1];
              if ( *v38 == v20 )
              {
                *v38 = v37;
                v37[1] = v38;
                *v83 = v20;
                break;
              }
            }
LABEL_16:
            __fastfail(3u);
          }
LABEL_25:
          v8 = STATUS_NOT_FOUND;
          break;
        }
      }
    }
  }
LABEL_26:
  while ( 1 )
  {
    v21 = (char *)v53;
    if ( v53 == &v53 )
    {
      break;
    }
    if ( *((PVOID **)v53 + 1) != &v53 )
    {
      goto LABEL_16;
    }
    v23 = *(_QWORD *)v53;
    if ( *(PVOID *)(*(_QWORD *)v53 + 8LL) != v53 )
    {
      goto LABEL_16;
    }
    v53 = *(PVOID *)v53;
    *(_QWORD *)(v23 + 8) = &v53;
    PiDevCfgFreeDeviceMigrationNode(v21);
  }
  if ( P[1] )
  {
    ExFreePool(P[1]);
    *(_OWORD *)P = 0LL;
  }
  if ( v63[1] )
  {
    ExFreePool(v63[1]);
    *(_OWORD *)v63 = 0LL;
  }
  if ( v68[1] )
  {
    ExFreePool(v68[1]);
    *(_OWORD *)v68 = 0LL;
  }
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
  }
  return (unsigned int)v8;
}
