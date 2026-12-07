/*
 * XREFs of PiPnpRtlCmActionCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _CmClassPropertyRead
 *     _CmClassPropertyWrite
 *     _CmDevicePropertyRead
 *     _CmDevicePropertyWrite
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _CmIsRootEnumeratedDevice
 *     _CmMapCmObjectTypeToPnpObjectType
 *     _PnpSetObjectProperty
 *     CmpUnlockSiloKeyLockTracker
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KsepCacheLock
 *     McTemplateK0zjdd_EtwWriteTransfer
 *     memcmp
 *     ObfDereferenceObject
 *     PiDmAddCacheReferenceForObject
 *     PiDmGetCmObjectListFromCache
 *     PiDmGetObject
 *     PiDmListAddList
 *     PiDmListAddObject
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListRemoveList
 *     PiDmListRemoveObject
 *     PiDmLookupObject
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 *     PiDmObjectUpdateCachedCmProperty
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDmRemoveCacheReferenceForObject
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlFreeInstallerClassChangeInfo
 *     PiPnpRtlFreeInterfaceDeleteInfo
 *     PiPnpRtlFreePanelRemoveInfo
 *     PiPnpRtlGatherContainerRemoveInfo
 *     PiPnpRtlGatherDeviceDeleteInfo
 *     PiPnpRtlGatherInstallerClassChangeInfo
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiPnpRtlGatherPanelRemoveInfo
 *     PiPnpRtlGetFilteredDeviceInterfaceList
 *     PiPnpRtlGetFilteredDeviceList
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpIsValidGuidString
 *     RtlCompareMemory
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfExW
 */

