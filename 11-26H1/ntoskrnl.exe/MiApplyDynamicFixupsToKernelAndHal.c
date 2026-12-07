/*
 * XREFs of MiApplyDynamicFixupsToKernelAndHal
 * Callers:
 *     MiPrepareScpFixupsForNtAndHal
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyKernelScpUnwindInfo
 *     RtlImageNtHeaderEx
 *     RtlInitializeKscpCfgFunctions
 *     RtlLookupImageSectionByName
 *     RtlPerformRetpolineRelocationsOnImageEx
 *     RtlUpdateImportRelocationsInImage
 *     VslpEnterIumSecureMode
 */

int __fastcall MiApplyDynamicFixupsToKernelAndHal(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // edx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdi
  int result; // eax
  void *v8; // rdx
  const char *v9; // rax
  unsigned int v10; // esi
  __int64 v11; // rdi
  int v12; // ecx
  __int64 v13; // rbx
  const char *v14; // rax
  __int64 v15; // r9
  unsigned int v16; // r8d
  int v17; // ecx
  __int64 (__fastcall *v18)(); // rsi
  __int64 *v19; // rbx
  unsigned int i; // edi
  unsigned int v21; // [rsp+28h] [rbp-A1h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp-79h] BYREF
  __int64 v23; // [rsp+58h] [rbp-71h] BYREF
  __int64 v24; // [rsp+60h] [rbp-69h] BYREF
  __int64 v25; // [rsp+68h] [rbp-61h]
  char v26[8]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v27; // [rsp+78h] [rbp-51h]

  v1 = *(_QWORD *)(a1 + 16);
  v25 = v1;
  if ( (MiFlags & 0x10000) != 0 )
  {
    if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
    {
      v3 = 1;
      v4 = 3LL;
      v5 = 1LL;
    }
    else
    {
      v3 = 0;
      v5 = 0LL;
      v4 = 2LL;
    }
    v6 = v4;
    if ( (KiFeatureSettings & 0x20000) != 0 )
    {
      LODWORD(v4) = v3;
      v6 = v5;
    }
    if ( (_DWORD)v4 )
    {
      memset_0(v26, 0, 0x68uLL);
      v27 = v6;
      result = VslpEnterIumSecureMode(2u, 224, 0, (__int64)v26);
      goto LABEL_26;
    }
  }
  else
  {
    result = RtlCopyKernelScpUnwindInfo(
               *(char **)(v1 + 48),
               *(_QWORD *)(v1 + 48),
               *(unsigned int **)&stru_140E2D510.WaitBlockFill11[64],
               *(__int64 *)&stru_140E2D510.WaitBlockFill11[64]);
    if ( result < 0 )
    {
      return result;
    }
  }
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    v8 = *(void **)(v1 + 48);
    OutHeaders = 0LL;
    RtlImageNtHeaderEx(1u, v8, 0LL, &OutHeaders);
    v9 = RtlLookupImageSectionByName((__int64)OutHeaders, "INITKDBG");
    v10 = 1;
    v11 = 0LL;
    v12 = *((_DWORD *)v9 + 3);
    LODWORD(v23) = *((_DWORD *)v9 + 2);
    LODWORD(v24) = v12;
    while ( !(_DWORD)v11 )
    {
      v13 = *(_QWORD *)&v26[8 * v11 - 8];
      v14 = RtlLookupImageSectionByName((__int64)OutHeaders, "MINIEX");
      v15 = *(_QWORD *)&stru_140E2D510.WaitBlockFill11[64];
      v16 = *(_DWORD *)(v13 + 64);
      v17 = *((_DWORD *)v14 + 3);
      *((_DWORD *)&v23 + v10) = *((_DWORD *)v14 + 2);
      *((_DWORD *)&v24 + v10) = v17;
      result = RtlPerformRetpolineRelocationsOnImageEx(
                 *(char **)(v13 + 48),
                 *(_QWORD *)(v13 + 48),
                 v16,
                 v15,
                 (_DWORD *)(v15 + 4),
                 v21,
                 (__int64)&v24,
                 (__int64)&v23,
                 v10 + 1);
      if ( result < 0 )
      {
        goto LABEL_26;
      }
      v10 = 0;
      v11 = 1LL;
    }
    result = RtlInitializeKscpCfgFunctions(
               *(_DWORD **)&stru_140E2D510.WaitBlockFill11[64],
               *(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] << 12);
    if ( result < 0 )
    {
      goto LABEL_26;
    }
    v18 = MiIsBootImageTargetFullyRetpolined;
  }
  else
  {
    v18 = 0LL;
  }
  if ( (KiFeatureSettings & 0x20000) == 0 )
  {
    v19 = *(__int64 **)(a1 + 16);
    for ( i = 0; i < 2; ++i )
    {
      result = RtlUpdateImportRelocationsInImage(
                 (char *)v19[6],
                 v19[6],
                 *((_DWORD *)v19 + 16),
                 (__int64)v18,
                 *(__int64 *)&stru_140E2D510.WaitBlockFill11[64],
                 (_DWORD *)(*(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] + 4LL),
                 1,
                 (KiSpeculationFeatures & 0x20000000000LL) == 0);
      if ( result < 0 )
      {
        if ( result != -1073741637 )
        {
          goto LABEL_26;
        }
      }
      else
      {
        *((_DWORD *)v19 + 26) |= 0x80u;
      }
      v19 = (__int64 *)*v19;
    }
  }
  result = 0;
LABEL_26:
  *(_DWORD *)&stru_140E2D510.WaitBlockFill11[88] = result;
  return result;
}
