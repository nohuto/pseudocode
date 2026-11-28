/*
 * XREFs of ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x18015C454
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_5035b992506f4af81a770c5842624510_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18015C3D0 (-_lambda_invoker_cdecl_@_lambda_5035b992506f4af81a770c5842624510_@@CA@PEAU_TP_CALLBACK_INSTANCE@.c)
 * Callees:
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x18001C130 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil_details_WriteSRUMWnfUsageBuffer(__int64 *a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  int v4; // r15d
  int v5; // eax
  unsigned int v7; // edi
  __int64 v8; // r8
  unsigned int v9; // r10d
  unsigned __int64 v10; // r11
  FARPROC NtDllProcedureAddress; // rax
  int v12; // esi
  _DWORD *v13; // rdx
  _DWORD *v14; // r9
  __int64 v15; // [rsp+28h] [rbp-D8h]
  unsigned int v16; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v17[3]; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v18[1024]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = 0;
  v2 = 0;
  if ( (unsigned __int64)(a1[1] - *a1) >= 0xC )
  {
    v4 = 0;
    do
    {
      memset_0(v18, 0, sizeof(v18));
      v16 = 4096;
      v17[0] = 0;
      if ( g_wil_details_pfnNtQueryWnfStateData
        || (g_wil_details_pfnNtQueryWnfStateData = (__int64)wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData")) != 0 )
      {
        v5 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, _DWORD *, _DWORD *, unsigned int *))g_wil_details_pfnNtQueryWnfStateData)(
               &__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
               0LL,
               0LL,
               v17,
               v18,
               &v16);
        v1 = v5;
        if ( !v5 )
        {
          v7 = v16;
          if ( v16 != 12 * (v16 / 0xCuLL) )
          {
            v7 = 0;
            v16 = 0;
          }
          v8 = *a1;
          v9 = v7 / 0xC;
          v10 = *a1 + 12 * ((a1[1] - *a1) / 0xCuLL);
          while ( v8 != v10 )
          {
            v13 = v18;
            v14 = &v18[3 * v9];
            while ( v13 != v14 )
            {
              if ( *v13 == *(_DWORD *)v8 && *((_WORD *)v13 + 2) == *(_WORD *)(v8 + 4) )
              {
                v13[2] += *(_DWORD *)(v8 + 8);
                v7 = v16;
                goto LABEL_14;
              }
              v13 += 3;
            }
            if ( (unsigned __int64)v7 + 12 <= 0x1000 )
            {
              v7 += 12;
              *(_QWORD *)v14 = *(_QWORD *)v8;
              ++v9;
              v14[2] = *(_DWORD *)(v8 + 8);
              v16 = v7;
            }
LABEL_14:
            v8 += 12LL;
          }
          NtDllProcedureAddress = (FARPROC)g_wil_details_pfnNtUpdateWnfStateData;
          v12 = v17[0];
          if ( g_wil_details_pfnNtUpdateWnfStateData
            || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtUpdateWnfStateData"),
                (g_wil_details_pfnNtUpdateWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
          {
            LODWORD(v15) = v12;
            v2 = ((__int64 (__fastcall *)(void *, _DWORD *, _QWORD, _QWORD, _QWORD, __int64, int))NtDllProcedureAddress)(
                   &__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                   v18,
                   v7,
                   0LL,
                   0LL,
                   v15,
                   1);
          }
          else
          {
            v2 = -1073741511;
          }
          v5 = v1;
        }
      }
      else
      {
        v5 = -1073741511;
        v1 = -1073741511;
      }
      if ( v2 != -1073741823 )
        break;
      if ( ++v4 >= 100 )
        break;
    }
    while ( !v5 );
  }
  if ( !v1 )
    return v2;
  return v1;
}