__int64 __fastcall PiPnpRtlCmActionCallback(__int64 a1, WCHAR *SourceString, __int64 a3, int a4, int a5, __int64 a6)
{
  int v6; // r12d
  unsigned __int16 *v7; // rdi
  __int64 v8; // rsi
  unsigned int v9; // ebx
  _OWORD *v11; // r13
  _DWORD *v12; // rbx
  int v13; // eax
  int v14; // eax
  _QWORD *v15; // r9
  int v16; // eax
  unsigned __int16 *v17; // rdx
  __int64 v18; // r8
  int CachedObjectProperty; // ecx
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  int CmObjectListFromCache; // eax
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned __int16 *v30; // r15
  SIZE_T v31; // rax
  wchar_t *Pool2; // r13
  int v33; // r9d
  __int64 v34; // rcx
  int DeviceRegProp; // eax
  int v36; // ebx
  int v37; // eax
  int v38; // eax
  __int64 v39; // rdi
  __int64 v40; // rdx
  __int64 v41; // rdx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned __int16 *v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rax
  _ERESOURCE *v47; // rcx
  void *v48; // rsi
  _WORD *v49; // rbx
  __int64 v50; // rax
  struct _KTHREAD *v51; // rdi
  int v52; // ebx
  __int64 v53; // rcx
  __int64 v54; // r8
  int v55; // eax
  WCHAR *v56; // rbx
  SIZE_T v57; // rax
  __int64 v58; // r8
  GUID *v59; // rdx
  unsigned __int16 *v60; // rcx
  int v61; // r9d
  int v62; // r14d
  signed __int64 *v63; // rsi
  int v64; // ebx
  __int64 v65; // rdx
  __int64 v66; // rax
  _ERESOURCE *v67; // rcx
  struct _KTHREAD *v68; // rbx
  char v69; // al
  int v70; // r15d
  __int64 v71; // rbx
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rdx
  unsigned int v75; // ecx
  __int64 v76; // r8
  _QWORD *v77; // rax
  _DWORD *v78; // rdx
  __int64 v79; // rax
  char v80; // al
  SIZE_T v81; // rax
  __int64 v82; // r8
  GUID *p_Guid; // rdx
  __int64 v84; // rax
  void *v85; // rsi
  _WORD *v86; // rbx
  __int64 v87; // rax
  int v88; // ebx
  unsigned __int16 *v89; // rcx
  int v90; // eax
  _QWORD *v91; // r9
  void *Buf2; // [rsp+30h] [rbp-E0h]
  __int64 v93; // [rsp+38h] [rbp-D8h]
  __int64 v94; // [rsp+40h] [rbp-D0h]
  char v95[8]; // [rsp+90h] [rbp-80h] BYREF
  PVOID P; // [rsp+98h] [rbp-78h] BYREF
  size_t Size; // [rsp+A0h] [rbp-70h] BYREF
  _DWORD *v98; // [rsp+A8h] [rbp-68h]
  _DWORD *v99; // [rsp+B0h] [rbp-60h]
  WCHAR *v100; // [rsp+B8h] [rbp-58h]
  GUID Guid; // [rsp+C0h] [rbp-50h] BYREF
  __int128 v102; // [rsp+D0h] [rbp-40h]
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-30h] BYREF
  wchar_t pszDest[8]; // [rsp+F0h] [rbp-20h] BYREF
  __int128 v105; // [rsp+100h] [rbp-10h]
  __int128 v106; // [rsp+110h] [rbp+0h]
  _OWORD v107[2]; // [rsp+120h] [rbp+10h]

  v6 = a3;
  v100 = SourceString;
  v7 = SourceString;
  *(_QWORD *)&DestinationString.Length = a1;
  v8 = a1;
  v9 = -1073741822;
  if ( a4 == 9 )
  {
    if ( a5 == 1 )
    {
      if ( (*(_DWORD *)(a6 + 56) & 0x10000) == 0 )
      {
        v11 = *(_OWORD **)(a6 + 40);
        v12 = *(_DWORD **)(a6 + 48);
        v98 = *(_DWORD **)(a6 + 32);
        v13 = *(_DWORD *)(a6 + 24);
        v99 = v12;
        LODWORD(Size) = 0;
        LODWORD(P) = 0;
        Guid = 0LL;
        if ( v11 )
        {
          if ( !*v12 )
          {
            v11 = 0LL;
          }
        }
        else
        {
          *v12 = 0;
        }
        if ( v13 == 9 && (_DWORD)a3 == 1 )
        {
          v16 = CmMapCmObjectTypeToPnpObjectType(1);
          CachedObjectProperty = PiDmObjectGetCachedObjectProperty(
                                   v16,
                                   v17,
                                   v18,
                                   0LL,
                                   (__int64)&DEVPKEY_Device_ClassGuid,
                                   &Size,
                                   &Guid,
                                   0x10u,
                                   (unsigned int *)&P);
          if ( CachedObjectProperty >= 0 )
          {
            *v98 = 1;
            if ( *v12 < 0x4Eu )
            {
              *v12 = 78;
              *(_DWORD *)a6 = -1073741789;
              return (unsigned int)-1073741536;
            }
            LODWORD(v94) = Guid.Data3;
            LODWORD(v93) = Guid.Data2;
            LODWORD(Buf2) = Guid.Data1;
            CachedObjectProperty = RtlStringCchPrintfExW(
                                     pszDest,
                                     0x27uLL,
                                     0LL,
                                     0LL,
                                     0x800u,
                                     L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                                     Buf2,
                                     v93,
                                     v94,
                                     Guid.Data4[0],
                                     Guid.Data4[1],
                                     Guid.Data4[2],
                                     Guid.Data4[3],
                                     Guid.Data4[4],
                                     Guid.Data4[5],
                                     Guid.Data4[6],
                                     Guid.Data4[7]);
            if ( CachedObjectProperty >= 0 )
            {
              v20 = *(_OWORD *)pszDest;
              v21 = v105;
              *v99 = 78;
              *v11 = v20;
              v22 = v106;
              v11[1] = v21;
              v23 = v107[0];
              v11[2] = v22;
              v24 = *(_OWORD *)((char *)v107 + 14);
              v11[3] = v23;
              *(_OWORD *)((char *)v11 + 62) = v24;
              goto LABEL_23;
            }
            v7 = v100;
            v8 = *(_QWORD *)&DestinationString.Length;
          }
          if ( CachedObjectProperty == -1073741789
            || CachedObjectProperty == -1073741275
            || CachedObjectProperty == -1073741772 )
          {
LABEL_23:
            *(_DWORD *)a6 = CachedObjectProperty;
            return (unsigned int)-1073741536;
          }
        }
        v9 = 0;
      }
      if ( !*(_QWORD *)(a6 + 16) )
      {
        v14 = CmMapCmObjectTypeToPnpObjectType(v6);
        PiPnpRtlCacheObjectBaseKey(v8, v7, v14, v15);
      }
      return v9;
    }
    if ( *(int *)a6 < 0 )
    {
      if ( *(_DWORD *)a6 != -1073741275 )
      {
        return 0;
      }
      Guid = 0LL;
      if ( (_DWORD)a3 != 1 || *(_DWORD *)(a6 + 24) != 9 )
      {
        return 0;
      }
    }
    else
    {
      DestinationString = 0LL;
      Guid = 0LL;
      if ( (_DWORD)a3 != 1 || *(_DWORD *)(a6 + 24) != 9 )
      {
        return 0;
      }
      v42 = **(_DWORD **)(a6 + 48);
      if ( v42 )
      {
        if ( **(_DWORD **)(a6 + 32) == 1 && v42 >= 2 )
        {
          RtlInitUnicodeString((PUNICODE_STRING)&Guid, *(PCWSTR *)(a6 + 40));
          if ( RtlGUIDFromString((PCUNICODE_STRING)&Guid, (GUID *)&DestinationString) >= 0 )
          {
            v75 = CmMapCmObjectTypeToPnpObjectType(1);
            PiDmObjectUpdateCachedObjectProperty(
              v75,
              v7,
              v76,
              0LL,
              (__int64)&DEVPKEY_Device_ClassGuid,
              13,
              (int *)&DestinationString,
              0x10u);
          }
        }
        return 0;
      }
    }
    v43 = CmMapCmObjectTypeToPnpObjectType(1);
    PiDmObjectUpdateCachedObjectProperty(v43, v44, v45, 0LL, (__int64)&DEVPKEY_Device_ClassGuid, 0, 0LL, 0);
    return 0;
  }
  switch ( a4 )
  {
    case 2:
      if ( a5 == 1 )
      {
        v37 = CmMapCmObjectTypeToPnpObjectType(a3);
        v38 = PiDmAddCacheReferenceForObject(v37, v7, 0LL);
        *(_DWORD *)a6 = v38;
        v9 = -1073741536;
        if ( v38 >= 0 )
        {
          return 0;
        }
      }
      else if ( *(int *)a6 >= 0 && *(_BYTE *)(a6 + 32) )
      {
        P = 0LL;
        v62 = CmMapCmObjectTypeToPnpObjectType(a3);
        if ( (int)PiDmGetObject(v62, v7, &P) < 0 )
        {
          return 0;
        }
        v63 = (signed __int64 *)P;
        KsepCacheLock((struct _KTHREAD *)P);
        v64 = *((_DWORD *)v63 + 8);
        *((_DWORD *)v63 + 8) = v64 | 1;
        CmpUnlockSiloKeyLockTracker(v63);
        if ( (v64 & 1) != 0 )
        {
          PiDmRemoveCacheReferenceForObject(v62, v7);
        }
        PiDmObjectRelease(v63);
        return 0;
      }
      else
      {
        v55 = CmMapCmObjectTypeToPnpObjectType(a3);
        PiDmRemoveCacheReferenceForObject(v55, v7);
        return 0;
      }
      return v9;
    case 3:
      if ( a5 == 1 )
      {
        if ( (_DWORD)a3 == 1 )
        {
          P = 0LL;
          CmObjectListFromCache = PiPnpRtlGatherDeviceDeleteInfo(SourceString, (wchar_t **)&P);
          v9 = CmObjectListFromCache;
          if ( CmObjectListFromCache < 0 )
          {
            goto LABEL_34;
          }
          *(_QWORD *)(a6 + 8) = P;
        }
        else if ( (_DWORD)a3 == 3 )
        {
          P = 0LL;
          CmObjectListFromCache = PiPnpRtlGatherInterfaceDeleteInfo(SourceString, (void ***)&P);
          v9 = CmObjectListFromCache;
          if ( CmObjectListFromCache < 0 )
          {
            goto LABEL_34;
          }
          goto LABEL_123;
        }
      }
      else if ( (_DWORD)a3 == 1 )
      {
        v56 = *(WCHAR **)(a6 + 8);
        DestinationString = 0LL;
        Guid = 0LL;
        RtlInitUnicodeString(&DestinationString, v56 + 2);
        if ( RtlGUIDFromString(&DestinationString, &Guid) < 0 )
        {
          Guid = 0LL;
        }
        if ( *(int *)a6 >= 0 )
        {
          if ( (byte_140EF466A & 0x10) != 0 )
          {
            v81 = RtlCompareMemory(&NullGuid, &Guid, 0x10uLL);
            p_Guid = &Guid;
            if ( v81 == 16 )
            {
              p_Guid = 0LL;
            }
            McTemplateK0zjdd_EtwWriteTransfer(
              v81 != 16,
              (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceDelete_Success,
              v82,
              v7,
              (__int64)p_Guid,
              *(_DWORD *)v56,
              *(_DWORD *)a6);
          }
        }
        else if ( (byte_140EF466A & 0x20) != 0 )
        {
          v57 = RtlCompareMemory(&NullGuid, &Guid, 0x10uLL);
          v59 = &Guid;
          if ( v57 == 16 )
          {
            v59 = 0LL;
          }
          McTemplateK0zjdd_EtwWriteTransfer(
            v57 != 16,
            (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceDelete_Failure,
            v58,
            v7,
            (__int64)v59,
            *(_DWORD *)v56,
            *(_DWORD *)a6);
        }
        if ( *(int *)a6 >= 0 )
        {
          if ( v56[2] )
          {
            P = *(PVOID *)&SharedUserData.SystemTime.LowPart;
            PnpSetObjectProperty(
              v8,
              v56 + 2,
              2u,
              0LL,
              0LL,
              (__int64)&DEVPKEY_DeviceClass_LastDeleteDate,
              16,
              (__int64)&P,
              8u,
              0);
          }
          if ( CmIsRootEnumeratedDevice(v7) )
          {
            RtlInitUnicodeString(&DestinationString, v7);
            if ( DestinationString.Length >= 2u )
            {
              if ( *DestinationString.Buffer )
              {
                v77 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
                if ( v77 )
                {
                  v78 = (_DWORD *)v77[8];
                  if ( v78 )
                  {
                    *v78 |= 1u;
                  }
                  ObfDereferenceObject(v77);
                }
              }
            }
          }
        }
        if ( !v56 )
        {
          return 0;
        }
        ExFreePoolWithTag(v56, 'GpnP');
        return 0;
      }
      else
      {
        if ( (_DWORD)a3 != 3 )
        {
          return 0;
        }
        v71 = *(_QWORD *)(a6 + 8);
        if ( *(int *)a6 >= 0 && *(_QWORD *)v71 )
        {
          v72 = *(_QWORD *)(v71 + 8);
          if ( v72 )
          {
            PiDmListRemoveObject(0, v72, *(struct _KTHREAD **)v71, 0LL);
          }
          v73 = *(_QWORD *)(v71 + 16);
          if ( v73 )
          {
            PiDmListRemoveObject(1, v73, *(struct _KTHREAD **)v71, 0LL);
          }
          v74 = *(_QWORD *)(v71 + 24);
          if ( v74 )
          {
            PiDmListRemoveObject(2, v74, *(struct _KTHREAD **)v71, 0LL);
          }
        }
        PiPnpRtlFreeInterfaceDeleteInfo((void **)v71);
        return 0;
      }
      return v9;
    case 4:
      if ( a5 == 1 && (*(_DWORD *)(a6 + 56) & 0x10000) == 0 )
      {
        CmObjectListFromCache = PiDmGetCmObjectListFromCache(
                                  a3,
                                  *(_QWORD *)(a6 + 16),
                                  *(_QWORD *)(a6 + 24),
                                  *(_QWORD *)(a6 + 32),
                                  *(_DWORD *)(a6 + 40),
                                  *(_DWORD **)(a6 + 48));
        goto LABEL_33;
      }
      return v9;
    case 10:
      if ( a5 != 1 )
      {
        if ( *(int *)a6 >= 0 )
        {
          PiDmObjectUpdateCachedCmProperty(
            a3,
            SourceString,
            a3,
            *(_DWORD *)(a6 + 24),
            *(_DWORD *)(a6 + 28),
            *(const WCHAR **)(a6 + 32),
            *(_DWORD *)(a6 + 40));
          v9 = 0;
        }
        if ( v6 == 1 && *(_DWORD *)(a6 + 24) == 9 )
        {
          v39 = *(_QWORD *)(a6 + 8);
          if ( *(int *)a6 >= 0 && *(_QWORD *)v39 )
          {
            v40 = *(_QWORD *)(v39 + 8);
            if ( v40 )
            {
              PiDmListRemoveObject(4, v40, *(struct _KTHREAD **)v39, 0LL);
            }
            v41 = *(_QWORD *)(v39 + 16);
            if ( v41 )
            {
              PiDmListAddObject(4, v41, *(struct _KTHREAD **)v39, 0LL);
            }
          }
          PiPnpRtlFreeInstallerClassChangeInfo((PVOID)v39);
        }
        return v9;
      }
      v30 = 0LL;
      v9 = 0;
      if ( (*(_DWORD *)(a6 + 44) & 0x20000) != 0 )
      {
        goto LABEL_49;
      }
      v31 = *(unsigned int *)(a6 + 40);
      Pool2 = 0LL;
      LODWORD(P) = 0;
      LODWORD(Size) = 0;
      if ( !(_DWORD)v31 || (Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v31, 'GpnP')) == 0LL )
      {
        if ( *(_DWORD *)(a6 + 40) )
        {
          goto LABEL_49;
        }
      }
      LODWORD(Size) = *(_DWORD *)(a6 + 40);
      if ( v6 == 1 )
      {
        v33 = *(_DWORD *)(a6 + 24);
        if ( (unsigned int)(v33 - 1) <= 0x24
          && CmDevicePropertyRead((unsigned int)(v6 - 1), v33)
          && !CmDevicePropertyWrite(v34, v33) )
        {
          v36 = -1073741790;
          goto LABEL_68;
        }
        DeviceRegProp = CmGetDeviceRegProp(
                          *(__int64 *)&PiPnpRtlCtx,
                          v7,
                          *(void **)(a6 + 16),
                          v33,
                          &P,
                          Pool2,
                          (unsigned int *)&Size,
                          0);
      }
      else
      {
        if ( v6 != 2 )
        {
          goto LABEL_138;
        }
        v61 = *(_DWORD *)(a6 + 24);
        if ( (unsigned int)(v61 - 1) <= 0x24 && CmClassPropertyRead(v61) && !CmClassPropertyWrite(v61) )
        {
          v36 = -1073741790;
          goto LABEL_68;
        }
        DeviceRegProp = CmGetInstallerClassRegProp(
                          *(__int64 *)&PiPnpRtlCtx,
                          (__int64)v7,
                          *(void **)(a6 + 16),
                          v61,
                          &P,
                          (__int64)Pool2,
                          (unsigned int *)&Size);
      }
      v36 = DeviceRegProp;
      if ( DeviceRegProp < 0 )
      {
        goto LABEL_66;
      }
      if ( (_DWORD)P == *(_DWORD *)(a6 + 28) && (_DWORD)Size == *(_DWORD *)(a6 + 40) )
      {
        if ( !memcmp(Pool2, *(const void **)(a6 + 32), (unsigned int)Size) )
        {
          goto LABEL_68;
        }
LABEL_66:
        if ( v36 == -1073741275 )
        {
          if ( !*(_DWORD *)(a6 + 40) )
          {
LABEL_68:
            *(_DWORD *)a6 = v36;
            v9 = -1073741536;
            goto LABEL_69;
          }
        }
        else if ( v36 == -1073741790 )
        {
          goto LABEL_68;
        }
      }
LABEL_138:
      v9 = 0;
LABEL_69:
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'GpnP');
      }
      if ( v9 )
      {
        return v9;
      }
