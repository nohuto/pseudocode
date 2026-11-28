/*
 * XREFs of wil_QueryFeatureState @ 0x140036554
 * Callers:
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1400A16E4 (wil_details_GetCurrentFeatureEnabledState.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x14005B440 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil_QueryFeatureState(__int64 a1, unsigned int a2, int a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  unsigned int v8; // ebx
  BOOL v9; // ebp
  __int64 (*NtDllProcedureAddress)(void); // rax
  int v11; // eax
  int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // ecx
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+38h] [rbp-30h] BYREF
  int v18; // [rsp+40h] [rbp-28h]

  if ( a5 )
    *a5 = 0;
  v16 = 0LL;
  v8 = 1;
  *a6 = 1;
  v9 = a3 == 0;
  v17 = 0LL;
  v18 = 0;
  NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( !g_wil_details_pfnRtlQueryFeatureConfiguration )
  {
    NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)NtDllProcedureAddress;
    if ( !NtDllProcedureAddress )
    {
      v12 = -1073741511;
LABEL_11:
      v8 = 0;
      goto LABEL_6;
    }
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, BOOL, __int64 *, __int64 *))NtDllProcedureAddress)(a2, v9, &v16, &v17);
  v12 = v11;
  if ( !v11 )
  {
    v13 = HIDWORD(v17);
    v14 = HIDWORD(v17);
    *(_DWORD *)(a1 + 12) = v18;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v14 >> 14;
    *(_DWORD *)a1 = (v14 >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(v13) & 0x3F;
    *(_DWORD *)(a1 + 16) = (v13 >> 7) & 1;
    *(_DWORD *)(a1 + 20) = (v13 >> 6) & 1;
    goto LABEL_6;
  }
  if ( v11 != 279 )
    goto LABEL_11;
  *(_DWORD *)(a1 + 16) = (HIDWORD(v17) >> 7) & 1;
LABEL_6:
  if ( a5 )
    *a5 = v12 != -2147483614;
  return v8;
}
