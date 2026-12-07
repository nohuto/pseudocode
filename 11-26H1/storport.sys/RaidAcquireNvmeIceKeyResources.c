/*
 * XREFs of RaidAcquireNvmeIceKeyResources
 * Callers:
 *     RaUnitStartIo
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     RaidAllocatePool
 *     RaidGetNvmeIceKeyIndex
 *     RaidUnitProcessBusyRequest
 *     StorEtwNVMeICEInterfaceEvent2
 *     StorpTelemetryNvmeIceKeySlotFull
 *     WPP_SF_q
 *     WPP_SF_qLL
 */

__int64 __fastcall RaidAcquireNvmeIceKeyResources(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v4; // r15
  __int64 v6; // rcx
  unsigned int AdapterCryptoEngineExtension; // ebx
  ULONG_PTR v8; // r14
  __int64 v9; // r12
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rdx
  LONG *v13; // r13
  unsigned int NvmeIceKeyIndex; // eax
  unsigned int v15; // eax
  unsigned int v16; // r8d
  char v17; // dl
  unsigned int v18; // r13d
  __int64 v19; // r9
  unsigned int v20; // r12d
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // eax
  const wchar_t *v26; // r9
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 (__fastcall *v29)(_QWORD, int *, __int64, _QWORD); // rax
  unsigned int v30; // eax
  __int64 v31; // r8
  const wchar_t *v32; // r9
  const wchar_t *v33; // rdx
  const wchar_t *v34; // r9
  const wchar_t *v35; // rdx
  __int64 v36; // r12
  __int64 v37; // rbx
  size_t v38; // r8
  const void *v39; // rdx
  _BYTE *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r8
  ULONG_PTR v43; // rbx
  __int64 v44; // rbx
  unsigned int v45; // eax
  void *v46; // rcx
  PVOID Pool; // rax
  LONG *v48; // rcx
  _WORD *v49; // r13
  __int64 v50; // rcx
  unsigned int v51; // eax
  __int64 v52; // rcx
  _BYTE *v53; // rax
  int v54; // edx
  __int64 v55; // rdi
  __int64 v56; // r14
  int v57; // edx
  __int64 v58; // r8
  __int64 v59; // rcx
  int v60; // eax
  __int64 v61; // rdi
  __int64 v62; // r14
  int v63; // edx
  __int64 v64; // r8
  __int64 v65; // rcx
  int v66; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-59h]
  __int64 v69; // [rsp+28h] [rbp-51h]
  unsigned int v70; // [rsp+30h] [rbp-49h] BYREF
  __int64 v71; // [rsp+38h] [rbp-41h]
  _BYTE *v72; // [rsp+40h] [rbp-39h]
  int v73; // [rsp+48h] [rbp-31h] BYREF
  __int64 v74; // [rsp+50h] [rbp-29h]
  __int64 *v75; // [rsp+58h] [rbp-21h] BYREF
  __int64 v76; // [rsp+60h] [rbp-19h]
  __int64 v77; // [rsp+68h] [rbp-11h]
  PEX_SPIN_LOCK SpinLock; // [rsp+70h] [rbp-9h]
  __int64 v79; // [rsp+78h] [rbp-1h]
  int v80; // [rsp+80h] [rbp+7h] BYREF
  __int16 v81; // [rsp+84h] [rbp+Bh]
  __int16 v82; // [rsp+86h] [rbp+Dh]
  int v83; // [rsp+88h] [rbp+Fh]
  __int64 v84; // [rsp+8Ch] [rbp+13h]

  v2 = *(_DWORD *)(a1 + 932);
  v4 = *(_QWORD *)(a1 + 24);
  v76 = a1;
  v75 = 0LL;
  v6 = *(_QWORD *)(a2 + 160);
  v73 = 0;
  LODWORD(v74) = v2;
  v70 = 0;
  AdapterCryptoEngineExtension = IoGetAdapterCryptoEngineExtension(v6, (__int64)&v75);
  if ( (AdapterCryptoEngineExtension & 0x80000000) != 0 )
  {
    return 0;
  }
  if ( !v75 )
  {
    return 0;
  }
  v8 = v75[1];
  if ( !v8 )
  {
    return 0;
  }
  if ( !*(_DWORD *)v8 || *(_DWORD *)(v8 + 4) < 0x48u )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = *(_QWORD *)(v4 + 6256);
    v10 = *(unsigned int *)(v8 + 20);
    v71 = v9;
    v11 = v9 + 64;
    v12 = *(unsigned int *)(v9 + 68);
    if ( (unsigned int)v10 > (unsigned int)v12 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        LODWORD(v69) = *(_DWORD *)(v9 + 68);
        LODWORD(BugCheckParameter4) = v10;
        WPP_SF_qLL(WPP_GLOBAL_Control->Logger, v12, v10, v4, BugCheckParameter4, v69);
      }
      return (unsigned int)-1073741811;
    }
