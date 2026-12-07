/*
 * XREFs of HalpDmaAllocateChildAdapterV3
 * Callers:
 *     HalGetAdapterV3
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalJoinDmaDomain
 *     HalpDmaAllocateDeviceCreationConfigurations
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaFindAdapterByDeviceId
 *     HalpDmaFreeDeviceCreationConfigurations
 *     HalpDmaGetDefaultRemappingDomainPolicy
 *     HalpDmaGetIommuInterface
 *     HalpDmaIsThinDmaCapable
 *     HalpDmaIsThinDmarCapable
 *     HalpIommuCheckExceptionList
 *     HalpIommuGetSecurityPolicy
 *     IidCloneDeviceId
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByPointer
 *     ZwClose
 */

PHYSICAL_ADDRESS *__fastcall HalpDmaAllocateChildAdapterV3(
        unsigned int a1,
        LONG a2,
        unsigned int a3,
        char a4,
        char a5,
        char a6,
        char a7,
        int a8,
        PHYSICAL_ADDRESS a9,
        ULONG a10,
        char a11,
        char a12,
        struct _NAMED_PIPE_CREATE_PARAMETERS *a13,
        char a14,
        ULONG *a15)
{
  PHYSICAL_ADDRESS *v15; // rbx
  _QWORD *v16; // r13
  char v17; // r15
  ULONG v18; // edi
  _BYTE *v19; // r8
  int SecurityPolicy; // r12d
  __int64 v21; // rsi
  int IommuInterface; // eax
  int v23; // eax
  __int64 v24; // rdx
  ULONG v25; // eax
  size_t v26; // rbx
  size_t v27; // r8
  char v28; // r14
  void *v29; // rax
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rdx
  __int64 v32; // rsi
  int LocalScatterPool; // eax
  ULONG LowPart; // ecx
  char v35; // al
  _OWORD *v36; // rdx
  int v37; // eax
  __int64 *AdapterByDeviceId; // rsi
  int v39; // edi
  ULONG v40; // eax
  __int64 QuadPart; // rcx
  _DWORD *v42; // rcx
  BOOL DefaultRemappingDomainPolicy; // r15d
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rcx
  int v49; // eax
  struct _KLOCK_ENTRIES *v50; // r9
  AutoBoost *v51; // rax
  AutoBoost *v52; // r14
  char v53; // dl
  __int64 v54; // rcx
  __int64 *v55; // rax
  int v57; // [rsp+28h] [rbp-E0h]
  _BYTE *v58; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *v59; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+70h] [rbp-98h]
  PVOID Object; // [rsp+78h] [rbp-90h] BYREF
  __int64 v62; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v63[2]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE *v64; // [rsp+90h] [rbp-78h]
  _BYTE *v65; // [rsp+98h] [rbp-70h]
  int v66; // [rsp+A0h] [rbp-68h]
  int v67; // [rsp+A4h] [rbp-64h]
  __int128 v68; // [rsp+A8h] [rbp-60h]
  char v69[8]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v70; // [rsp+C0h] [rbp-48h]
  char v75; // [rsp+1C0h] [rbp+B8h]

  v62 = 0LL;
  v15 = 0LL;
  v63[1] = 0;
  v16 = 0LL;
  v67 = 0;
  Object = 0LL;
  v59 = 0LL;
  memset_0(v69, 0, 0x50uLL);
  v17 = a11;
  v18 = a10;
  if ( a12 && (a11 || a10 != 3) )
  {
    return v15;
  }
  v75 = 0;
  SecurityPolicy = HalpIommuGetSecurityPolicy();
  v68 = 0LL;
  v63[0] = 48;
  v64 = v19;
  v66 = 528;
  v65 = v19;
  if ( a5 == (_BYTE)v19 )
  {
    v21 = (unsigned int)(24 * a8 + 24) + 656LL;
    LODWORD(v60) = 24 * a8 + 24;
  }
  else
  {
    LODWORD(v60) = (_DWORD)v19;
    v21 = 656LL;
  }
  if ( !a13 && a10 )
  {
    if ( !a11 )
    {
      return v15;
    }
    if ( a10 == 2 )
    {
      v18 = (unsigned int)v19;
      v58 = v19;
      goto LABEL_28;
    }
    if ( SecurityPolicy == 1 )
    {
      return v15;
    }
  }
  v58 = v19;
  if ( !a10 || !a13 )
  {
LABEL_28:
    v26 = (size_t)&v58[v21];
    if ( (int)ObCreateObjectEx(
                0,
                HalpDmaAdapterObjectType,
                v63,
                0,
                v57,
                (int)v21 + (int)v58,
                (int)v19,
                (int)v19,
                &Object,
                v19) < 0 )
    {
      goto LABEL_40;
    }
    v27 = v26;
    v15 = (PHYSICAL_ADDRESS *)Object;
    memset_0(Object, 0, v27);
    if ( ObReferenceObjectByPointer(v15, 0x20000u, HalpDmaAdapterObjectType, 0) < 0
      || (int)ObInsertObjectEx(v15, 0LL, 0x20000, 0, 0, 0LL, &v62) < 0 )
    {
      goto LABEL_40;
    }
    ZwClose((HANDLE)v62);
    v28 = 0;
    v15[1].QuadPart = (LONGLONG)&HalpDmaOperationsV3;
    BYTE1(v15[19].LowPart) = a6;
    v29 = &MasterAdapter24V3;
    v15->LowPart = 42991617;
    if ( a3 >= 0x20 )
    {
      v29 = &MasterAdapterV3;
    }
    v15[16].QuadPart = 0LL;
    v15[17].QuadPart = 0LL;
    v15[2].LowPart = 1634550856;
    LOBYTE(v15[19].LowPart) = 0;
    v15[20].QuadPart = (LONGLONG)v29;
    if ( a3 < 0x40 )
    {
      v30 = (1LL << a3) - 1;
    }
    else
    {
      v30 = -1LL;
    }
    v15[18].QuadPart = v30;
    v31 = qword_140FBE4F0;
    if ( a3 >= 0x20 )
    {
      v31 = qword_140FBE5D0;
    }
    if ( v30 < v31 )
    {
LABEL_39:
      ObfDereferenceObject(v15);
LABEL_40:
      v15 = 0LL;
      goto LABEL_104;
    }
    v32 = (unsigned int)v60;
    v15[40].QuadPart = 0LL;
    BYTE2(v15[43].u.LowPart) = 0;
    v15[25].QuadPart = (LONGLONG)&v15[24];
    v15[24].QuadPart = (LONGLONG)&v15[24];
    v15[23].QuadPart = 0LL;
    LOBYTE(v15[28].LowPart) = 0;
    v15[29].LowPart = a1;
    BYTE2(v15[55].u.LowPart) = a4;
    BYTE5(v15[55].QuadPart) = a7;
    v15[57] = a9;
    BYTE1(v15[55].LowPart) = a5;
    v15[48].LowPart = -1;
    v15[56].LowPart = a3;
    v15[79].LowPart = v32;
    v15[19].HighPart = 3;
    v15[78].LowPart = 0;
    v15[71].QuadPart = 0LL;
    v15[73].QuadPart = (LONGLONG)&v15[72];
    v15[72].QuadPart = (LONGLONG)&v15[72];
    LOBYTE(v15[74].LowPart) = 0;
    v15[77].LowPart = 0;
    BYTE4(v15[78].QuadPart) = a12;
    v15[62].QuadPart = (LONGLONG)IoFreeAdapterChannelV3Passive;
    v15[63].QuadPart = (LONGLONG)v15;
    v15[60].QuadPart = 0LL;
    if ( a1 )
    {
      if ( a4 )
      {
        LocalScatterPool = HalpDmaAllocateLocalScatterPool(v15, a1);
      }
      else
      {
        LocalScatterPool = HalpDmaAllocateLocalContiguousPool((__int64)v15, a1);
      }
      if ( LocalScatterPool < 0 )
      {
        goto LABEL_39;
      }
      LowPart = v15[29].LowPart;
      v35 = 0;
    }
    else
    {
      v15[29].LowPart = 0;
      LowPart = 0;
      v35 = 1;
    }
    BYTE1(v15[43].LowPart) = v35;
    *a15 = LowPart;
    v15[31].HighPart = a2;
    v15[65].LowPart = 0;
    v15[66].QuadPart = (LONGLONG)a13;
    if ( v58 )
    {
      v36 = (_OWORD *)((char *)&v15[82] + v32);
      v15[67].QuadPart = (LONGLONG)v36;
      if ( v75 )
      {
        v37 = guard_dispatch_icall_no_overrides(v70, v58, (char *)&v15[82] + v32, 0LL);
      }
      else
      {
        v37 = IidCloneDeviceId(0LL, v36, (size_t)v58);
      }
      if ( v37 >= 0 )
      {
        AdapterByDeviceId = HalpDmaFindAdapterByDeviceId(v15[67].QuadPart);
        if ( AdapterByDeviceId )
        {
          if ( (struct _NAMED_PIPE_CREATE_PARAMETERS *)AdapterByDeviceId[66] == a13 )
          {
            ObfDereferenceObject(AdapterByDeviceId);
          }
          else
          {
            v51 = (AutoBoost *)KeAbPreAcquire((__int64)(AdapterByDeviceId + 40), 0LL, 0LL, v50);
            v52 = v51;
            if ( _interlockedbittestandset64((volatile signed __int32 *)AdapterByDeviceId + 80, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(
                (unsigned __int64 *)AdapterByDeviceId + 40,
                v51,
                (struct _KTHREAD *)(AdapterByDeviceId + 40));
            }
            v53 = 1;
            if ( v52 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v52, (void *)1);
              }
              else
              {
                *((_BYTE *)v52 + 10) = 1;
              }
            }
            v17 = a11;
            v28 = v53;
          }
        }
        if ( !v18 )
        {
          goto LABEL_56;
        }
        if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(v15[67].QuadPart, 0LL) )
        {
          if ( !v17 )
          {
            goto LABEL_63;
          }
          goto LABEL_56;
        }
        goto LABEL_66;
      }
      v15[67].QuadPart = 0LL;
      if ( !a11 )
      {
        goto LABEL_104;
      }
      if ( v18 == 2 )
      {
        AdapterByDeviceId = 0LL;
        goto LABEL_56;
      }
      if ( SecurityPolicy == 1 )
      {
        goto LABEL_104;
      }
    }
    AdapterByDeviceId = 0LL;
    if ( !v18 )
    {
      goto LABEL_56;
    }
