/*
 * XREFs of DpiFdoCreateSysMmAdapter
 * Callers:
 *     DpiFdoStartNonLdaAdapter
 *     DpiLdaPreStartChain
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_PHYSICAL_MEMORY_RANGE@@$01@@QEAAPEAU_DXGK_PHYSICAL_MEMORY_RANGE@@I@Z
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIQEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiFdoQuerySysMmAdapterCaps
 *     DxgkLogInternalTriageEvent
 *     Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DpiFdoCreateSysMmAdapter(struct _DEVICE_OBJECT *a1, __int64 a2)
{
  unsigned int v2; // eax
  __int64 v4; // r13
  __int64 v5; // rsi
  char *Pool2; // r14
  PVOID v7; // rcx
  bool v8; // zf
  int SysMmAdapterCaps; // r15d
  __int64 v10; // r12
  char *v11; // rdi
  struct _DEVICE_OBJECT *v12; // r13
  __int64 DeviceExtension; // rax
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(__int64, _QWORD *); // rax
  int v17; // eax
  PVOID v18; // rax
  __int64 v19; // rcx
  struct _DEVICE_OBJECT **v20; // r10
  __int64 v22; // r8
  int Adapter; // eax
  unsigned int v24; // ebx
  char v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  struct _DEVICE_OBJECT **v28; // [rsp+68h] [rbp-98h]
  _BYTE v29[32]; // [rsp+70h] [rbp-90h] BYREF
  int v30; // [rsp+90h] [rbp-70h]
  __int128 v31; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v32[4]; // [rsp+A8h] [rbp-58h] BYREF
  int v33; // [rsp+C8h] [rbp-38h]
  __int64 v34; // [rsp+CCh] [rbp-34h]
  int v35; // [rsp+D4h] [rbp-2Ch]
  PVOID P; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v37[32]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v38; // [rsp+100h] [rbp+0h]

  v2 = *(_DWORD *)(a2 + 504);
  v4 = *(_QWORD *)(a2 + 40);
  v5 = 1LL;
  if ( v2 )
  {
    v5 = v2;
  }
  P = 0LL;
  v38 = 0;
  v26 = v4;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 24 * v5, 'trpD');
  if ( !Pool2 )
  {
    v7 = P;
    v8 = P == v37;
LABEL_49:
    if ( !v8 )
    {
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
      }
    }
    return 3221225495LL;
  }
  SysMmAdapterCaps = 0;
  v10 = 0LL;
  v25 = 0;
  do
  {
    v11 = &Pool2[24 * v10];
    *(_QWORD *)v11 = 0x7FFFFFFFFFFFFFFFLL;
    if ( (_DWORD)v5 == 1 )
    {
      v12 = a1;
      DeviceExtension = a2;
    }
    else
    {
      v12 = *(struct _DEVICE_OBJECT **)(*(_QWORD *)(a2 + 2832) + 8 * v10);
      DeviceExtension = (__int64)v12->DeviceExtension;
    }
    *((_DWORD *)v11 + 2) = *(_DWORD *)(DeviceExtension + 1120);
    if ( *(_BYTE *)(a2 + 480) || *(_BYTE *)(a2 + 481) || *(_BYTE *)(a2 + 1158) || *(_BYTE *)(a2 + 2718) )
    {
      *((_DWORD *)v11 + 3) |= 1u;
      goto LABEL_34;
    }
    if ( *(_DWORD *)(v26 + 28) < 0xE002u )
    {
      *((_DWORD *)v11 + 3) |= 2u;
      v14 = v26;
      goto LABEL_35;
    }
    if ( (unsigned int)Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      SysMmAdapterCaps = DpiFdoQuerySysMmAdapterCaps(
                           a2,
                           (__int64)v12,
                           v10,
                           v26,
                           *(_QWORD *)(a2 + 48),
                           (__int64)&Pool2[24 * v10]);
    }
    if ( !*(_BYTE *)(a2 + 2716) )
    {
      if ( !(unsigned int)Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline() )
      {
        SysMmAdapterCaps = DpiFdoQuerySysMmAdapterCaps(
                             a2,
                             (__int64)a1,
                             v10,
                             v26,
                             *(_QWORD *)(a2 + 48),
                             (__int64)&Pool2[24 * v10]);
      }
      if ( SysMmAdapterCaps >= 0 )
      {
        goto LABEL_19;
      }
      *((_DWORD *)v11 + 3) |= 2u;
LABEL_34:
      v14 = v26;
      goto LABEL_35;
    }
    SysMmAdapterCaps = 0;
    *((_DWORD *)v11 + 3) |= 1u;
LABEL_19:
    v14 = v26;
    if ( *(_DWORD *)(v26 + 28) >= 0x10001u && !v25 )
    {
      v15 = *(_QWORD *)(a2 + 48);
      v32[3] = &v31;
      v16 = *(__int64 (__fastcall **)(__int64, _QWORD *))(v26 + 272);
      v25 = 1;
      v32[0] = 36LL;
      v32[2] = 0LL;
      v34 = 0LL;
      v35 = 0;
      v31 = 0LL;
      v32[1] = 0LL;
      v33 = 16;
      v17 = v16(v15, v32);
      SysMmAdapterCaps = v17;
      if ( v17 >= 0 )
      {
        if ( (_DWORD)v31 )
        {
          v18 = PagedPoolZeroedArray<_DXGK_PHYSICAL_MEMORY_RANGE,2>::AllocateElements(&P, v31);
          if ( !v18 )
          {
            WdLogSingleEntry1(2LL, (unsigned int)v31);
            WdLogGlobalForLineNumber = 9661;
            ExFreePoolWithTag(Pool2, 0);
            if ( P != v37 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            return (unsigned int)SysMmAdapterCaps;
          }
          v19 = *(_QWORD *)(a2 + 48);
          *((_QWORD *)&v31 + 1) = v18;
          SysMmAdapterCaps = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v26 + 272))(v19, v32);
          if ( SysMmAdapterCaps < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 9668;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 9668LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      else
      {
        WdLogSingleEntry1(3LL, v17);
        WdLogGlobalForLineNumber = 9651;
      }
    }
    if ( *(_DWORD *)(v26 + 28) <= 0xF003u )
    {
      *((_DWORD *)v11 + 4) &= ~2u;
    }
LABEL_35:
    v10 = (unsigned int)(v10 + 1);
  }
  while ( (unsigned int)v10 < (unsigned int)v5 );
  v28 = 0LL;
  v30 = 0;
  if ( (unsigned int)v5 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v5 >= 8 )
    {
      v20 = (struct _DEVICE_OBJECT **)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v5, 'KgxD');
      v28 = v20;
      goto LABEL_44;
    }
    goto LABEL_45;
  }
  v28 = (struct _DEVICE_OBJECT **)v29;
  memset(v29, 0, 8LL * (unsigned int)v5);
  v20 = (struct _DEVICE_OBJECT **)v29;
LABEL_44:
  v30 = v5;
  if ( !v20 )
  {
LABEL_45:
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 9721;
    if ( v28 != (struct _DEVICE_OBJECT **)v29 && v28 )
    {
      ExFreePoolWithTag(v28, 0);
    }
    v30 = 0;
    ExFreePoolWithTag(Pool2, 0);
    v7 = P;
    v8 = P == v37;
    goto LABEL_49;
  }
  if ( *(_DWORD *)(a2 + 504) )
  {
    v22 = 0LL;
    do
    {
      v20[v22] = *(struct _DEVICE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 2832) + 8 * v22) + 64LL) + 152LL);
      v22 = (unsigned int)(v22 + 1);
    }
    while ( (unsigned int)v22 < (unsigned int)v5 );
  }
  else
  {
    *v20 = *(struct _DEVICE_OBJECT **)(a2 + 152);
  }
  Adapter = SysMmCreateAdapter(
              a1,
              v20,
              v5,
              (const struct _DXGK_PHYSICAL_MEMORY_RANGE *)P,
              v38,
              *(_DWORD *)(v14 + 28),
              (struct SYSMM_ADAPTER_CREATE_PARAMS *)Pool2,
              (struct SYSMM_ADAPTER **)(a2 + 5832));
  v24 = Adapter;
  if ( Adapter >= 0 )
  {
    if ( v28 != (struct _DEVICE_OBJECT **)v29 && v28 )
    {
      ExFreePoolWithTag(v28, 0);
    }
    v30 = 0;
    ExFreePoolWithTag(Pool2, 0);
    if ( P != v37 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, Adapter);
    WdLogGlobalForLineNumber = 9764;
    if ( v28 != (struct _DEVICE_OBJECT **)v29 && v28 )
    {
      ExFreePoolWithTag(v28, 0);
    }
    v30 = 0;
    ExFreePoolWithTag(Pool2, 0);
    if ( P != v37 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v24;
  }
}
