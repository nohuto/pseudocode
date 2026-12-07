/*
 * XREFs of VrpPreLoadKey
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmLoadDifferencingKey
 *     CmSetCallbackObjectContext
 *     EtwActivityIdControl
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetPreviousMode
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByHandle
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlEqualUnicodeString
 *     RtlStringFromGUIDEx
 *     RtlWriteULong64ToUser
 *     VrpAddNamespaceNodeToList
 *     VrpAllocateKeyContext
 *     VrpBuildKeyPath
 *     VrpCreateNamespaceNode
 *     VrpCreateNamespaceNodePlaceholderKey
 *     VrpDestroyNamespaceNode
 *     VrpFreeKeyContext
 *     VrpGetNextToken
 *     VrpLockJobContextExclusive
 *     VrpStripTrailingCharacters
 *     VrpUnlockJobContextExclusive
 */

__int64 __fastcall VrpPreLoadKey(_QWORD *a1, GUID *a2)
{
  __int64 v3; // r14
  const UNICODE_STRING *v4; // rdi
  UNICODE_STRING *v5; // r13
  const UNICODE_STRING *v6; // rdx
  int NamespaceNodePlaceholderKey; // edi
  int v8; // r12d
  __int64 v9; // r14
  const wchar_t *v11; // rax
  unsigned __int16 v12; // cx
  const wchar_t *v13; // rax
  unsigned __int16 v14; // dx
  const UNICODE_STRING *v15; // rsi
  __int16 v16; // r15
  int i; // ecx
  unsigned __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  struct _KLOCK_ENTRIES *v21; // r9
  unsigned __int16 *v22; // r15
  void *v23; // rcx
  void *v24; // rcx
  _QWORD *v25; // r12
  void *v26; // rcx
  void *v27; // rcx
  NTSTATUS v28; // eax
  PVOID v29; // rdi
  UNICODE_STRING *KeyContext; // rax
  const wchar_t *v31; // rax
  unsigned __int16 v32; // dx
  KPROCESSOR_MODE AccessMode; // [rsp+74h] [rbp-234h]
  char v34; // [rsp+75h] [rbp-233h]
  __int64 v36; // [rsp+80h] [rbp-228h] BYREF
  PVOID v37[2]; // [rsp+88h] [rbp-220h] BYREF
  PVOID P[2]; // [rsp+98h] [rbp-210h] BYREF
  PVOID Object; // [rsp+A8h] [rbp-200h] BYREF
  UNICODE_STRING GuidString; // [rsp+B0h] [rbp-1F8h] BYREF
  HANDLE v41; // [rsp+C0h] [rbp-1E8h] BYREF
  UNICODE_STRING Source; // [rsp+C8h] [rbp-1E0h] BYREF
  HANDLE v43; // [rsp+E0h] [rbp-1C8h] BYREF
  UNICODE_STRING *v44; // [rsp+E8h] [rbp-1C0h]
  unsigned __int16 *v45; // [rsp+F0h] [rbp-1B8h] BYREF
  HANDLE Handle; // [rsp+F8h] [rbp-1B0h] BYREF
  HANDLE v47; // [rsp+100h] [rbp-1A8h] BYREF
  HANDLE v48; // [rsp+108h] [rbp-1A0h] BYREF
  HANDLE v49; // [rsp+110h] [rbp-198h] BYREF
  UNICODE_STRING String1; // [rsp+118h] [rbp-190h] BYREF
  _QWORD *v51; // [rsp+128h] [rbp-180h]
  GUID *v52; // [rsp+130h] [rbp-178h]
  __int128 v53; // [rsp+138h] [rbp-170h] BYREF
  __int128 v54; // [rsp+148h] [rbp-160h]
  __int128 v55; // [rsp+158h] [rbp-150h]
  __int128 v56; // [rsp+168h] [rbp-140h] BYREF
  __int128 v57; // [rsp+178h] [rbp-130h]
  __int128 v58; // [rsp+188h] [rbp-120h]
  GUID v59; // [rsp+198h] [rbp-110h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v60[2]; // [rsp+1B0h] [rbp-F8h] BYREF
  __int64 *v61; // [rsp+1D0h] [rbp-D8h]
  __int64 v62; // [rsp+1D8h] [rbp-D0h]
  const wchar_t *v63; // [rsp+1E0h] [rbp-C8h]
  int v64; // [rsp+1E8h] [rbp-C0h] BYREF
  int v65; // [rsp+1ECh] [rbp-BCh]
  _DWORD *v66; // [rsp+1F0h] [rbp-B8h]
  __int64 v67; // [rsp+1F8h] [rbp-B0h]
  const wchar_t *v68; // [rsp+200h] [rbp-A8h]
  _DWORD v69[2]; // [rsp+208h] [rbp-A0h] BYREF
  __int64 *v70; // [rsp+210h] [rbp-98h]
  __int64 v71; // [rsp+218h] [rbp-90h]
  char v72; // [rsp+220h] [rbp-88h] BYREF

  v51 = a1;
  v52 = a2;
  *(_OWORD *)P = 0LL;
  *(_QWORD *)&GuidString.Length = 5111808LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  *(_OWORD *)v37 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  Source = 0LL;
  String1 = 0LL;
  v41 = 0LL;
  v59 = 0LL;
  EtwActivityIdControl(3u, &v59);
  v3 = *a1;
  GuidString.Buffer = (wchar_t *)&v72;
  v34 = 0;
  v4 = *(const UNICODE_STRING **)(v3 + 72);
  v45 = 0LL;
  v36 = 0LL;
  AccessMode = ExGetPreviousMode();
  Handle = 0LL;
  v47 = 0LL;
  v41 = 0LL;
  Object = 0LL;
  v43 = 0LL;
  v5 = 0LL;
  v44 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v6 = *(const UNICODE_STRING **)(v3 + 8);
  if ( v4 )
  {
    NamespaceNodePlaceholderKey = VrpBuildKeyPath(v4 + 1, v6, (PUNICODE_STRING)P);
    if ( NamespaceNodePlaceholderKey < 0 )
    {
      goto LABEL_7;
    }
    v34 = 1;
  }
  else
  {
    *(UNICODE_STRING *)P = *v6;
  }
  if ( (unsigned int)dword_140E0A600 > 5 )
  {
    v11 = (const wchar_t *)P[1];
    if ( P[1] )
    {
      v12 = (unsigned __int16)P[0];
    }
    else
    {
      v12 = 0;
      v11 = &cchOriginalDestLength;
    }
    v61 = (__int64 *)&v64;
    v62 = 2LL;
    v63 = v11;
    v64 = v12;
    v65 = 0;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E0A600, (unsigned __int8 *)&byte_14005D997, &v59, 0LL, 4u, v60);
  }
  VrpGetNextToken((unsigned __int16 *)P, &v36, (__int64)&String1);
  if ( !RtlEqualUnicodeString(&String1, &VrpRegistryString, 1u) )
  {
    goto LABEL_45;
  }
  VrpGetNextToken((unsigned __int16 *)P, &v36, (__int64)&String1);
  if ( RtlEqualUnicodeString(&String1, &VrpAppString, 1u) || RtlEqualUnicodeString(&String1, &VrpWcString, 1u) )
  {
    NamespaceNodePlaceholderKey = 0;
LABEL_7:
    v8 = 0;
    goto LABEL_8;
  }
  if ( (*(_DWORD *)(v3 + 24) & 0x10) != 0 )
  {
    NamespaceNodePlaceholderKey = 0;
    v8 = 0;
LABEL_9:
    v9 = (__int64)a2;
    goto LABEL_10;
  }
  v15 = &VrpMachineString;
  if ( !RtlEqualUnicodeString(&String1, &VrpMachineString, 1u) )
  {
    v15 = &VrpUserString;
    if ( RtlEqualUnicodeString(&String1, &VrpUserString, 1u) )
    {
      v16 = 48;
      goto LABEL_60;
    }
LABEL_45:
    NamespaceNodePlaceholderKey = -1073741790;
LABEL_55:
    v8 = 0;
    goto LABEL_33;
  }
  v16 = 54;
