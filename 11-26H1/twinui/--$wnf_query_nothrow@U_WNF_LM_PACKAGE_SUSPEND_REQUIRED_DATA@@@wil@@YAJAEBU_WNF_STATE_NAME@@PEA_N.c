/*
 * XREFs of ??$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18034E8C4
 * Callers:
 *     _lambda_31c10a337705645dc2e6ca04a74068a7_::operator() @ 0x18034EA6C (_lambda_31c10a337705645dc2e6ca04a74068a7_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800F8C2C (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA>(
        __int64 a1,
        char *a2,
        void *a3,
        __int64 a4)
{
  char v4; // bl
  NTSTATUS v7; // eax
  unsigned int v8; // edi
  ULONG v10; // eax
  ULONG v11; // ecx
  const char *v12; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+54h] [rbp+Ch]
  ULONG v16; // [rsp+68h] [rbp+20h] BYREF
  int v17; // [rsp+6Ch] [rbp+24h]

  v17 = HIDWORD(a4);
  v15 = HIDWORD(a1);
  v16 = 264;
  v4 = 0;
  *a2 = 0;
  v14 = 0;
  v7 = NtQueryWnfStateData(&WNF_LM_PACKAGE_SUSPEND_REQUIRED, 0LL, 0LL, &v14, a3, &v16);
  v8 = v7 | 0x10000000;
  if ( v7 >= 0 || v8 == -805306333 )
  {
    v10 = v14;
    if ( v14 )
    {
      v11 = v16;
      if ( v16 != 264 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x271,
          (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)0x8000FFFFLL,
          (unsigned __int64)"Inconsistent state data size in wnf_query",
          v12);
        memset_0(a3, 0, 0x108uLL);
        v11 = v16;
        v10 = v14;
      }
      if ( v10 )
      {
        if ( v11 == 264 )
          v4 = 1;
      }
    }
    *a2 = v4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v8);
    return v8;
  }
}