LABEL_49:
      if ( !*(_QWORD *)(a6 + 16) )
      {
        v90 = CmMapCmObjectTypeToPnpObjectType(v6);
        PiPnpRtlCacheObjectBaseKey(v8, v7, v90, v91);
      }
      if ( v6 == 1 && *(_DWORD *)(a6 + 24) == 9 )
      {
        P = 0LL;
        if ( *(_DWORD *)(a6 + 28) == 1 && *(_DWORD *)(a6 + 40) == 78 && PnpIsValidGuidString(*(PCWSTR *)(a6 + 32)) )
        {
          v30 = *(unsigned __int16 **)(a6 + 32);
        }
        CmObjectListFromCache = PiPnpRtlGatherInstallerClassChangeInfo(v7, v30, &P);
        v9 = CmObjectListFromCache;
        if ( CmObjectListFromCache < 0 )
        {
          goto LABEL_34;
        }
        goto LABEL_123;
      }
      return v9;
    case 13:
      if ( a5 == 1 )
      {
        return 0;
      }
      if ( (_DWORD)a3 == 5 )
      {
        if ( *(int *)a6 < 0 )
        {
          return 0;
        }
        v95[0] = 0;
        PiDmObjectManagerAcquireSharedLock((_ERESOURCE *)&PiDmDeviceContainerManager);
        v46 = PiDmLookupObject((__int64)&PiDmDeviceContainerManager, v7);
        v47 = (_ERESOURCE *)&PiDmDeviceContainerManager;
        v48 = (void *)v46;
        if ( v46 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v46 + 8));
          PiDmObjectManagerReleaseLock((_ERESOURCE *)&PiDmDeviceContainerManager);
          v49 = *(_WORD **)(a6 + 24);
          PiDmObjectManagerAcquireSharedLock((_ERESOURCE *)&PiDmDeviceManager);
          v50 = PiDmLookupObject((__int64)&PiDmDeviceManager, v49);
          v51 = (struct _KTHREAD *)v50;
          if ( v50 )
          {
            v52 = 0;
            _InterlockedIncrement((volatile signed __int32 *)(v50 + 8));
          }
          else
          {
            v52 = -1073741772;
          }
          PiDmObjectManagerReleaseLock((_ERESOURCE *)&PiDmDeviceManager);
          if ( v52 >= 0 )
          {
            PiDmListAddObject(3, (__int64)v48, v51, v95);
            if ( !v95[0] )
            {
              PiDmListAddList(v53, (__int64)v48, v54, v51);
            }
          }
          PiDmObjectRelease(v48);
          if ( !v51 )
          {
            return 0;
          }
