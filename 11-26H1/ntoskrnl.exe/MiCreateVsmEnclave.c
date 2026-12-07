/*
 * XREFs of MiCreateVsmEnclave
 * Callers:
 *     MiCreateEnclave
 * Callees:
 *     MiGetProcessPartition
 *     PsCreateVsmEnclave
 */

__int64 __fastcall MiCreateVsmEnclave(__int64 a1, __int64 a2, __int64 a3, struct _MDL *a4, unsigned int a5)
{
  ULONG_PTR *ProcessPartition; // rax
  int v9; // r8d
  _BYTE *v10; // r9
  __int64 v11; // rdx
  bool v12; // r14
  BOOL v13; // ebx
  __int64 v14; // r8
  __int64 result; // rax
  ULONG pulResult; // [rsp+20h] [rbp-58h]

  ProcessPartition = (ULONG_PTR *)MiGetProcessPartition(a1);
  if ( ProcessPartition == &MiSystemPartition )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = ProcessPartition[32];
  }
  v12 = v9 == 17;
  v13 = 0;
  if ( a5 >= 4 )
  {
    v13 = (*v10 & 1) != 0;
  }
  v14 = (*(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32)) << 12;
  LOBYTE(pulResult) = v12;
  result = PsCreateVsmEnclave(
             a1,
             v11,
             v14,
             (struct _KLOCK_ENTRIES *)((((*(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32)) << 12) | 0xFFF)
                                     - v14
                                     + 1),
             pulResult,
             a4,
             a5,
             (_QWORD *)(a2 + 80));
  if ( (int)result >= 0 )
  {
    if ( v13 )
    {
      *(_DWORD *)(a2 + 72) |= 4u;
    }
    return 0LL;
  }
  return result;
}
