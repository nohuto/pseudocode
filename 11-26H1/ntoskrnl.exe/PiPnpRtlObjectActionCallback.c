/*
 * XREFs of PiPnpRtlObjectActionCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     CmpUnlockSiloKeyLockTracker
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     KsepCacheLock
 *     memcmp
 *     memmove
 *     PiDmCacheDataEncode
 *     PiDmCacheDataFree
 *     PiDmGetObject
 *     PiDmGetObjectList
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectRelease
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDrvDbMountNode
 *     PiDrvDbUnmountNode
 *     PiPnpRtlCacheObjectBaseKey
 *     PnpGetObjectProperty
 *     PsGetCurrentServerSiloGlobals
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiPnpRtlObjectActionCallback(int *a1, unsigned __int16 *a2, __int64 a3, int a4, int a5, __int64 a6)
{
  int v6; // r10d
  unsigned __int16 *v7; // r14
  __int64 v8; // r11
  unsigned int v9; // ebx
  _BYTE *v10; // rbx
  int v11; // edx
  int CachedObjectPropertyData; // r13d
  __int64 v13; // r9
  unsigned int i; // ecx
  size_t v15; // rax
  void *v16; // r9
  _ERESOURCE *v17; // r15
  struct _KTHREAD *CurrentThread; // rax
  int Flink; // r8d
  __int64 v20; // rcx
  unsigned __int16 *v21; // rax
  int Object; // r15d
  __int64 v24; // r14
  __int64 v25; // r8
  unsigned int v26; // r12d
  DEVPROPKEY **v27; // rdx
  char *v28; // rax
  __int64 v29; // r14
  unsigned int v30; // ebx
  DEVPROPKEY *v31; // r8
  int v32; // r9d
  int v33; // r9d
  int v34; // r9d
  unsigned int v35; // eax
  PVOID Pool2; // r14
  int v37; // ebx
  __int64 v38; // rax
  int *v39; // r12
  unsigned int v40; // r15d
  int v41; // r13d
  signed __int64 *v42; // rdi
  __int64 v43; // rcx
  unsigned int v44; // ebx
  bool v45; // bl
  int v46; // eax
  PVOID v47; // rbx
  signed __int64 *v48; // rcx
  DEVPROPKEY **v49; // rdx
  unsigned int v50; // r12d
  __int64 v51; // rdi
  unsigned int m; // ebx
  DEVPROPKEY *v53; // r8
  __int64 v54; // rax
  signed __int64 *v55; // r14
  int v56; // eax
  signed __int64 *v57; // r15
  bool v58; // bl
  int v59; // eax
  PVOID v60; // rbx
  __int64 v61; // rax
  _DWORD *v62; // rcx
  unsigned int *v63; // r15
  signed __int64 *v64; // r12
  signed int v65; // r13d
  int v66; // eax
  void **v67; // rax
  void **j; // rdx
  char *v69; // rdx
  int ObjectProperty; // eax
  unsigned int v71; // eax
  int ObjectList; // eax
  unsigned __int16 *v73; // rbx
  int v74; // r10d
  __int64 v75; // r14
  unsigned __int16 v76; // dx
  int v77; // r11d
  unsigned __int64 v78; // r9
  __int64 *v79; // rax
  __int64 v80; // r14
  unsigned int v81; // ebx
  unsigned int v82; // r12d
  _QWORD *v83; // r9
  DEVPROPKEY **v84; // rdx
  unsigned int k; // ebx
  DEVPROPKEY *v86; // r8
  __int64 v87; // rax
  unsigned int v88; // ecx
  int v89; // eax
  __int64 v90; // rax
  unsigned int v92; // eax
  __int64 v93; // rax
  int CachedObjectReference; // eax
  void *v95; // rbx
  unsigned int v96; // ecx
  bool v97; // cf
  unsigned int v98; // ecx
  unsigned int v99; // eax
  unsigned int v100; // ecx
  unsigned int v101; // eax
  int v102; // eax
  _WORD *v103; // r9
  unsigned int v104; // [rsp+60h] [rbp-A0h] BYREF
  char v105; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  size_t Size; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v108; // [rsp+78h] [rbp-88h]
  unsigned int *v109; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v110; // [rsp+88h] [rbp-78h]
  int *v111; // [rsp+90h] [rbp-70h]
  _DWORD *v112; // [rsp+98h] [rbp-68h]
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD Buffer[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v115; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v116; // [rsp+E0h] [rbp-20h]
  __int128 v117; // [rsp+F0h] [rbp-10h]
  __int128 v118; // [rsp+100h] [rbp+0h]
  __int128 v119; // [rsp+110h] [rbp+10h]
  __int128 v120; // [rsp+120h] [rbp+20h]
  __int128 v121; // [rsp+130h] [rbp+30h]

  v6 = a3;
  v108 = a3;
  v7 = a2;
  v110 = a2;
  v8 = (__int64)a1;
  v111 = a1;
  v9 = -1073741822;
  if ( a4 == 8 )
  {
    if ( a5 == 1 )
    {
      v10 = *(_BYTE **)(a6 + 48);
      P = 0LL;
      LODWORD(Size) = 0;
      v105 = 0;
      v104 = 0;
      if ( v10 )
      {
        v11 = *(_DWORD *)(a6 + 56);
        if ( !v11 )
        {
          v10 = 0LL;
        }
      }
      else
      {
        v11 = 0;
      }
      CachedObjectPropertyData = -1073741802;
      if ( (int)a3 < 7 && !*(_QWORD *)(a6 + 24) )
      {
        v13 = *(_QWORD *)(a6 + 32);
        for ( i = 0; ; ++i )
        {
          if ( i >= 3 )
          {
            goto LABEL_10;
          }
          v24 = 7LL * i;
          v25 = *(__int64 *)((char *)&off_140002730 + v24 * 8);
          if ( *(_DWORD *)(v25 + 16) == *(_DWORD *)(v13 + 16) )
          {
            v61 = *(_QWORD *)v25 - *(_QWORD *)v13;
            if ( *(_QWORD *)v25 == *(_QWORD *)v13 )
            {
              v61 = *(_QWORD *)(v25 + 8) - *(_QWORD *)(v13 + 8);
            }
            if ( !v61 && v6 == dword_140002728[14 * i] )
            {
              break;
            }
          }
        }
        if ( &PiDmAggregatedBooleanDefs[v24] )
        {
          v62 = *(_DWORD **)(a6 + 64);
          **(_DWORD **)(a6 + 40) = 17;
          *v62 = 1;
          if ( !v11 )
          {
            Object = -1073741789;
            goto LABEL_24;
          }
          Object = PiDmGetObject(v6, v110, &P);
          if ( Object >= 0 )
          {
            v64 = (signed __int64 *)P;
            v109 = (unsigned int *)qword_140002738[v24 + 1];
            v63 = v109;
            KsepCacheLock((struct _KTHREAD *)P);
            v65 = *(_DWORD *)((char *)v64 + (_QWORD)v63);
            if ( v65 == 0x80000000 )
            {
              v65 = 0;
              v67 = (void **)((char *)v64 + qword_140001778[5 * SLODWORD(qword_140002738[v24])]);
              *(_QWORD *)&DestinationString.Length = v67;
              for ( j = (void **)*v67; ; j = *(void ***)P )
              {
                P = j;
                if ( j == v67 )
                {
                  break;
                }
                v69 = (char *)j - qword_140001788[5 * SLODWORD(qword_140002738[v24])];
                ObjectProperty = PnpGetObjectProperty(
                                   *(__int64 *)&PiPnpRtlCtx,
                                   *((_QWORD *)v69 + 2),
                                   *((_DWORD *)v69 + 7),
                                   0LL,
                                   0LL,
                                   *(__int64 *)((char *)&off_140002718 + v24 * 8),
                                   &Size,
                                   &v105,
                                   1u,
                                   (__int64)&v104,
                                   0);
                Object = ObjectProperty;
                if ( ObjectProperty < 0 )
                {
                  if ( ObjectProperty != -1073741275 )
                  {
                    goto LABEL_121;
                  }
                }
                else if ( (_DWORD)Size == 17 && v105 == -1 )
                {
                  ++v65;
                }
                v67 = *(void ***)&DestinationString.Length;
              }
              *(_DWORD *)((char *)v64 + (_QWORD)v109) = v65;
            }
            Object = 0;
            *v10 = (v65 <= 0) - 1;
LABEL_121:
            CmpUnlockSiloKeyLockTracker(v64);
            PiDmObjectRelease(v64);
            CachedObjectPropertyData = -1073741802;
          }
          if ( Object != -1073741802 )
          {
            goto LABEL_24;
          }
          v6 = v108;
          v8 = (__int64)v111;
        }
LABEL_10:
        v7 = v110;
      }
      if ( (*(_DWORD *)(a6 + 72) & 0x10000) != 0 )
      {
        goto LABEL_204;
      }
      v15 = *(_QWORD *)(a6 + 48);
      Size = v15;
      *(_QWORD *)&DestinationString.Length = 0LL;
      if ( v15 )
      {
        v104 = *(_DWORD *)(a6 + 56);
        if ( !v104 )
        {
          v15 = 0LL;
        }
        Size = v15;
      }
      else
      {
        v104 = 0;
      }
      if ( v6 >= 7 || *(_QWORD *)(a6 + 24) )
      {
        goto LABEL_204;
      }
      v16 = *(void **)(a6 + 32);
      v109 = *(unsigned int **)(a6 + 64);
      v112 = *(_DWORD **)(a6 + 40);
      P = v16;
      if ( v6 == 3 )
      {
        v17 = &PiDmDeviceInterfaceManager;
      }
      else
      {
        v17 = 0LL;
        switch ( v6 )
        {
          case 1:
            v17 = (_ERESOURCE *)&PiDmDeviceManager;
            break;
          case 2:
            v17 = (_ERESOURCE *)&PiDmDeviceInstallerClassManager;
            break;
          case 4:
            v17 = (_ERESOURCE *)&PiDmDeviceInterfaceClassManager;
            break;
          case 5:
            v17 = (_ERESOURCE *)&PiDmDeviceContainerManager;
            break;
          case 6:
            v17 = (_ERESOURCE *)&PiDmDevicePanelManager;
            break;
        }
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(v17, 1u);
      Buffer[0] = &v115;
      v115 = 0LL;
      v116 = 0LL;
      v117 = 0LL;
      v118 = 0LL;
      v119 = 0LL;
      v120 = 0LL;
      v121 = 0LL;
      if ( !v7 )
      {
        goto LABEL_22;
      }
      Flink = (int)v17[2].SystemResourcesList.Flink;
      v20 = 0x7FFFLL;
      *(_QWORD *)&v116 = v7;
      HIDWORD(v116) = Flink;
      v21 = v7;
      while ( *v21 )
      {
        ++v21;
        if ( !--v20 )
        {
          goto LABEL_22;
        }
      }
      v73 = v7;
      if ( Flink == 3 )
      {
        if ( (unsigned __int16)(2 * (0x7FFF - v20)) <= 8u )
        {
          goto LABEL_22;
        }
        v73 = v7 + 4;
      }
      v75 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
      DWORD2(v116) = 0;
      v77 = v76 >> 1;
      if ( v76 >= 2u )
      {
        do
        {
          v78 = *v73++;
          --v77;
          if ( (unsigned int)v78 >= 0x61 )
          {
            if ( (unsigned int)v78 > 0x7A )
            {
              if ( v75 && (unsigned __int16)v78 >= 0xC0u )
              {
                LOWORD(v78) = *(_WORD *)(v75
                                       + 2
                                       * ((v78 & 0xF)
                                        + *(unsigned __int16 *)(v75
                                                              + 2LL
                                                              * (((unsigned __int8)v78 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v75 + 2 * (v78 >> 8))))))
                            + v78;
              }
            }
            else
            {
              LOWORD(v78) = v78 - 32;
            }
          }
          v74 = (unsigned __int16)v78 + 65599 * v74;
        }
        while ( v77 );
      }
      DWORD2(v116) = v74;
      v79 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)&v17[1], Buffer);
      if ( v79 )
      {
        v80 = *v79;
        if ( *v79 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v80 + 8));
          ExReleaseResourceLite(v17);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v81 = v108;
          v82 = 3;
          v83 = P;
          if ( v108 == 3 && *((_DWORD *)P + 4) == 2 )
          {
            v93 = *(_QWORD *)P - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
            if ( *(_QWORD *)P == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
            {
              v93 = *((_QWORD *)P + 1) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
            }
            if ( !v93 )
            {
              CachedObjectReference = PiDmObjectGetCachedObjectReference(
                                        3,
                                        v110,
                                        (struct _KTHREAD *)v80,
                                        (__int64)&DEVPKEY_Device_InstanceId,
                                        &DestinationString);
              v83 = P;
              if ( CachedObjectReference >= 0 )
              {
                v95 = *(void **)&DestinationString.Length;
                CachedObjectPropertyData = PiDmObjectGetCachedObjectPropertyData(
                                             *(_DWORD *)(*(_QWORD *)&DestinationString.Length + 28LL),
                                             *(unsigned __int16 **)(*(_QWORD *)&DestinationString.Length + 16LL),
                                             *(unsigned __int64 **)&DestinationString.Length,
                                             (__int64)P,
                                             v112,
                                             (GUID *)Size,
                                             v104,
                                             v109);
                PiDmObjectRelease(v95);
LABEL_199:
                PiDmObjectRelease((PVOID)v80);
                if ( CachedObjectPropertyData < 0
                  && CachedObjectPropertyData != -1073741772
                  && CachedObjectPropertyData != -1073741275
                  && CachedObjectPropertyData != -1073741789 )
                {
                  v6 = v108;
                  v8 = (__int64)v111;
LABEL_204:
                  v9 = 0;
                  if ( !*(_QWORD *)(a6 + 16) )
                  {
                    PiPnpRtlCacheObjectBaseKey(v8, v110, v6, (_QWORD *)(a6 + 16));
                  }
                  return v9;
                }
                goto LABEL_23;
              }
            }
          }
          switch ( v81 )
          {
            case 1u:
              v84 = &PiDmCachedDeviceKeys;
              v82 = 10;
              break;
            case 3u:
              v84 = &PiDmCachedDeviceInterfaceKeys;
              v82 = 1;
              break;
            case 5u:
              v84 = &PiDmCachedDeviceContainerKeys;
              break;
            default:
              goto LABEL_199;
          }
          for ( k = 0; ; ++k )
          {
            if ( k >= v82 )
            {
              goto LABEL_199;
            }
            v86 = v84[3 * k];
            if ( *((_DWORD *)v83 + 4) == v86->pid )
            {
              v87 = *v83 - *(_QWORD *)&v86->fmtid.Data1;
              if ( *v83 == *(_QWORD *)&v86->fmtid.Data1 )
              {
                v87 = v83[1] - *(_QWORD *)v86->fmtid.Data4;
              }
              if ( !v87 )
              {
                break;
              }
            }
          }
          PiDmObjectAcquireSharedLock((struct _KTHREAD *)v80);
          v88 = *(_DWORD *)(v80 + 24LL * k + 112);
          if ( v88 > 1 )
          {
            CachedObjectPropertyData = 0;
            DestinationString = 0LL;
            if ( v88 == 6 )
            {
              v89 = *(_DWORD *)(v80 + 24LL * k + 120);
              if ( v89 == 18 )
              {
                *v112 = 18;
                v90 = -1LL;
                while ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v80 + 24LL * k + 128) + 16LL) + 2 * v90++ + 2) != 0 )
                {
                  ;
                }
                v92 = 2 * v90 + 2;
                *v109 = v92;
                if ( v104 >= v92 )
                {
                  memmove((void *)Size, *(const void **)(*(_QWORD *)(v80 + 24LL * k + 128) + 16LL), v92);
                  goto LABEL_198;
                }
              }
              else
              {
                if ( v89 != 13 )
                {
                  CachedObjectPropertyData = -1073741595;
                  goto LABEL_198;
                }
                v97 = v104 < 0x10;
                *v112 = 13;
                *v109 = 16;
                if ( !v97 )
                {
                  RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(*(_QWORD *)(v80 + 24LL * k + 128) + 16LL));
                  CachedObjectPropertyData = RtlGUIDFromString(&DestinationString, (GUID *)Size);
                  goto LABEL_198;
                }
              }
            }
            else
            {
              v96 = v88 - 2;
              if ( !v96 )
              {
                CachedObjectPropertyData = -1073741275;
                goto LABEL_198;
              }
              v98 = v96 - 1;
              if ( v98 )
              {
                v100 = v98 - 1;
                if ( v100 )
                {
                  if ( v100 != 1 )
                  {
                    CachedObjectPropertyData = -1073741595;
                    goto LABEL_198;
                  }
                  *v112 = *(_DWORD *)(v80 + 24LL * k + 120);
                  v101 = *(_DWORD *)(v80 + 24LL * k + 124);
                  *v109 = v101;
                  if ( v104 >= v101 )
                  {
                    memmove((void *)Size, *(const void **)(v80 + 24LL * k + 128), v101);
                    goto LABEL_198;
                  }
                }
                else
                {
                  v97 = v104 < 0x10;
                  *v112 = 13;
                  *v109 = 16;
                  if ( !v97 )
                  {
                    *(_OWORD *)Size = *(_OWORD *)(v80 + 24LL * k + 120);
                    goto LABEL_198;
                  }
                }
              }
              else
              {
                *v112 = *(_DWORD *)(v80 + 24LL * k + 120);
                v99 = *(_DWORD *)(v80 + 24LL * k + 124);
                *v109 = v99;
                if ( v104 >= v99 )
                {
                  memmove((void *)Size, (const void *)(v80 + 8 * (3LL * k + 16)), v99);
                  goto LABEL_198;
                }
              }
            }
            CachedObjectPropertyData = -1073741789;
          }
LABEL_198:
          CmpUnlockSiloKeyLockTracker((signed __int64 *)v80);
          goto LABEL_199;
        }
      }
LABEL_22:
      ExReleaseResourceLite(v17);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      CachedObjectPropertyData = -1073741772;
LABEL_23:
      Object = CachedObjectPropertyData;
LABEL_24:
      *(_DWORD *)a6 = Object;
      return (unsigned int)-1073741536;
    }
    if ( (*(_DWORD *)(a6 + 72) & 0x10000) != 0 )
    {
      return v9;
    }
    if ( *(int *)a6 >= 0 )
    {
      *(_QWORD *)&DestinationString.Length = 0LL;
      v104 = 0;
      P = 0LL;
      LODWORD(Size) = 0;
      if ( !*(_QWORD *)(a6 + 24) )
      {
        switch ( (_DWORD)a3 )
        {
          case 1:
            v26 = 10;
            v111 = &dword_1400013BC;
            v27 = &PiDmCachedDeviceKeys;
            v28 = byte_1400013B8;
LABEL_36:
            v29 = *(_QWORD *)(a6 + 32);
            v30 = 0;
            v109 = (unsigned int *)v28;
            while ( 1 )
            {
              if ( v30 >= v26 )
              {
                return 0;
              }
              v31 = v27[3 * v30];
              if ( *(_DWORD *)(v29 + 16) == v31->pid )
              {
                v38 = *(_QWORD *)v29 - *(_QWORD *)&v31->fmtid.Data1;
                if ( *(_QWORD *)v29 == *(_QWORD *)&v31->fmtid.Data1 )
                {
                  v38 = *(_QWORD *)(v29 + 8) - *(_QWORD *)v31->fmtid.Data4;
                }
                if ( !v38 )
                {
                  break;
                }
              }
              ++v30;
            }
            v39 = *(int **)(a6 + 48);
            v40 = **(_DWORD **)(a6 + 64);
            v41 = **(_DWORD **)(a6 + 40);
            if ( (int)PiDmGetObject(v6, v110, &DestinationString) < 0 )
            {
              return 0;
            }
            v42 = *(signed __int64 **)&DestinationString.Length;
            KsepCacheLock(*(struct _KTHREAD **)&DestinationString.Length);
            v43 = 3LL * v30;
            Buffer[0] = v43;
            v44 = v42[3 * v30 + 14];
            if ( v44 < 2 )
            {
              PiDmCacheDataEncode(v41, v39, v40, v109[2 * v43], v111[2 * v43], (__int64)&v42[v43 + 14]);
              v45 = v44 == 0;
            }
            else
            {
              v45 = 0;
            }
            CmpUnlockSiloKeyLockTracker(v42);
            if ( v45 )
            {
              v46 = PnpGetObjectProperty(
                      'ZpnP',
                      v40,
                      (__int64)v110,
                      v108,
                      0LL,
                      0LL,
                      v29,
                      (int *)&v104,
                      &P,
                      &Size,
                      0x10000);
              v47 = P;
              if ( v46 == -1073741275 )
              {
                v104 = 0;
                if ( P )
                {
                  ExFreePoolWithTag(P, 'ZpnP');
                  v47 = 0LL;
                }
                v71 = 0;
              }
              else
              {
                if ( v46 < 0 )
                {
LABEL_69:
                  KsepCacheLock((struct _KTHREAD *)v42);
                  PiDmCacheDataFree((__int64)&v42[Buffer[0] + 14]);
                  CmpUnlockSiloKeyLockTracker(v42);
                  goto LABEL_70;
                }
                v71 = Size;
              }
              if ( v71 != v40 || v104 != v41 )
              {
                goto LABEL_69;
              }
              if ( v47 )
              {
                if ( !v39 )
                {
                  goto LABEL_69;
                }
              }
              else if ( v39 )
              {
                goto LABEL_69;
              }
              if ( !v71 )
              {
LABEL_70:
                if ( v47 )
                {
                  ExFreePoolWithTag(v47, 'ZpnP');
                }
                goto LABEL_72;
              }
              if ( v47 )
              {
                if ( memcmp(v47, v39, v71) )
                {
                  goto LABEL_69;
                }
                goto LABEL_70;
              }
            }
LABEL_72:
            v48 = v42;
            goto LABEL_73;
          case 3:
            v26 = 1;
            v111 = &dword_1400014AC;
            v27 = &PiDmCachedDeviceInterfaceKeys;
            v28 = byte_1400014A8;
            goto LABEL_36;
          case 5:
            v26 = 3;
            v111 = &dword_14000172C;
            v27 = &PiDmCachedDeviceContainerKeys;
            v28 = byte_140001728;
            goto LABEL_36;
        }
      }
      return 0;
    }
    if ( *(_DWORD *)a6 != -1073741275 )
    {
      return 0;
    }
    *(_QWORD *)&DestinationString.Length = 0LL;
    v104 = 0;
    P = 0LL;
    LODWORD(Size) = 0;
    if ( *(_QWORD *)(a6 + 24) )
    {
      return 0;
    }
    switch ( (_DWORD)a3 )
    {
      case 1:
        v49 = &PiDmCachedDeviceKeys;
        v50 = 10;
        break;
      case 3:
        v49 = &PiDmCachedDeviceInterfaceKeys;
        v50 = 1;
        break;
      case 5:
        v49 = &PiDmCachedDeviceContainerKeys;
        v50 = 3;
        break;
      default:
        return 0;
    }
    v51 = *(_QWORD *)(a6 + 32);
    for ( m = 0; ; ++m )
    {
      if ( m >= v50 )
      {
        return 0;
      }
      v53 = v49[3 * m];
      if ( *(_DWORD *)(v51 + 16) == v53->pid )
      {
        v54 = *(_QWORD *)v51 - *(_QWORD *)&v53->fmtid.Data1;
        if ( *(_QWORD *)v51 == *(_QWORD *)&v53->fmtid.Data1 )
        {
          v54 = *(_QWORD *)(v51 + 8) - *(_QWORD *)v53->fmtid.Data4;
        }
        if ( !v54 )
        {
          break;
        }
      }
    }
    if ( (int)PiDmGetObject(v6, v7, &DestinationString) < 0 )
    {
      return 0;
    }
    v55 = *(signed __int64 **)&DestinationString.Length;
    KsepCacheLock(*(struct _KTHREAD **)&DestinationString.Length);
    v56 = v55[3 * m + 14];
    v57 = &v55[3 * m];
    if ( !v56 || (v58 = 0, v56 == 1) )
    {
      *((_DWORD *)v57 + 28) = 2;
      v58 = v56 == 0;
    }
    CmpUnlockSiloKeyLockTracker(v55);
    if ( !v58 )
    {
LABEL_95:
      v48 = v55;
LABEL_73:
      PiDmObjectRelease(v48);
      return 0;
    }
    v59 = PnpGetObjectProperty('ZpnP', 0, (__int64)v110, v108, 0LL, 0LL, v51, (int *)&v104, &P, &Size, 0x10000);
    v60 = P;
    if ( v59 == -1073741275 )
    {
      v104 = 0;
      if ( P )
      {
        ExFreePoolWithTag(P, 'ZpnP');
        v60 = 0LL;
      }
      v102 = 0;
    }
    else
    {
      if ( v59 < 0 )
      {
LABEL_93:
        KsepCacheLock((struct _KTHREAD *)v55);
        PiDmCacheDataFree((__int64)(v57 + 14));
        CmpUnlockSiloKeyLockTracker(v55);
        if ( v60 )
        {
          ExFreePoolWithTag(v60, 'ZpnP');
        }
        goto LABEL_95;
      }
      v102 = Size;
    }
    if ( !v104 && !v102 && !v60 )
    {
      goto LABEL_95;
    }
    goto LABEL_93;
  }
  v32 = a4 - 3;
  if ( !v32 )
  {
    if ( (_DWORD)a3 != 7 )
    {
      return v9;
    }
    if ( a5 != 1 )
    {
      if ( *(_QWORD *)(a6 + 8) == 1LL )
      {
        if ( *(int *)a6 < 0 )
        {
          PiDrvDbUnmountNode(a2);
        }
        else
        {
          *(_BYTE *)(a6 + 32) = 1;
        }
        *(_QWORD *)(a6 + 8) = 0LL;
      }
      return v9;
    }
    ObjectList = PiDrvDbMountNode(a2);
    v9 = ObjectList;
    if ( ObjectList >= 0 )
    {
      *(_QWORD *)(a6 + 8) = 1LL;
      return v9;
    }
    goto LABEL_246;
  }
  v33 = v32 - 1;
  if ( !v33 )
  {
    if ( (_DWORD)a3 == 7 )
    {
      if ( a5 == 1 )
      {
        v66 = PiDrvDbUnmountNode(a2);
        v9 = v66;
        if ( v66 < 0 )
        {
          *(_DWORD *)a6 = v66;
          return (unsigned int)-1073741536;
        }
      }
      else if ( *(_DWORD *)a6 == -1073741772 )
      {
        v9 = -1073741536;
        *(_DWORD *)a6 = 0;
      }
    }
    return v9;
  }
  v34 = v33 - 1;
  if ( !v34 )
  {
    if ( a5 != 1 || (*(_DWORD *)(a6 + 56) & 0x10000) != 0 )
    {
      return v9;
    }
    if ( (int)a3 >= 7 )
    {
      return 0;
    }
    v103 = *(_WORD **)(a6 + 32);
    Buffer[0] = *(_QWORD *)(a6 + 16);
    Buffer[1] = *(_QWORD *)(a6 + 24);
    ObjectList = PiDmGetObjectList(
                   a3,
                   (__int64)PiDmPnpObjectMatchCallback,
                   (__int64)Buffer,
                   v103,
                   *(_DWORD *)(a6 + 40),
                   *(_DWORD **)(a6 + 48));
    if ( ObjectList == -1073741802 )
    {
      return 0;
    }
LABEL_246:
    *(_DWORD *)a6 = ObjectList;
    return (unsigned int)-1073741536;
  }
  if ( v34 != 4 )
  {
    return v9;
  }
  if ( a5 != 1 )
  {
    if ( *(int *)a6 < 0 )
    {
      return v9;
    }
    PiDmObjectUpdateCachedObjectProperty(
      a3,
      a2,
      a3,
      *(_QWORD *)(a6 + 24),
      *(_QWORD *)(a6 + 32),
      *(_DWORD *)(a6 + 40),
      *(int **)(a6 + 48),
      *(_DWORD *)(a6 + 56));
    return 0;
  }
  v9 = 0;
  if ( (*(_DWORD *)(a6 + 60) & 0x20000) != 0 )
  {
    goto LABEL_58;
  }
  v35 = *(_DWORD *)(a6 + 56);
  Pool2 = 0LL;
  v104 = 0;
  LODWORD(Size) = 0;
  if ( v35 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v35, 'GpnP');
    if ( !Pool2 )
    {
      return v9;
    }
    v6 = v108;
  }
  v37 = PnpGetObjectProperty(
          *(__int64 *)&PiPnpRtlCtx,
          (__int64)v110,
          v6,
          *(void **)(a6 + 16),
          *(_QWORD *)(a6 + 24),
          *(_QWORD *)(a6 + 32),
          &v104,
          Pool2,
          *(_DWORD *)(a6 + 56),
          (__int64)&Size,
          0);
  if ( v37 < 0 )
  {
    goto LABEL_255;
  }
  if ( v104 != *(_DWORD *)(a6 + 40) || (_DWORD)Size != *(_DWORD *)(a6 + 56) )
  {
    goto LABEL_53;
  }
  if ( memcmp(Pool2, *(const void **)(a6 + 48), (unsigned int)Size) )
  {
LABEL_255:
    if ( v37 != -1073741275 || *(_DWORD *)(a6 + 40) || *(_DWORD *)(a6 + 56) )
    {
LABEL_53:
      v9 = 0;
      goto LABEL_54;
    }
  }
  *(_DWORD *)a6 = v37;
  v9 = -1073741536;
LABEL_54:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'GpnP');
  }
  if ( !v9 )
  {
    v6 = v108;
    v7 = v110;
    v8 = (__int64)v111;
LABEL_58:
    if ( !*(_QWORD *)(a6 + 16) )
    {
      PiPnpRtlCacheObjectBaseKey(v8, v7, v6, (_QWORD *)(a6 + 16));
    }
  }
  return v9;
}