LABEL_66:
    QuadPart = v15[67].QuadPart;
    if ( !QuadPart || HalpIommuCheckExceptionList(QuadPart) )
    {
      goto LABEL_56;
    }
    DefaultRemappingDomainPolicy = HalpDmaGetDefaultRemappingDomainPolicy(v42);
    v46 = HalpDmaAllocateDeviceCreationConfigurations(v45, v44, (__int64)a13, DefaultRemappingDomainPolicy, a12, &v59);
    v16 = v59;
    if ( v46 >= 0 )
    {
      v46 = guard_dispatch_icall_no_overrides(v15[66].QuadPart, v59, &v15[68]);
      if ( v46 >= 0 )
      {
        goto LABEL_77;
      }
    }
    if ( a13 )
    {
      if ( DefaultRemappingDomainPolicy )
      {
        if ( v16 )
        {
          HalpDmaFreeDeviceCreationConfigurations(v16);
          v59 = 0LL;
        }
        v49 = HalpDmaAllocateDeviceCreationConfigurations(v48, v47, (__int64)a13, 0, a12, &v59);
        v16 = v59;
        if ( v49 < 0 )
        {
          goto LABEL_92;
        }
        v46 = guard_dispatch_icall_no_overrides(v15[66].QuadPart, v59, &v15[68]);
      }
      if ( v46 >= 0 )
      {
LABEL_77:
        v15[65].LowPart = v18;
        goto LABEL_56;
      }
    }
