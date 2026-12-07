/*
 * XREFs of PiDmObjectProcessPropertyChange
 * Callers:
 *     PiPnpRtlObjectEventWorker
 * Callees:
 *     CmpUnlockSiloKeyLockTracker
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KsepCacheLock
 *     memcmp
 *     PiDmCacheDataDecode
 *     PiDmCacheDataEncode
 *     PiDmCacheDataFree
 *     PiDmGetCachedKeyIndex
 *     PiDmGetObject
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmObjectRelease
 *     PnpGetObjectProperty
 */

void __fastcall PiDmObjectProcessPropertyChange(
        unsigned int a1,
        unsigned __int16 *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6)
{
  signed __int64 *v6; // rbx
  _BYTE *v7; // r14
  int v8; // r13d
  unsigned int v10; // ecx
  DEVPROPKEY **v11; // rcx
  unsigned int v12; // r9d
  __int64 *v13; // r12
  unsigned int v14; // ecx
  char *v15; // rsi
  unsigned int CachedKeyIndex; // eax
  __int64 v17; // rdi
  unsigned int v18; // r9d
  __int64 v19; // rcx
  int ReferencedObjectFromProperty; // eax
  __int64 v21; // rdi
  int v22; // eax
  int v23; // eax
  PVOID v24; // rdi
  int Object; // esi
  __int64 v26; // r15
  int ObjectProperty; // eax
  char *v28; // rdi
  char *v29; // rdi
  int v30; // eax
  unsigned int v31; // edi
  _BYTE *Pool2; // rax
  unsigned int v33; // r9d
  unsigned int i; // edx
  __int64 v35; // rdi
  __int64 v36; // r8
  __int64 v37; // [rsp+68h] [rbp-39h] BYREF
  __int64 v38; // [rsp+70h] [rbp-31h] BYREF
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp-29h] BYREF
  PVOID P; // [rsp+80h] [rbp-21h]
  __int64 v41; // [rsp+88h] [rbp-19h] BYREF
  int *v42; // [rsp+90h] [rbp-11h]
  char *v43; // [rsp+98h] [rbp-9h]
  ULONG_PTR BugCheckParameter2[9]; // [rsp+A0h] [rbp-1h] BYREF
  PVOID v47; // [rsp+108h] [rbp+67h] BYREF
  char v48; // [rsp+110h] [rbp+6Fh]

  v47 = a3;
  NumberOfBytes = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  LODWORD(v38) = 0;
  v8 = 0;
  v37 = 0LL;
  v41 = 0LL;
  BugCheckParameter2[0] = 0LL;
  *a6 = 0;
  if ( a4 )
  {
    return;
  }
  v10 = a1 - 1;
  if ( v10 )
  {
    v14 = v10 - 2;
    if ( v14 )
    {
      if ( v14 != 2 )
      {
        return;
      }
      v12 = 3;
      v42 = &dword_14000172C;
      v11 = &PiDmCachedDeviceContainerKeys;
      v15 = byte_140001728;
      v13 = &qword_140001730;
    }
    else
    {
      v12 = 1;
      v42 = &dword_1400014AC;
      v11 = &PiDmCachedDeviceInterfaceKeys;
      v15 = byte_1400014A8;
      v13 = qword_1400014B0;
    }
    v43 = v15;
  }
  else
  {
    v42 = &dword_1400013BC;
    v11 = &PiDmCachedDeviceKeys;
    v43 = byte_1400013B8;
    v12 = 10;
    v13 = &qword_1400013C0;
  }
  CachedKeyIndex = PiDmGetCachedKeyIndex((__int64)v11, v12, a5);
  v17 = CachedKeyIndex;
  if ( CachedKeyIndex >= v18 )
  {
    return;
  }
  Object = 0;
  v48 = 0;
  if ( !a3 )
  {
    Object = PiDmGetObject(a1, a2, &v47);
    if ( Object < 0 )
    {
      return;
    }
    v48 = 1;
  }
  v26 = 3 * v17;
  P = 0LL;
  if ( LODWORD(v13[3 * v17]) == 1 )
  {
    ObjectProperty = PnpGetObjectProperty(
                       'ZpnP',
                       16,
                       (__int64)a2,
                       a1,
                       0LL,
                       0LL,
                       a5,
                       (int *)&v37,
                       (PVOID *)&v41,
                       &v38,
                       0x10000);
    v7 = (_BYTE *)v41;
    Object = ObjectProperty;
    if ( ObjectProperty == -1073741275 )
    {
      Object = 0;
      LODWORD(v37) = 0;
      HIDWORD(NumberOfBytes) = 0;
    }
    else
    {
      HIDWORD(NumberOfBytes) = v38;
    }
  }
  v28 = (char *)v47;
  KsepCacheLock((struct _KTHREAD *)v47);
  v29 = &v28[8 * v26 + 112];
  v38 = (__int64)v29;
  if ( *(_DWORD *)v29 )
  {
    if ( *(_DWORD *)v29 != 1 && Object >= 0 && LODWORD(v13[v26]) )
    {
      v30 = PiDmCacheDataDecode(v29, (_DWORD *)&v37 + 1, 0LL, 0, (unsigned int *)&NumberOfBytes);
      Object = v30;
      if ( v30 == -1073741275 )
      {
        Object = 0;
        if ( (_DWORD)v37 )
        {
          goto LABEL_65;
        }
        goto LABEL_57;
      }
      if ( (int)(v30 + 0x80000000) >= 0 && v30 != -1073741789 )
      {
        goto LABEL_64;
      }
      v31 = NumberOfBytes;
      if ( (_DWORD)NumberOfBytes )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'ZpnP');
        P = Pool2;
        if ( !Pool2 )
        {
          v8 = HIDWORD(v37);
          Object = -1073741670;
          v29 = (char *)v38;
          goto LABEL_65;
        }
      }
      else
      {
        Pool2 = 0LL;
      }
      v33 = v31;
      v29 = (char *)v38;
      Object = PiDmCacheDataDecode((_DWORD *)v38, (_DWORD *)&v37 + 1, Pool2, v33, (unsigned int *)&NumberOfBytes);
      if ( Object >= 0 )
      {
        v8 = HIDWORD(v37);
        if ( HIDWORD(v37) == (_DWORD)v37
          && (_DWORD)NumberOfBytes == HIDWORD(NumberOfBytes)
          && (!(_DWORD)NumberOfBytes || !memcmp(P, v7, (unsigned int)NumberOfBytes)) )
        {
LABEL_57:
          *a6 = 1;
          goto LABEL_58;
        }
      }
      else
      {
LABEL_64:
        v8 = HIDWORD(v37);
      }
    }
