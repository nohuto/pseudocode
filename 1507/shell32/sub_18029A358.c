/*
 * XREFs of sub_18029A358 @ 0x18029A358
 * Callers:
 *     SHLaunchPropSheet @ 0x18029B698 (SHLaunchPropSheet.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 */

__int64 __fastcall sub_18029A358(__int64 a1, const struct AgileGitPtr *a2, __int64 a3, int *a4, _OWORD *a5)
{
  int v8; // eax
  __int64 result; // rax

  AgileGitPtr::AgileGitPtr((AgileGitPtr *)a1, a2);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a3;
  *(_QWORD *)a3 = 0LL;
  v8 = *a4;
  *(_BYTE *)(a1 + 16) = 0;
  *(_BYTE *)(a3 + 8) = 1;
  *(_DWORD *)(a1 + 24) = v8;
  result = a1;
  *(_OWORD *)(a1 + 28) = *a5;
  return result;
}