LABEL_60:
  Source.Buffer = (wchar_t *)((char *)P[1] + 2 * v36);
  Source.Length = LOWORD(P[0]) - 2 * v36;
  Source.MaximumLength = Source.Length;
  VrpStripTrailingCharacters(&Source.Length);
  for ( i = 0; ; ++i )
  {
    v18 = 2LL * i;
    if ( v18 >= Source.Length )
    {
      break;
    }
    if ( Source.Buffer[v18 / 2] == 92 )
    {
      goto LABEL_45;
    }
  }
  NamespaceNodePlaceholderKey = RtlStringFromGUIDEx(a2, &GuidString, 0);
  if ( NamespaceNodePlaceholderKey < 0 )
  {
    goto LABEL_7;
  }
  ++GuidString.Buffer;
  GuidString.Length -= 4;
  GuidString.MaximumLength -= 4;
  LOWORD(v37[0]) = 0;
  WORD1(v37[0]) = v16 + Source.Length + GuidString.Length;
  v37[1] = ExAllocatePool2(POOL_FLAG_PAGED, WORD1(v37[0]), 'geRV');
  if ( !v37[1] )
  {
    NamespaceNodePlaceholderKey = -1073741670;
    goto LABEL_55;
  }
  RtlAppendUnicodeStringToString((PUNICODE_STRING)v37, &VrpRootHivePath);
  RtlAppendUnicodeToString((PUNICODE_STRING)v37, L"\\Silo_");
  RtlAppendUnicodeStringToString((PUNICODE_STRING)v37, &GuidString);
  RtlAppendUnicodeToString((PUNICODE_STRING)v37, L"_");
  RtlAppendUnicodeStringToString((PUNICODE_STRING)v37, v15);
  RtlAppendUnicodeToString((PUNICODE_STRING)v37, L"_");
  RtlAppendUnicodeStringToString((PUNICODE_STRING)v37, &Source);
  VrpLockJobContextExclusive((__int64)a2, v19, v20, v21);
  LODWORD(v36) = 1;
  NamespaceNodePlaceholderKey = VrpCreateNamespaceNode(
                                  (__int64)a2,
                                  (unsigned __int16 *)P,
                                  0LL,
                                  (unsigned __int16 *)v37,
                                  0x80000000,
                                  -1,
                                  &v45);
  if ( NamespaceNodePlaceholderKey < 0 )
  {
    goto LABEL_92;
  }
  v22 = v45;
  NamespaceNodePlaceholderKey = VrpAddNamespaceNodeToList((unsigned __int64 *)&a2->Data1, v45);
  if ( NamespaceNodePlaceholderKey < 0 )
  {
    goto LABEL_92;
  }
  NamespaceNodePlaceholderKey = VrpCreateNamespaceNodePlaceholderKey((__int64)v22);
  if ( NamespaceNodePlaceholderKey < 0 )
  {
    goto LABEL_92;
  }
  LODWORD(v53) = 48;
  *((_QWORD *)&v53 + 1) = 0LL;
  DWORD2(v54) = 576;
  *(_QWORD *)&v54 = *(_QWORD *)(v3 + 16);
  v55 = 0LL;
  LODWORD(v56) = 48;
  *((_QWORD *)&v56 + 1) = 0LL;
  DWORD2(v57) = 576;
  *(_QWORD *)&v57 = v37;
  v58 = 0LL;
  v23 = *(void **)(v3 + 32);
  if ( v23 )
  {
    NamespaceNodePlaceholderKey = ObOpenObjectByPointer(v23, 0x200u, 0LL, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Handle);
    if ( NamespaceNodePlaceholderKey < 0 )
    {
      goto LABEL_92;
    }
  }
  v24 = *(void **)(v3 + 40);
  if ( v24 )
  {
    NamespaceNodePlaceholderKey = ObOpenObjectByPointer(v24, 0x200u, 0LL, 2u, (POBJECT_TYPE)ExEventObjectType, 0, &v47);
    if ( NamespaceNodePlaceholderKey < 0 )
    {
      goto LABEL_92;
    }
  }
  if ( (v25 = v51, (v26 = (void *)v51[1]) != 0LL)
    && (NamespaceNodePlaceholderKey = ObOpenObjectByPointer(v26, 0x200u, 0LL, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &v48),
        NamespaceNodePlaceholderKey < 0)
    || *(_QWORD *)(v3 + 80) == 2LL
    && (v27 = *(void **)(v3 + 88)) != 0LL
    && (NamespaceNodePlaceholderKey = ObOpenObjectByPointer(
                                        v27,
                                        0x200u,
                                        0LL,
                                        0,
                                        (POBJECT_TYPE)SeTokenObjectType,
                                        0,
                                        &v49),
        NamespaceNodePlaceholderKey < 0)
    || (NamespaceNodePlaceholderKey = CmLoadDifferencingKey(
                                        &v56,
                                        &v53,
                                        *(_DWORD *)(v3 + 24),
                                        0LL,
                                        Handle,
                                        v47,
                                        *(_DWORD *)(v3 + 48),
                                        (HANDLE *)((unsigned __int64)&v41 & -(__int64)(*(_QWORD *)(v3 + 56) != 0LL)),
                                        0,
                                        v48,
                                        *((_BYTE *)v25 + 16),
                                        v49,
                                        0),
        NamespaceNodePlaceholderKey < 0) )
  {
LABEL_92:
    v8 = 1;
  }
  else
  {
    if ( *(_QWORD *)(v3 + 56) )
    {
      if ( v41 )
      {
        Object = 0LL;
        v28 = ObReferenceObjectByHandle(v41, *(_DWORD *)(v3 + 48), (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
        v29 = Object;
        if ( v28 >= 0 )
        {
          KeyContext = (UNICODE_STRING *)VrpAllocateKeyContext(a2);
          v5 = KeyContext;
          v44 = KeyContext;
          if ( KeyContext )
          {
            if ( (int)VrpBuildKeyPath(0LL, (PCUNICODE_STRING)P, KeyContext + 1) >= 0 )
            {
              *(_DWORD *)(&v5[2].MaximumLength + 1) = 0x20000000;
              if ( CmSetCallbackObjectContext(v29, &VrpCallbackCookie, v5, 0LL) >= 0 )
              {
                v5 = 0LL;
                v44 = 0LL;
                ObOpenObjectByPointer(
                  v29,
                  AccessMode != 0 ? 64 : 576,
                  0LL,
                  *(_DWORD *)(v3 + 48),
                  (POBJECT_TYPE)CmKeyObjectType,
                  AccessMode,
                  &v43);
              }
            }
          }
        }
      }
      if ( AccessMode )
      {
        RtlWriteULong64ToUser(*(_QWORD **)(v3 + 56), (__int64)v43);
      }
      else
      {
        **(_QWORD **)(v3 + 56) = v43;
      }
      v8 = 1;
    }
    else
    {
      v8 = 1;
    }
    NamespaceNodePlaceholderKey = -1073740541;
    if ( (unsigned int)dword_140E0A600 > 5 )
    {
      v13 = (const wchar_t *)P[1];
      if ( P[1] )
      {
        v14 = (unsigned __int16)P[0];
      }
      else
      {
        v14 = 0;
        v13 = &cchOriginalDestLength;
      }
      v61 = (__int64 *)&v64;
      v62 = 2LL;
      v63 = v13;
      v64 = v14;
      v65 = 0;
      v31 = (const wchar_t *)v37[1];
      if ( v37[1] )
      {
        v32 = (unsigned __int16)v37[0];
      }
      else
      {
        v32 = 0;
        v31 = &cchOriginalDestLength;
      }
      v66 = v69;
      v67 = 2LL;
      v68 = v31;
      v69[0] = v32;
      v69[1] = 0;
      LODWORD(v36) = -1073740541;
      v70 = &v36;
      v71 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E0A600,
        (unsigned __int8 *)&byte_14005D677,
        &v59,
        0LL,
        7u,
        v60);
    }
  }
LABEL_8:
  if ( ((NamespaceNodePlaceholderKey + 0x80000000) & 0x80000000) != 0 || NamespaceNodePlaceholderKey == -1073740541 )
  {
    goto LABEL_9;
  }
LABEL_33:
  v9 = (__int64)a2;
  if ( v45 )
  {
    VrpDestroyNamespaceNode((unsigned __int64 *)&a2->Data1, (__int64)v45);
  }
LABEL_10:
  if ( v8 )
  {
    VrpUnlockJobContextExclusive(v9);
  }
  if ( ((NamespaceNodePlaceholderKey + 0x80000000) & 0x80000000) == 0
    && NamespaceNodePlaceholderKey != -1073740541
    && (unsigned int)dword_140E0A600 > 2 )
  {
    LODWORD(v36) = NamespaceNodePlaceholderKey;
    v61 = &v36;
    v62 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E0A600, (unsigned __int8 *)qword_14005D9C0, &v59, 0LL, 3u, v60);
  }
  if ( v5 )
  {
    VrpFreeKeyContext(v5);
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  if ( v47 )
  {
    ObCloseHandle(v47, 0);
  }
  if ( v48 )
  {
    ObCloseHandle(v48, 0);
  }
  if ( v49 )
  {
    ObCloseHandle(v49, 0);
  }
  if ( v41 )
  {
    ObCloseHandle(v41, 0);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v34 == 1 )
  {
    ExFreePoolWithTag(P[1], 'geRV');
  }
  if ( v37[1] )
  {
    ExFreePoolWithTag(v37[1], 'geRV');
  }
  return (unsigned int)NamespaceNodePlaceholderKey;
}