LABEL_19:
    v13 = (LONG *)(v11 + 24);
    SpinLock = (PEX_SPIN_LOCK)(v11 + 24);
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v11 + 24));
    NvmeIceKeyIndex = RaidGetNvmeIceKeyIndex(v11, (const void *)(v8 + 24));
    if ( NvmeIceKeyIndex != *(_DWORD *)v11 )
    {
      v61 = *(_QWORD *)(v11 + 16);
      v62 = 9LL * NvmeIceKeyIndex;
      if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
      {
        v63 = *(_DWORD *)(v61 + 8 * v62 + 64);
        v64 = *(_QWORD *)(v61 + 8 * v62 + 56);
      }
      else
      {
        v63 = -1;
        v64 = *(_QWORD *)(*(_QWORD *)(v61 + 8 * v62 + 48) + 8LL);
      }
      v65 = *v75;
      v66 = *(_DWORD *)(v61 + 8 * v62);
      *(_DWORD *)(a2 + 808) = 4718593;
      *(_QWORD *)(a2 + 824) = v64;
      *(_DWORD *)(a2 + 880) = v63;
      *(_QWORD *)(a2 + 832) = v65;
      *(_DWORD *)(a2 + 800) = v66;
      _InterlockedAdd((volatile signed __int32 *)(v61 + 8 * v62 + 36), 1u);
      ExReleaseSpinLockSharedFromDpcLevel(v13);
      return AdapterCryptoEngineExtension;
    }
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v11 + 24));
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v11 + 24));
    v15 = RaidGetNvmeIceKeyIndex(v11, (const void *)(v8 + 24));
    v16 = *(_DWORD *)v11;
    if ( v15 != *(_DWORD *)v11 )
    {
      v55 = *(_QWORD *)(v11 + 16);
      v56 = 9LL * v15;
      if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
      {
        v57 = *(_DWORD *)(v55 + 8 * v56 + 64);
        v58 = *(_QWORD *)(v55 + 8 * v56 + 56);
      }
      else
      {
        v57 = -1;
        v58 = *(_QWORD *)(*(_QWORD *)(v55 + 8 * v56 + 48) + 8LL);
      }
      v59 = *v75;
      v60 = *(_DWORD *)(v55 + 8 * v56);
      *(_DWORD *)(a2 + 808) = 4718593;
      *(_QWORD *)(a2 + 824) = v58;
      *(_DWORD *)(a2 + 880) = v57;
      *(_QWORD *)(a2 + 832) = v59;
      *(_DWORD *)(a2 + 800) = v60;
      _InterlockedAdd((volatile signed __int32 *)(v55 + 8 * v56 + 36), 1u);
      v48 = v13;
      goto LABEL_64;
    }
    v17 = *(_BYTE *)(v11 + 8);
    if ( (v17 & 1) == 0 )
    {
      LODWORD(v72) = 0;
      v18 = 0;
      if ( v16 )
      {
        v19 = *(_QWORD *)(v11 + 16);
        while ( (*(_BYTE *)(v19 + 72LL * v18 + 68) & 1) != 0 )
        {
          LODWORD(v72) = ++v18;
          if ( v18 >= v16 )
          {
            goto LABEL_26;
          }
        }
LABEL_32:
        if ( v18 == *(_DWORD *)v11 )
        {
          ++*(_DWORD *)(v11 + 28);
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v11 + 24));
          v22 = v76;
          StorpTelemetryNvmeIceKeySlotFull(v76, (int *)v11, v70);
          v23 = *(_QWORD *)(*(_QWORD *)(a2 + 160) + 184LL);
          v24 = *(_QWORD *)(v23 + 24);
          if ( *(_BYTE *)(v22 + 3368) && (g_QosFlags & 1) == 0
            || (v25 = *(_DWORD *)(v22 + 1928), (unsigned int)v24 >= v25) && v25 )
          {
            AdapterCryptoEngineExtension = -2147483631;
            v26 = L"NVMe ICE Key table is full. Can't program (v2) new capability.";
          }
          else
          {
            *(_QWORD *)(v23 + 24) = v24 + 1;
            *(_BYTE *)(*(_QWORD *)(a2 + 168) + 3LL) = 5;
            RaidUnitProcessBusyRequest(v22, a2, 0LL);
            v26 = L"NVMe ICE Key slot is full. Retry program (v2) new capability.";
            AdapterCryptoEngineExtension = 259;
          }
          StorEtwNVMeICEInterfaceEvent2(v4, *(const wchar_t **)(v9 + 32), AdapterCryptoEngineExtension, v26, 3);
          return AdapterCryptoEngineExtension;
        }
        if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
        {
          v42 = *(_QWORD *)(v9 + 56);
          v76 = *(_QWORD *)(v9 + 48);
          v79 = v42;
          v36 = *(_QWORD *)(v11 + 16) + 72LL * v18;
          if ( v76 || v42 )
          {
            v43 = *(unsigned int *)(v8 + 8);
            v77 = *(_QWORD *)(v71 + 112);
            if ( (unsigned int)v43 >= *(unsigned __int16 *)(v77 + 2) )
            {
              KeBugCheckEx(0x176u, 2uLL, 6uLL, v8, v43);
            }
            v44 = 2 * v43;
            v45 = *(_DWORD *)(v8 + 20) + 48;
            v70 = v45;
            if ( *(_DWORD *)(v36 + 40) < v45 )
            {
              v46 = *(void **)(v36 + 48);
              if ( v46 )
              {
                ExFreePoolWithTag(v46, 'rCaR');
                v45 = v70;
                *(_QWORD *)(v36 + 48) = 0LL;
              }
              *(_DWORD *)(v36 + 40) = 0;
              Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v45, 0x72436152u, *(void **)(v4 + 8));
              *(_QWORD *)(v36 + 48) = Pool;
              if ( !Pool )
              {
                v48 = SpinLock;
                AdapterCryptoEngineExtension = -1073741670;
LABEL_64:
                ExReleaseSpinLockExclusiveFromDpcLevel(v48);
                return AdapterCryptoEngineExtension;
              }
              v45 = v70;
              *(_DWORD *)(v36 + 40) = v70;
            }
            v49 = *(_WORD **)(v36 + 48);
            memset_0(v49, 0, v45);
            *v49 = *(_WORD *)(v77 + 8 * v44 + 28);
            v49[1] = *(_DWORD *)(v4 + 408) >> 10;
            *((_DWORD *)v49 + 1) = v74;
            *((_DWORD *)v49 + 2) = 4096;
            *((_QWORD *)v49 + 5) = *(_QWORD *)(v36 + 56);
            if ( *(_DWORD *)v8 < 2u )
            {
              *((_DWORD *)v49 + 3) = 0;
            }
            else
            {
              *((_DWORD *)v49 + 3) = *(_DWORD *)(v8 + 88);
              *(_OWORD *)(v49 + 10) = *(_OWORD *)(v8 + 72);
            }
            v49[8] = *(_WORD *)(v8 + 20);
            memmove(v49 + 24, *(const void **)(v8 + 56), *(unsigned int *)(v8 + 20));
            v50 = v76;
            if ( !v76 )
            {
              v50 = v79;
            }
            v51 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, unsigned int *))(v50 + 40))(
                    *(_QWORD *)(v50 + 8),
                    v49,
                    &v70);
            v52 = *(unsigned int *)(v8 + 20);
            AdapterCryptoEngineExtension = v51;
            if ( *(_DWORD *)(v8 + 20) )
            {
              v53 = v49 + 24;
              do
              {
                *v53++ = 0;
                --v52;
              }
              while ( v52 );
            }
            if ( AdapterCryptoEngineExtension == -1056964596 )
            {
              v32 = L"NVMe ICE ProgramKeyV2 returned a transient error.";
              v33 = *(const wchar_t **)(v71 + 32);
              goto LABEL_76;
            }
            if ( AdapterCryptoEngineExtension )
            {
              v34 = L"Failed to program (v2) NVMe ICE capability.";
              goto LABEL_80;
            }
            v31 = *((_QWORD *)v49 + 5);
            v54 = (unsigned __int16)v49[9];
            v18 = (unsigned int)v72;
            *(_QWORD *)(v36 + 56) = v31;
            *(_DWORD *)(v36 + 64) = v54;