LABEL_65:
    PiDmCacheDataFree((__int64)v29);
    if ( Object >= 0 && LODWORD(v13[v26]) == 1 && !v42[2 * v26] )
    {
      Object = PiDmCacheDataEncode(v37, (int *)v7, HIDWORD(NumberOfBytes), *(_DWORD *)&v43[8 * v26], 0, (__int64)v29);
    }
    goto LABEL_58;
  }
  if ( LODWORD(v13[v26]) )
  {
    goto LABEL_65;
  }
LABEL_58:
  v24 = v47;
  CmpUnlockSiloKeyLockTracker((signed __int64 *)v47);
  if ( LODWORD(v13[v26]) && !*a6 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 3 )
      {
        goto LABEL_27;
      }
      v35 = 7LL * i;
      v36 = PiDmAggregatedBooleanDefs[v35 + 1];
      if ( *(_DWORD *)(v36 + 16) == *(_DWORD *)(a5 + 16) )
      {
        v19 = *(_QWORD *)v36 - *(_QWORD *)a5;
        if ( *(_QWORD *)v36 == *(_QWORD *)a5 )
        {
          v19 = *(_QWORD *)(v36 + 8) - *(_QWORD *)(a5 + 8);
        }
        if ( !v19 && a1 == LODWORD(PiDmAggregatedBooleanDefs[v35]) )
        {
          break;
        }
      }
    }
    if ( &PiDmAggregatedBooleanDefs[v35] )
    {
      ReferencedObjectFromProperty = PiDmGetReferencedObjectFromProperty(
                                       a1,
                                       a2,
                                       (struct _KTHREAD *)v47,
                                       a5,
                                       PiDmAggregatedBooleanDefs[v35 + 2],
                                       PiDmAggregatedBooleanDefs[v35 + 3],
                                       BugCheckParameter2);
      v6 = (signed __int64 *)BugCheckParameter2[0];
      if ( ReferencedObjectFromProperty >= 0 )
      {
        v21 = PiDmAggregatedBooleanDefs[v35 + 6];
        KsepCacheLock((struct _KTHREAD *)BugCheckParameter2[0]);
        if ( Object < 0 || (v22 = *(_DWORD *)((char *)v6 + v21), v22 == 0x80000000) )
        {
          *(_DWORD *)((char *)v6 + v21) = 0x80000000;
          goto LABEL_26;
        }
        if ( v8 == 17 )
        {
          if ( *(_BYTE *)P == 0xFF )
          {
            if ( (_DWORD)v37 == 17 && *v7 )
            {
              goto LABEL_26;
            }
            v23 = v22 - 1;
LABEL_25:
            *(_DWORD *)((char *)v6 + v21) = v23;
            goto LABEL_26;
          }
          if ( *(_BYTE *)P )
          {
LABEL_26:
            CmpUnlockSiloKeyLockTracker(v6);
            goto LABEL_27;
          }
        }
        if ( (_DWORD)v37 != 17 || *v7 != 0xFF )
        {
          goto LABEL_26;
        }
        v23 = v22 + 1;
        goto LABEL_25;
      }
    }
LABEL_27:
    v24 = v47;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'ZpnP');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'ZpnP');
  }
  if ( v6 )
  {
    PiDmObjectRelease(v6);
  }
  if ( v48 )
  {
    PiDmObjectRelease(v24);
  }
}
