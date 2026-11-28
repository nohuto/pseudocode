/*
 * XREFs of AleEdgeIFsInit @ 0x1C0148B54
 * Callers:
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0146B00 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall AleEdgeIFsInit(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 result; // rax

  memset(a1, 0, 0x28uLL);
  *a1 = a3;
  *((_WORD *)a1 + 8) = 257;
  *((_DWORD *)a1 + 7) = a5;
  result = *(unsigned int *)(a2 + 48);
  *((_BYTE *)a1 + 24) |= 1u;
  *((_DWORD *)a1 + 8) = result;
  return result;
}