LABEL_85:
            if ( v31 )
            {
              *(_DWORD *)v36 = v18;
              *(_OWORD *)(v36 + 4) = *(_OWORD *)(v8 + 24);
              *(_OWORD *)(v36 + 20) = *(_OWORD *)(v8 + 40);
              *(_BYTE *)(v36 + 68) |= 1u;
              *(_QWORD *)(a2 + 832) = *v75;
              *(_DWORD *)(a2 + 808) = 4718593;
              *(_QWORD *)(a2 + 824) = v31;
              *(_DWORD *)(a2 + 880) = v54;
              *(_DWORD *)(a2 + 800) = v18;
              _InterlockedAdd((volatile signed __int32 *)(v36 + 36), 1u);
              goto LABEL_77;
            }
            v34 = L"Invalid key handle returned.";
            goto LABEL_81;
          }
          v31 = 0LL;
        }
        else
        {
          v28 = *(_QWORD *)(*(_QWORD *)(v4 + 6256) + 40LL);
          v81 = *(_WORD *)(v8 + 8);
          v83 = v74;
          v82 = *(_DWORD *)(v4 + 408) >> 10;
          v84 = 4096LL;
          v80 = 1310721;
          v29 = *(__int64 (__fastcall **)(_QWORD, int *, __int64, _QWORD))(v28 + 40);
          v76 = v28;
          v30 = v29(*(_QWORD *)(v28 + 8), &v80, v27, 0LL);
          v31 = v30;
          if ( v30 == -1056964596 )
          {
            v32 = L"NVMe ICE ConfigureCapability returned a transient error.";
LABEL_43:
            v33 = *(const wchar_t **)(*(_QWORD *)(v4 + 6256) + 32LL);
LABEL_76:
            StorEtwNVMeICEInterfaceEvent2(v4, v33, 3238002700LL, v32, 3);
            AdapterCryptoEngineExtension = -2147483631;
LABEL_77:
            v48 = (LONG *)(v11 + 24);
            goto LABEL_64;
          }
          if ( v30 )
          {
            v34 = L"Failed to configure NVMe ICE capability.";
            v35 = *(const wchar_t **)(*(_QWORD *)(v4 + 6256) + 32LL);
LABEL_82:
            StorEtwNVMeICEInterfaceEvent2(v4, v35, v31, v34, 2);
            AdapterCryptoEngineExtension = -1073741823;
            goto LABEL_77;
          }
          v36 = *(_QWORD *)(v11 + 16) + 72LL * v18;
          v73 = *(_DWORD *)(v8 + 20) + 16;
          v37 = *(_QWORD *)(v36 + 48);
          v74 = v37;
          *(_DWORD *)v37 = 1572865;
          *(_WORD *)(v37 + 4) = *(_WORD *)(v8 + 20);
          *(_WORD *)(v37 + 6) = WORD2(v84);
          v38 = *(unsigned int *)(v8 + 20);
          v39 = *(const void **)(v8 + 56);
          v72 = (_BYTE *)(v37 + 16);
          memmove((void *)(v37 + 16), v39, v38);
          AdapterCryptoEngineExtension = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(v76 + 48))(
                                           *(_QWORD *)(v76 + 8),
                                           v37,
                                           &v73);
          if ( AdapterCryptoEngineExtension == -1056964596 )
          {
            v32 = L"NVMe ICE ProgramKey returned a transient error.";
            goto LABEL_43;
          }
          v41 = *(unsigned int *)(v8 + 20);
          if ( *(_DWORD *)(v8 + 20) )
          {
            v40 = v72;
            do
            {
              *v40++ = 0;
              --v41;
            }
            while ( v41 );
          }
          *(_WORD *)(v74 + 4) = 0;
          KeSweepLocalCaches(v40);
          v31 = *(_QWORD *)(v74 + 8);
        }
        if ( AdapterCryptoEngineExtension )
        {
          v34 = L"Failed to program NVMe ICE key.";
LABEL_80:
          v31 = AdapterCryptoEngineExtension;
LABEL_81:
          v35 = *(const wchar_t **)(v71 + 32);
          goto LABEL_82;
        }
        v54 = -1;
        goto LABEL_85;
      }
LABEL_26:
      if ( v18 != v16 )
      {
        goto LABEL_32;
      }
    }
    LODWORD(v72) = 0;
    *(_BYTE *)(v11 + 8) = v17 | 1;
    v18 = 0;
    if ( v16 )
    {
      v20 = v70;
      do
      {
        v21 = 9LL * v18;
        if ( !*(_DWORD *)(*(_QWORD *)(v11 + 16) + 72LL * v18 + 36) )
        {
          break;
        }
        ++v18;
        v20 += *(_DWORD *)(*(_QWORD *)(v11 + 16) + 8 * v21 + 36);
      }
      while ( v18 < *(_DWORD *)v11 );
      v70 = v20;
      v9 = v71;
      LODWORD(v72) = v18;
    }
    goto LABEL_32;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 224) + 1048LL) )
  {
    v9 = *(_QWORD *)(a1 + 3608);
    v71 = v9;
    v11 = v9 + 64;
    goto LABEL_19;
  }
  AdapterCryptoEngineExtension = -1073741436;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_bb4ccc2681df31039920a4eaef134012_Traceguids);
  }
  return AdapterCryptoEngineExtension;
}
