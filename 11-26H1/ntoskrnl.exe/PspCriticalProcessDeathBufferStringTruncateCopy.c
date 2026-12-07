/*
 * XREFs of PspCriticalProcessDeathBufferStringTruncateCopy
 * Callers:
 *     PspCriticalProcessDeathUserModulesCollect
 * Callees:
 *     RtlCopyFromUser
 */

__int64 __fastcall PspCriticalProcessDeathBufferStringTruncateCopy(__int64 a1, __int64 a2)
{
  _DWORD *v3; // r14
  __int64 v4; // r8
  unsigned __int16 *v5; // r15
  unsigned __int16 v6; // bx
  unsigned __int64 v7; // rsi
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // cx
  __int64 result; // rax

  v3 = (_DWORD *)(a1 + 12);
  v4 = *(unsigned int *)(a1 + 12);
  v5 = (unsigned __int16 *)(a2 + 2);
  v6 = *(_WORD *)(a2 + 2);
  if ( v6 >= (unsigned __int16)(-22272 - v4) )
  {
    v6 = -22272 - v4;
  }
  v7 = v4 + *(_QWORD *)(a1 + 32);
  RtlCopyFromUser((volatile void *)v7, *(volatile void **)(a2 + 8), v6);
  v8 = v6;
  if ( *v5 < v6 )
  {
    v8 = *v5;
  }
  *v5 = v8;
  v9 = v6;
  if ( *(_WORD *)a2 < v6 )
  {
    v9 = *(_WORD *)a2;
  }
  *(_WORD *)a2 = v9;
  result = v7 & -(__int64)(v6 != 0);
  *(_QWORD *)(a2 + 8) = result;
  *v3 += v6;
  return result;
}
