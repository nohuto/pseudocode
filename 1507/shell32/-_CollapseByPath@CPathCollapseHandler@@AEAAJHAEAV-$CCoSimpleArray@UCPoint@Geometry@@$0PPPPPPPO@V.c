/*
 * XREFs of ?_CollapseByPath@CPathCollapseHandler@@AEAAJHAEAV?$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UCPoint@Geometry@@@@@@@Z @ 0x1805CA970
 * Callers:
 *     ?Collapse@CPathCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CA370 (-Collapse@CPathCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Add@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805C147C (-Add@-$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805C3B84 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ?Contains@?$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z @ 0x1805C41B8 (-Contains@-$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CPathCollapseHandler::_CollapseByPath(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // rdi
  __m128i *v5; // rax
  int v6; // r13d
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r14
  unsigned int v9; // esi
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdi
  int v14; // r10d
  signed int v15; // eax
  int v16; // r11d
  unsigned __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v20; // rdx
  __int64 v21; // r9
  void *v23; // [rsp+28h] [rbp-41h] BYREF
  _QWORD *v24; // [rsp+30h] [rbp-39h]
  __m128i v25; // [rsp+38h] [rbp-31h]
  __int128 v26; // [rsp+50h] [rbp-19h] BYREF
  DWORD Status[4]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v28[2]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = *(_QWORD *)(a1 + 16);
  v24 = a3;
  v5 = (__m128i *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
  v23 = 0LL;
  v25 = *v5;
  v6 = v25.m128i_i32[0];
  v7 = _mm_srli_si128(v25, 8).m128i_u64[0];
  v8 = HIDWORD(v25.m128i_i64[0]);
  if ( v25.m128i_i32[1] >= SHIDWORD(v7) )
  {
LABEL_23:
    v12 = 0;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v9 = v6;
    if ( v6 < (int)v7 )
      break;
LABEL_22:
    LODWORD(v8) = v8 + 1;
    if ( (int)v8 >= v25.m128i_i32[3] )
      goto LABEL_23;
  }
  while ( 1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 80LL))(
      *(_QWORD *)(a1 + 16),
      v28,
      v9,
      (unsigned int)v8);
    v10 = v28[0];
    if ( !v28[0] )
      v10 = v28[1];
    if ( !v10 || (int)CSet<_GUID>::Contains((__int64 *)&v23, (__int64)v28) >= 0 )
      goto LABEL_21;
    v11 = CSet<_GUID>::Add((__int64 *)&v23, (__int64)v28);
    v12 = v11;
    if ( v11 < 0 )
      break;
    v13 = *(_QWORD *)(a1 + 16);
    *(_OWORD *)Status = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *, DWORD *))(*(_QWORD *)v13 + 112LL))(v13, v28, Status);
    v12 = v11;
    if ( v11 < 0 )
    {
      v20 = 204LL;
      goto LABEL_29;
    }
    v14 = *(_DWORD *)(a1 + 24);
    v15 = Status[1];
    if ( !v14 )
      v15 = Status[0];
    v16 = Status[2];
    if ( !v14 )
      v16 = Status[3];
    if ( (unsigned __int64)v15 >= v24[1] )
    {
      v12 = -2147316575;
      v20 = 212LL;
      v21 = 2147650721LL;
      goto LABEL_30;
    }
    v17 = *(_QWORD *)(*v24 + 8LL * v15);
    if ( !v14 )
      v17 >>= 32;
    if ( v16 > (int)v17 )
    {
      if ( v14 )
      {
        Status[0] -= a2;
        Status[2] -= a2;
      }
      else
      {
        Status[3] -= a2;
        Status[1] -= a2;
      }
      v18 = *(_QWORD *)(a1 + 16);
      v26 = *(_OWORD *)Status;
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int128 *))(*(_QWORD *)v18 + 176LL))(v18, v28, &v26);
      v12 = v11;
      if ( v11 < 0 )
      {
        v20 = 230LL;
        goto LABEL_29;
      }
    }
LABEL_21:
    if ( (int)++v9 >= (int)v7 )
      goto LABEL_22;
  }
  v20 = 202LL;
LABEL_29:
  v21 = (unsigned int)v11;
LABEL_30:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v20,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\pathcollapsehandler.cpp",
    (const char *)v21);
LABEL_24:
  CSet<_GUID>::~CSet<_GUID>(&v23);
  return v12;
}
