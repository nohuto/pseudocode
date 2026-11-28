/*
 * XREFs of sub_1805C97C4 @ 0x1805C97C4
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_091fa647a935506a5cffcd2a59a03e5b_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_091fa647a935506a5cffcd2a59a03e5b_@@AEBU_GUID@@AEA_N@Z @ 0x1805C9704 (--$s_EnumAdaptor@V_lambda_091fa647a935506a5cffcd2a59a03e5b_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall sub_1805C97C4(__int64 a1, __int64 a2)
{
  int *v2; // rax
  __m128i v3; // xmm0
  __int64 v6; // rax
  int v7; // r9d
  int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rdi
  __m128i v12; // [rsp+20h] [rbp-30h] BYREF
  __m128i v13; // [rsp+30h] [rbp-20h] BYREF

  v2 = *(int **)a1;
  v3 = 0LL;
  v13 = 0LL;
  if ( *v2 >= 0 )
  {
    **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, __m128i *))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 16LL)
                                                                            + 112LL))(
                        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL),
                        a2,
                        &v13);
    v3 = _mm_load_si128(&v13);
  }
  if ( **(int **)a1 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    v12 = v3;
    v7 = *(_DWORD *)(v6 + 8);
    v8 = *(_DWORD *)(v6 + 4);
    v9 = *(_QWORD *)(a1 + 8);
    v12.m128i_i32[2] = v8 + v3.m128i_i32[2];
    v12.m128i_i32[3] = v7 + v3.m128i_i32[3];
    v12.m128i_i32[1] = v7 + v3.m128i_i32[1];
    v10 = *(_QWORD *)(v9 + 16);
    v12.m128i_i32[0] = v8 + _mm_cvtsi128_si32(v3);
    **(_DWORD **)a1 = (*(__int64 (__fastcall **)(__int64, __int64, __m128i *))(*(_QWORD *)v10 + 176LL))(v10, a2, &v12);
  }
  return **(_DWORD **)a1 >= 0;
}