LABEL_92:
    if ( !a11 )
    {
      goto LABEL_63;
    }
    if ( v18 != 2 )
    {
      v39 = SecurityPolicy;
      if ( SecurityPolicy == 1 )
      {
        goto LABEL_63;
      }
      goto LABEL_57;
    }
LABEL_56:
    v39 = SecurityPolicy;
LABEL_57:
    v15[64].QuadPart = 0LL;
    if ( (int)HalJoinDmaDomain((__int64)v15, (__int64 *)0xFFFFFFFFFFFFFFFFLL) >= 0
      || (v40 = v15[65].LowPart) != 0
      && a11
      && (v40 == 2 || v39 != 1)
      && (v15[65].LowPart = 0, (int)HalJoinDmaDomain((__int64)v15, (__int64 *)0xFFFFFFFFFFFFFFFFLL) >= 0) )
    {
      if ( AdapterByDeviceId && v28 )
      {
        *((_BYTE *)AdapterByDeviceId + 346) = 1;
      }
      *(_QWORD *)(v15[64].QuadPart + 56) = v15;
      goto LABEL_100;
    }
LABEL_63:
    ObfDereferenceObject(v15);
    v15 = 0LL;
LABEL_100:
    if ( v28 )
    {
      if ( (_InterlockedExchangeAdd64(AdapterByDeviceId + 40, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(AdapterByDeviceId + 40);
      }
      KeAbPostRelease((ULONG_PTR)(AdapterByDeviceId + 40));
      ObfDereferenceObject(AdapterByDeviceId);
    }
LABEL_104:
    if ( !v75 )
    {
      goto LABEL_106;
    }
    goto LABEL_105;
  }
  IommuInterface = HalpDmaGetIommuInterface(a13, (__int64)v69);
  v19 = 0LL;
  if ( IommuInterface < 0 )
  {
    if ( !a11 )
    {
      return v15;
    }
    if ( a10 == 2 )
    {
      v18 = 0;
    }
    else if ( SecurityPolicy == 1 )
    {
      return v15;
    }
    goto LABEL_28;
  }
  v75 = 1;
  v23 = guard_dispatch_icall_no_overrides(v70, 0LL, 0LL, &v58);
  v19 = 0LL;
  if ( v23 == -1073741789 && v58 )
  {
    goto LABEL_28;
  }
  if ( a11 && (a10 == 2 || SecurityPolicy != 1) )
  {
    v58 = 0LL;
    v25 = 0;
    if ( a10 != 2 )
    {
      v25 = a10;
    }
    v18 = v25;
    goto LABEL_28;
  }
LABEL_105:
  guard_dispatch_icall_no_overrides(v70, v24, v19);
LABEL_106:
  if ( v16 )
  {
    HalpDmaFreeDeviceCreationConfigurations(v16);
  }
  if ( v15 )
  {
    if ( HalpDmaIsThinDmarCapable((__int64)v15) )
    {
      v55 = &HalpDmaOperationsThinRemap;
LABEL_114:
      v15[1].QuadPart = (LONGLONG)v55;
      return v15;
    }
    if ( HalpDmaIsThinDmaCapable(v54) )
    {
      v55 = &HalpDmaOperationsThin;
      goto LABEL_114;
    }
  }
  return v15;
}
