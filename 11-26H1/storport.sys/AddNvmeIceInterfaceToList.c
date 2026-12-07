/*
 * XREFs of AddNvmeIceInterfaceToList
 * Callers:
 *     RegisterForNvmeIceInterfaceCallback
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     FreeNvmeIceEntry
 *     RaDuplicateUnicodeString
 *     RaidAllocatePool
 *     RaidConvertCryptoCapabilitiesToInternal
 *     StorEtwNVMeICEInterfaceEvent2
 *     WPP_SF_d
 *     WPP_SF_q
 */

__int64 __fastcall AddNvmeIceInterfaceToList(__int64 a1, const UNICODE_STRING *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  unsigned __int16 *v6; // r12
  _QWORD *v7; // r15
  const UNICODE_STRING *v9; // rbx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  _QWORD *v12; // r9
  int v13; // ebx
  char v14; // si
  void *v15; // rcx
  void *v16; // rcx
  __int64 (__fastcall *v17)(__int64, _QWORD, unsigned int *); // rax
  __int64 v18; // rcx
  int v19; // eax
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  unsigned __int16 v21; // dx
  PVOID v22; // r14
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  unsigned __int16 v24; // dx
  __int64 (__fastcall *v25)(__int64, _QWORD, unsigned int *); // rax
  __int64 v26; // rcx
  int v27; // eax
  PVOID v28; // r14
  char *v29; // rax
  __int64 v30; // r8
  unsigned __int16 *v31; // rax
  __int64 v32; // rax
  PVOID v33; // rax
  __int64 i; // rdx
  _QWORD *v35; // rax
  PVOID *j; // r14
  _QWORD *v37; // rax
  const wchar_t *v38; // r9
  const wchar_t *v39; // r9
  unsigned int v41; // [rsp+34h] [rbp-3Ch] BYREF
  unsigned int v42; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int16 *v43; // [rsp+40h] [rbp-30h] BYREF
  PVOID P; // [rsp+48h] [rbp-28h]
  PVOID Pool; // [rsp+50h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  P = 0LL;
  v7 = a4;
  Pool = 0LL;
  v9 = a2;
  v43 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a5 )
    {
      v17 = (__int64 (__fastcall *)(__int64, _QWORD, unsigned int *))a5[16];
      if ( !v17 || !a5[15] || !a5[5] )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_11;
        }
        v11 = 10;
        v12 = a5;
        goto LABEL_10;
      }
      v18 = a5[1];
      v41 = 0;
      v19 = v17(v18, 0LL, &v41);
      v13 = v19;
      if ( v19 < 0 && v19 != -1056964604 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_12;
        }
        v21 = 11;
        goto LABEL_30;
      }
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v41, 0x72436152u, 0LL);
      v22 = Pool;
      if ( !Pool )
      {
LABEL_32:
        v13 = -1073741670;
        goto LABEL_12;
      }
      v13 = ((__int64 (__fastcall *)(_QWORD, PVOID, unsigned int *))a5[16])(a5[1], Pool, &v41);
      if ( v13 < 0 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_12;
        }
        v21 = 12;
        goto LABEL_30;
      }
      v13 = RaidConvertCryptoCapabilitiesToInternal((void **)&v43, (__int64)v22 + 48, 0LL, (__int64)v22);
      if ( v13 < 0 )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_44;
        }
        v24 = 13;
LABEL_43:
        WPP_SF_d(v23->Logger, v24, (__int64)&WPP_bb4ccc2681df31039920a4eaef134012_Traceguids, v13);
LABEL_44:
        v6 = v43;
        goto LABEL_12;
      }
      goto LABEL_70;
    }
    if ( !v7 )
    {
      goto LABEL_71;
    }
    v25 = (__int64 (__fastcall *)(__int64, _QWORD, unsigned int *))v7[16];
    if ( !v25 || !v7[15] || !v7[5] )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_11;
      }
      v11 = 14;
      v12 = v7;
      goto LABEL_10;
    }
    v26 = v7[1];
    v42 = 0;
    v27 = v25(v26, 0LL, &v42);
    v13 = v27;
    if ( v27 >= 0 || v27 == -1056964604 )
    {
      P = RaidAllocatePool(POOL_FLAG_NON_PAGED, v42, 0x72436152u, 0LL);
      v28 = P;
      if ( !P )
      {
        goto LABEL_32;
      }
      v13 = ((__int64 (__fastcall *)(_QWORD, PVOID, unsigned int *))v7[16])(v7[1], P, &v42);
      if ( v13 >= 0 )
      {
        v13 = RaidConvertCryptoCapabilitiesToInternal((void **)&v43, (__int64)v28 + 8, (__int64)v28, 0LL);
        if ( v13 < 0 )
        {
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            goto LABEL_44;
          }
          v24 = 17;
          goto LABEL_43;
        }
LABEL_70:
        v6 = v43;
        v9 = a2;
        goto LABEL_71;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_12;
      }
      v21 = 16;
    }
    else
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_12;
      }
      v21 = 15;
    }