LABEL_104:
          PiDmObjectRelease(v51);
          return 0;
        }
      }
      else
      {
        if ( (_DWORD)a3 != 6 || *(int *)a6 < 0 )
        {
          return 0;
        }
        PiDmObjectManagerAcquireSharedLock((_ERESOURCE *)&PiDmDevicePanelManager);
        v84 = PiDmLookupObject((__int64)&PiDmDevicePanelManager, v7);
        v47 = (_ERESOURCE *)&PiDmDevicePanelManager;
        v85 = (void *)v84;
        if ( v84 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v84 + 8));
          PiDmObjectManagerReleaseLock((_ERESOURCE *)&PiDmDevicePanelManager);
          v86 = *(_WORD **)(a6 + 24);
          PiDmObjectManagerAcquireSharedLock((_ERESOURCE *)&PiDmDeviceManager);
          v87 = PiDmLookupObject((__int64)&PiDmDeviceManager, v86);
          v51 = (struct _KTHREAD *)v87;
          if ( v87 )
          {
            v88 = 0;
            _InterlockedIncrement((volatile signed __int32 *)(v87 + 8));
          }
          else
          {
            v88 = -1073741772;
          }
          PiDmObjectManagerReleaseLock((_ERESOURCE *)&PiDmDeviceManager);
          if ( v88 >= 0 )
          {
            PiDmListAddObject(5, (__int64)v85, v51, v95);
          }
          PiDmObjectRelease(v85);
          if ( !v51 )
          {
            return 0;
          }
          goto LABEL_104;
        }
      }
      PiDmObjectManagerReleaseLock(v47);
      return 0;
    case 14:
      if ( a5 != 1 )
      {
        if ( (_DWORD)a3 == 5 )
        {
          v26 = *(_QWORD *)(a6 + 8);
          if ( *(int *)a6 >= 0 )
          {
            v27 = *(_QWORD *)(v26 + 8);
            v95[0] = 0;
            if ( v27 )
            {
              if ( *(_QWORD *)v26 )
              {
                PiDmListRemoveObject(3, v27, *(struct _KTHREAD **)v26, v95);
                if ( v95[0] )
                {
                  PiDmListRemoveList(v28, *(_QWORD *)(v26 + 8), v29, *(struct _KTHREAD **)v26);
                }
              }
            }
          }
        }
        else
        {
          if ( (_DWORD)a3 != 6 )
          {
            return 0;
          }
          v26 = *(_QWORD *)(a6 + 8);
          if ( *(int *)a6 >= 0 )
          {
            v65 = *(_QWORD *)(v26 + 8);
            if ( v65 )
            {
              if ( *(_QWORD *)v26 )
              {
                PiDmListRemoveObject(5, v65, *(struct _KTHREAD **)v26, v95);
              }
            }
          }
        }
        PiPnpRtlFreePanelRemoveInfo((void **)v26);
        return 0;
      }
      if ( (_DWORD)a3 == 5 )
      {
        v89 = *(unsigned __int16 **)(a6 + 24);
        P = 0LL;
        CmObjectListFromCache = PiPnpRtlGatherContainerRemoveInfo(v89, SourceString, (void ***)&P);
        v9 = CmObjectListFromCache;
        if ( CmObjectListFromCache >= 0 )
        {
          goto LABEL_123;
        }
      }
      else
      {
        if ( (_DWORD)a3 != 6 )
        {
          return v9;
        }
        v60 = *(unsigned __int16 **)(a6 + 24);
        P = 0LL;
        CmObjectListFromCache = PiPnpRtlGatherPanelRemoveInfo(v60, SourceString, (void ***)&P);
        v9 = CmObjectListFromCache;
        if ( CmObjectListFromCache >= 0 )
        {
LABEL_123:
          *(_QWORD *)(a6 + 8) = P;
          return v9;
        }
      }
