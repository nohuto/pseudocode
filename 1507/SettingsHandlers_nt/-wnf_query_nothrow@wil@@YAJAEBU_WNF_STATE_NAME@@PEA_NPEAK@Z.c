/*
 * XREFs of ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAK@Z @ 0x1800FACA0
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800F3368 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1800F344C (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG@Z @ 0x1800F3530 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008BA84 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_HrIfFalseMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x1800F77D4 (-Log_HrIfFalseMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 */

__int64 __fastcall wil::wnf_query_nothrow(wil *this, const struct _WNF_STATE_NAME *a2, bool *a3, unsigned int *a4)
{
  unsigned __int32 v6; // edi
  const char *v7; // r9
  char v9; // di
  ULONG v10; // eax
  const char *v11; // [rsp+30h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  wil *BufferSize; // [rsp+40h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+48h] [rbp+10h] BYREF

  BufferSize = this;
  LOBYTE(a2->Data[0]) = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  LODWORD(BufferSize) = 0;
  v6 = NtQueryWnfStateData(&WNF_FOD_STATE_CHANGE, 0LL, 0LL, &ChangeStamp, 0LL, (PULONG)&BufferSize) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    if ( ChangeStamp && (_DWORD)BufferSize )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 2477LL, (__int64)"internal\\sdk\\inc\\wil/resource.h", v7);
      __debugbreak();
    }
    v9 = 1;
    wil::details::in1diag3::Log_HrIfFalseMsg(
      retaddr,
      (void *)0x9AE,
      (unsigned int)"internal\\sdk\\inc\\wil/resource.h",
      (const char *)0x8000FFFFLL,
      1,
      (bool)"Inconsistent state data size in wnf_query",
      v11);
    v10 = ChangeStamp;
    if ( !ChangeStamp || (_DWORD)BufferSize )
      v9 = 0;
    LOBYTE(a2->Data[0]) = v9;
    if ( a3 )
      *(_DWORD *)a3 = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2476LL,
      (__int64)"internal\\sdk\\inc\\wil/resource.h",
      (const char *)v6);
    return v6;
  }
}
