/*
 * XREFs of RaidNvmeIceIoStart
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline
 *     Feature_SteelixSglModeFix__private_IsEnabledDeviceUsageNoInline
 *     NVMeIceIceIoRequired
 *     NVMeIceIceIoRequired_V3Enabled
 *     StorEtwNVMeICEInterfaceEvent2
 */

__int64 __fastcall RaidNvmeIceIoStart(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        int a4,
        unsigned int a5,
        _QWORD *a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v10; // esi
  _QWORD *v11; // rbp
  __int64 v12; // r14
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // rbx
  ULONG_PTR v16; // rdi
  _DWORD *v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(__int64, __int64, __int64, ULONG_PTR); // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // eax
  __int64 v30; // rcx
  __int64 (__fastcall *v31)(_QWORD, ULONG_PTR); // rax
  _OWORD v33[5]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v35; // [rsp+98h] [rbp+10h] BYREF
  int v36; // [rsp+A8h] [rbp+20h]

  v36 = a4;
  if ( !a2 )
  {
    return (unsigned int)-1056964602;
  }
  if ( !a4 )
  {
    return (unsigned int)-1056964602;
  }
  v10 = a5;
  if ( !a5 )
  {
    return (unsigned int)-1056964602;
  }
  v11 = a6;
  v12 = a8;
  v13 = a7;
  if ( !a6 && !a7 && !a8 )
  {
    return (unsigned int)-1056964602;
  }
  v14 = 96LL;
  v15 = 48LL;
  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    v14 = 48LL;
  }
  v16 = *(_QWORD *)(v14 + a2);
  if ( (unsigned int)Feature_SteelixSglModeFix__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = *(_DWORD **)(v16 + 216);
    if ( *v17 == 1314275652 )
    {
      v15 = (__int64)(v17 + 56);
    }
    else if ( *v17 == 1094997074 )
    {
      v15 = (__int64)(v17 + 108);
    }
    if ( (*(unsigned int *)v15 & *v11) != 0LL )
    {
      return (unsigned int)-1056964602;
    }
  }
  if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline() )
  {
    if ( !NVMeIceIceIoRequired(v16) )
    {
      return 0;
    }
LABEL_21:
    if ( *(_DWORD *)(v16 + 800) == -1 )
    {
      *(_DWORD *)(v16 + 808) = 4718593;
      *(_QWORD *)(v16 + 824) = 0LL;
      *(_QWORD *)(v16 + 832) = 0LL;
    }
    v20 = v36;
    *(_QWORD *)(v16 + 856) = v11;
    if ( v10 != 2 )
    {
      v13 = 0LL;
    }
    *(_DWORD *)(v16 + 812) = v20;
    *(_QWORD *)(v16 + 864) = v13;
    *(_DWORD *)(v16 + 816) = v10;
    if ( v10 <= 2 )
    {
      v12 = 0LL;
    }
    *(_QWORD *)(v16 + 872) = v12;
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( a3 && *(_DWORD *)(v16 + 800) != -1 )
      {
        v21 = *(_QWORD *)(v16 + 160);
        v35 = 0LL;
        v33[0] = 0LL;
        IoGetAdapterCryptoEngineExtension(v21, (__int64)&v35);
        v22 = *(_QWORD *)(v16 + 224);
        v33[0] = *(_OWORD *)v35;
        if ( !is_mul_ok(a3, *(unsigned int *)(v22 + 932))
          || (*(int (__fastcall **)(_QWORD, _OWORD *, ULONG_PTR))(*(_QWORD *)(v35 + 8) + 96LL))(
               *(_QWORD *)(*(_QWORD *)(v35 + 8) + 104LL),
               v33,
               a3 * *(unsigned int *)(v22 + 932)) < 0 )
        {
          KeBugCheckEx(0x176u, 2uLL, 5uLL, v16, a3);
        }
        *(_QWORD *)(v16 + 832) = *(_QWORD *)&v33[0];
      }
      v23 = *(_QWORD *)(*(_QWORD *)(v16 + 224) + 3608LL);
      v24 = *(_QWORD *)(v23 + 56);
      if ( v24 )
      {
        v25 = *(__int64 (__fastcall **)(__int64, __int64, __int64, ULONG_PTR))(v24 + 56);
        if ( !v25 )
        {
          return 0;
        }
        if ( !a1 )
        {
          v19 = -1056964597;
          goto LABEL_49;
        }
        v26 = 24LL;
        v27 = *(_QWORD *)(v24 + 8);
        if ( *(_BYTE *)(a2 + 2) != 40 )
        {
          v26 = 12LL;
        }
        v28 = *(_DWORD *)(v26 + a2) >> 6;
        LOBYTE(v28) = (*(_DWORD *)(v26 + a2) & 0x40) != 0;
        v29 = v25(v27, a1, v28, v16 + 808);
LABEL_46:
        v19 = v29;
        if ( v29 == -1056964596 )
        {
          StorEtwNVMeICEInterfaceEvent2(
            *(_QWORD *)(v16 + 216),
            *(const wchar_t **)(v23 + 32),
            3238002700LL,
            L"NVMe ICE IOStart returned a transient error.",
            3);
          return v19;
        }
        if ( !v29 )
        {
          return v19;
        }
LABEL_49:
        StorEtwNVMeICEInterfaceEvent2(
          *(_QWORD *)(v16 + 216),
          *(const wchar_t **)(v23 + 32),
          v19,
          L"NVMe ICE IOStart failed.",
          2);
        KeBugCheckEx(0x176u, 2uLL, 2uLL, v16, v19);
      }
      v30 = *(_QWORD *)(v23 + 48);
    }
    else
    {
      v23 = *(_QWORD *)(*(_QWORD *)(v16 + 216) + 6256LL);
      v30 = *(_QWORD *)(v23 + 40);
    }
    v31 = *(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(v30 + 56);
    if ( !v31 )
    {
      return 0;
    }
    v29 = v31(*(_QWORD *)(v30 + 8), v16 + 808);
    goto LABEL_46;
  }
  v18 = NVMeIceIceIoRequired_V3Enabled(v16);
  v19 = v18;
  if ( !v18 )
  {
    goto LABEL_21;
  }
  if ( v18 == -1056964591 && !a1 )
  {
    return 0;
  }
  return v19;
}