LABEL_34:
      *(_DWORD *)a6 = CmObjectListFromCache;
      return (unsigned int)-1073741536;
    case 15:
      if ( a5 != 1 )
      {
        return v9;
      }
      if ( (_DWORD)a3 == 5 )
      {
        if ( (*(_DWORD *)(a6 + 40) & 0x10000) != 0 )
        {
          return v9;
        }
        Guid = 0LL;
        v102 = 0LL;
        PiDmObjectManagerAcquireSharedLock((_ERESOURCE *)&PiDmDeviceContainerManager);
        v66 = PiDmLookupObject((__int64)&PiDmDeviceContainerManager, v7);
        v67 = (_ERESOURCE *)&PiDmDeviceContainerManager;
        v68 = (struct _KTHREAD *)v66;
        if ( v66 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v66 + 8));
          PiDmObjectManagerReleaseLock((_ERESOURCE *)&PiDmDeviceContainerManager);
          v69 = 1;
          *(_QWORD *)Guid.Data4 = *(_QWORD *)(a6 + 24);
          v70 = 0;
          *(_QWORD *)&v102 = *(_QWORD *)(a6 + 32);
          *(_QWORD *)&Guid.Data1 = v8;
          for ( BYTE8(v102) = 1; v69; v69 = BYTE8(v102) )
          {
            BYTE8(v102) = 0;
            v70 = PiDmListEnumObjectsWithCallback(3, v68, (__int64)PiPnpRtlEnumDevicesCallback, (__int64)&Guid);
            if ( v70 < 0 )
            {
              break;
            }
          }
