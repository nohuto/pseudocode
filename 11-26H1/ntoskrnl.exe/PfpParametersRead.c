/*
 * XREFs of PfpParametersRead
 * Callers:
 *     PfpParametersInitialize
 *     PfpParametersWatcher
 * Callees:
 *     __security_check_cookie
 *     PfpGetParameter
 */

__int64 __fastcall PfpParametersRead(__int64 a1)
{
  __int128 v1; // xmm0
  void *v2; // rdi
  __int128 v3; // xmm1
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  bool v8; // zf
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 result; // rax
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[28]; // [rsp+38h] [rbp-30h] BYREF

  v1 = *(_OWORD *)(a1 + 68);
  v2 = *(void **)(a1 + 8);
  v3 = *(_OWORD *)(a1 + 80);
  LODWORD(v12) = 4;
  *(_OWORD *)v13 = v1;
  *(_OWORD *)&v13[12] = v3;
  if ( PfpGetParameter(v2, L"EnableSuperfetch", 4, v13, (unsigned int *)&v12) < 0 || InitSafeBootMode )
  {
    *(_DWORD *)v13 = 0x80000000;
  }
  LODWORD(v12) = 4;
  PfpGetParameter(v2, L"SavedSectInfoTracesMax", 4, &v13[8], (unsigned int *)&v12);
  LODWORD(v12) = 4;
  PfpGetParameter(v2, L"SavedPageAccessTracesMax", 4, &v13[12], (unsigned int *)&v12);
  v5 = *(void **)(a1 + 8);
  LODWORD(v12) = 4;
  PfpGetParameter(v5, L"PrefetchTimeoutStandby", 4, &v13[16], (unsigned int *)&v12);
  v6 = *(void **)(a1 + 8);
  LODWORD(v12) = 4;
  PfpGetParameter(v6, L"PrefetchTimeoutHibernate", 4, &v13[20], (unsigned int *)&v12);
  v7 = *(void **)(a1 + 8);
  LODWORD(v12) = 4;
  PfpGetParameter(v7, L"PrefetchTimeoutHiberBoot", 4, &v13[24], (unsigned int *)&v12);
  if ( *(int *)v13 >= 0 )
  {
    v8 = (*(_DWORD *)v13 & 0xFFFFFFFC) == 0;
  }
  else
  {
    v8 = *(_DWORD *)v13 == 0x80000000;
  }
  if ( !v8
    || *(_DWORD *)&v13[8] > 0x10000u
    || *(_DWORD *)&v13[12] > 0x10000u
    || (unsigned int)(*(_DWORD *)&v13[16] - 2500) > 0xE09C
    || (unsigned int)(*(_DWORD *)&v13[20] - 5000) > 0xD6D8
    || (unsigned int)(*(_DWORD *)&v13[24] - 2500) > 0xE09C )
  {
    return 3221225485LL;
  }
  v9 = *(_OWORD *)v13;
  ++*(_DWORD *)(a1 + 512);
  v10 = *(_OWORD *)&v13[12];
  result = 0LL;
  *(_OWORD *)(a1 + 68) = v9;
  *(_OWORD *)(a1 + 80) = v10;
  return result;
}
