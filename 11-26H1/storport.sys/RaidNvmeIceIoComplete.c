/*
 * XREFs of RaidNvmeIceIoComplete
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline
 *     NVMeIceIceIoRequired
 *     NVMeIceIceIoRequired_V3Enabled
 *     StorEtwNVMeICEInterfaceEvent2
 */

__int64 __fastcall RaidNvmeIceIoComplete(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 *v5; // rsi
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // rbp
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, __int64, __int64, __int64); // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(_QWORD, __int64); // rax
  __int64 v19; // rcx
  __int64 (__fastcall *v20)(_QWORD, __int64); // rax

  v2 = 96LL;
  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    v2 = 48LL;
  }
  v5 = *(__int64 **)(v2 + a2);
  v6 = 0;
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline() )
  {
    v7 = NVMeIceIceIoRequired_V3Enabled((__int64)v5);
    if ( v7 )
    {
      if ( v7 != -1056964591 )
      {
        return v7;
      }
      return v6;
    }
  }
  else if ( !NVMeIceIceIoRequired((__int64)v5) )
  {
    return v6;
  }
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = *(_QWORD *)(v5[28] + 3608);
    v11 = *(_QWORD *)(v10 + 56);
    if ( v11 )
    {
      v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v11 + 64);
      if ( v12 )
      {
        if ( !a1 )
        {
          v8 = -1056964597;
          goto LABEL_24;
        }
        v13 = 24LL;
        v14 = *(_QWORD *)(v11 + 8);
        if ( *(_BYTE *)(a2 + 2) != 40 )
        {
          v13 = 12LL;
        }
        v15 = *(_DWORD *)(v13 + a2) >> 6;
        LOBYTE(v15) = (*(_DWORD *)(v13 + a2) & 0x40) != 0;
        v16 = v12(v14, a1, v15, v5[106]);
        goto LABEL_20;
      }
    }
    else
    {
      v17 = *(_QWORD *)(v10 + 48);
      v18 = *(__int64 (__fastcall **)(_QWORD, __int64))(v17 + 64);
      if ( v18 )
      {
        v16 = v18(*(_QWORD *)(v17 + 8), v5[106]);
LABEL_20:
        v5[106] = 0LL;
        goto LABEL_23;
      }
    }
  }
  else
  {
    v10 = *(_QWORD *)(v5[27] + 6256);
    v19 = *(_QWORD *)(v10 + 40);
    v20 = *(__int64 (__fastcall **)(_QWORD, __int64))(v19 + 64);
    if ( v20 )
    {
      v16 = v20(*(_QWORD *)(v19 + 8), v5[106]);
LABEL_23:
      v8 = v16;
      if ( !v16 )
      {
        return v8;
      }
LABEL_24:
      StorEtwNVMeICEInterfaceEvent2(v5[27], *(const wchar_t **)(v10 + 32), v8, L"NVMe ICE IOComplete failed.", 2);
      KeBugCheckEx(0x176u, 2uLL, 3uLL, (ULONG_PTR)v5, v8);
    }
  }
  return v6;
}