LABEL_30:
    WPP_SF_d(v20->Logger, v21, (__int64)&WPP_bb4ccc2681df31039920a4eaef134012_Traceguids, v13);
    goto LABEL_12;
  }
  if ( !a3 || !a3[4] || !a3[5] || !a3[6] )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_11;
    }
    v11 = 18;
    v12 = a3;
LABEL_10:
    WPP_SF_q(v10->Logger, v11, (__int64)&WPP_bb4ccc2681df31039920a4eaef134012_Traceguids, v12);
LABEL_11:
    v13 = -1073741811;
LABEL_12:
    v14 = 0;
    goto LABEL_13;
  }
LABEL_71:
  v29 = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x78uLL, 0x72436152u, 0LL);
  v5 = v29;
  if ( !v29 )
  {
    v13 = -1073741670;
LABEL_73:
    v14 = 0;
    goto LABEL_13;
  }
  v13 = RaDuplicateUnicodeString((PUNICODE_STRING)(v29 + 24), v9, v30, 0LL);
  if ( v13 < 0 )
  {
    v7 = a4;
    goto LABEL_73;
  }
  v5[5] = a3;
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    v5[6] = a4;
    v31 = v6;
    v5[14] = v6;
    v6 = 0LL;
    v5[7] = a5;
    LODWORD(v31) = *v31;
    *((_BYTE *)v5 + 72) &= ~1u;
    *((_DWORD *)v5 + 16) = (_DWORD)v31;
    v32 = *((unsigned int *)v5 + 16);
    *((_DWORD *)v5 + 22) = 0;
    *((_DWORD *)v5 + 23) = 0;
    v5[12] = 0LL;
    if ( (unsigned __int64)(72 * v32) > 0xFFFFFFFF )
    {
      v13 = -1073741675;
      goto LABEL_83;
    }
    v33 = RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)(72 * v32), 0x72436152u, 0LL);
    v5[10] = v33;
    if ( !v33 )
    {
      v13 = -1073741670;
LABEL_83:
      v7 = a4;
      v14 = 0;
      goto LABEL_13;
    }
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)v5 + 16); i = (unsigned int)(i + 1) )
    {
      *(_DWORD *)(v5[10] + 72 * i) = i;
    }
    v13 = 0;
  }
  *((_BYTE *)v5 + 104) = 0;
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    KeAcquireInStackQueuedSpinLock(&NvmeIceListSpinLock, &LockHandle);
    if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
    {
      for ( j = (PVOID *)NvmeIceList; ; j = (PVOID *)*j )
      {
        if ( j == &NvmeIceList )
        {
          goto LABEL_97;
        }
        if ( RtlEqualUnicodeString((PCUNICODE_STRING)(v5 + 3), (PCUNICODE_STRING)(j + 3), 1u) )
        {
          break;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v7 = a4;
      v13 = 0;
      v14 = 0;
      goto LABEL_13;
    }
LABEL_97:
    v5[1] = v5;
    *v5 = v5;
    *((_DWORD *)v5 + 4) = 1;
    v37 = (_QWORD *)qword_140178218;
    if ( *(PVOID **)qword_140178218 == &NvmeIceList )
    {
      *v5 = &NvmeIceList;
      v5[1] = v37;
      *v37 = v5;
      qword_140178218 = (__int64)v5;
      v5 = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_99;
    }
LABEL_101:
    __fastfail(3u);
  }
  v5[1] = v5;
  *v5 = v5;
  v35 = (_QWORD *)qword_140178218;
  if ( *(PVOID **)qword_140178218 != &NvmeIceList )
  {
    goto LABEL_101;
  }
  *v5 = &NvmeIceList;
  v5[1] = v35;
  *v35 = v5;
  qword_140178218 = (__int64)v5;
  v5 = 0LL;
LABEL_99:
  v7 = a4;
  if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_73;
  }
  v14 = 1;
LABEL_13:
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 'rCaR');
    }
    if ( Pool )
    {
      ExFreePoolWithTag(Pool, 'rCaR');
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'rCaR');
    }
    if ( v5 )
    {
      FreeNvmeIceEntry(v5);
    }
  }
  else if ( v5 )
  {
    v15 = (void *)v5[4];
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 'SDaR');
    }
    v16 = (void *)v5[14];
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 'rCaR');
    }
    ExFreePoolWithTag(v5, 'rCaR');
  }
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v13 >= 0 )
    {
      if ( v14 )
      {
        if ( a5 )
        {
          v39 = L"NVMe ICE interface V3 is added";
        }
        else
        {
          v39 = L"NVMe ICE interface V2 is added";
          if ( !v7 )
          {
            v39 = L"NVMe ICE interface V1 is added";
          }
        }
        StorEtwNVMeICEInterfaceEvent2(a1, a2->Buffer, (unsigned int)v13, v39, 4);
      }
    }
    else
    {
      if ( a5 )
      {
        v38 = L"Failed to add NVMe ICE interface V3";
      }
      else
      {
        v38 = L"Failed to add NVMe ICE interface V2";
        if ( !v7 )
        {
          v38 = L"Failed to add NVMe ICE interface V1";
        }
      }
      StorEtwNVMeICEInterfaceEvent2(a1, a2->Buffer, (unsigned int)v13, v38, 2);
    }
  }
  return (unsigned int)v13;
}