LABEL_153:
          PiDmObjectRelease(v68);
LABEL_154:
          *(_DWORD *)a6 = v70;
          return (unsigned int)-1073741536;
        }
        goto LABEL_210;
      }
      if ( (_DWORD)a3 == 6 && (*(_DWORD *)(a6 + 40) & 0x10000) == 0 )
      {
        Guid = 0LL;
        v102 = 0LL;
        PiDmObjectManagerAcquireSharedLock((_ERESOURCE *)&PiDmDevicePanelManager);
        v79 = PiDmLookupObject((__int64)&PiDmDevicePanelManager, v7);
        v67 = (_ERESOURCE *)&PiDmDevicePanelManager;
        v68 = (struct _KTHREAD *)v79;
        if ( v79 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v79 + 8));
          PiDmObjectManagerReleaseLock((_ERESOURCE *)&PiDmDevicePanelManager);
          v80 = 1;
          *(_QWORD *)Guid.Data4 = *(_QWORD *)(a6 + 24);
          v70 = 0;
          *(_QWORD *)&v102 = *(_QWORD *)(a6 + 32);
          *(_QWORD *)&Guid.Data1 = v8;
          for ( BYTE8(v102) = 1; v80; v80 = BYTE8(v102) )
          {
            BYTE8(v102) = 0;
            v70 = PiDmListEnumObjectsWithCallback(5, v68, (__int64)PiPnpRtlEnumDevicesCallback, (__int64)&Guid);
            if ( v70 < 0 )
            {
              break;
            }
          }
          goto LABEL_153;
        }
LABEL_210:
        PiDmObjectManagerReleaseLock(v67);
        v70 = -1073741772;
        goto LABEL_154;
      }
      break;
    case 16:
      if ( a5 != 1 || (*(_DWORD *)(a6 + 72) & 0x10000) != 0 )
      {
        return v9;
      }
      CmObjectListFromCache = PiPnpRtlGetFilteredDeviceList(a6);
      goto LABEL_33;
    case 17:
      if ( a5 != 1 || (*(_DWORD *)(a6 + 80) & 0x10000) != 0 )
      {
        return v9;
      }
      CmObjectListFromCache = PiPnpRtlGetFilteredDeviceInterfaceList(a6);
LABEL_33:
      if ( CmObjectListFromCache != -1073741802 )
      {
        goto LABEL_34;
      }
      return 0;
    default:
      return v9;
  }
  return v9;
}
