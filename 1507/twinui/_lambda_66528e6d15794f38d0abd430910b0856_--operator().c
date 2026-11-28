/*
 * XREFs of _lambda_66528e6d15794f38d0abd430910b0856_::operator() @ 0x1805933A0
 * Callers:
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_66528e6d15794f38d0abd430910b0856_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  __int64 result; // rax
  __int64 v12; // [rsp+8h] [rbp+8h]

  if ( a2 )
  {
    v5 = (_DWORD *)*a1;
    v5[123] += *(_DWORD *)(*a1 + 184);
    v5[124] += v5[47];
  }
  *(_QWORD *)(a3 + 76) = *(_QWORD *)(*a1 + 492);
  v6 = *a1;
  v7 = *(_QWORD *)(a3 + 84);
  *(_DWORD *)(v6 + 492) += v7;
  *(_DWORD *)(v6 + 496) += HIDWORD(v7);
  v8 = *(_QWORD *)(a3 + 92);
  v9 = *a1;
  v10 = HIDWORD(v8);
  if ( *(_DWORD *)(v9 + 504) > SHIDWORD(v8) )
    LODWORD(v10) = *(_DWORD *)(v9 + 504);
  HIDWORD(v12) = v10;
  if ( *(_DWORD *)(v9 + 500) > (int)v8 )
    LODWORD(v8) = *(_DWORD *)(v9 + 500);
  LODWORD(v12) = v8;
  result = v12;
  *(_QWORD *)(v9 + 500) = v12;
  return result;
}
