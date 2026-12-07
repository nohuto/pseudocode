/*
 * XREFs of IvtClearPendingFaults
 * Callers:
 *     IvtEnableInterrupt
 * Callees:
 *     <none>
 */

__int64 __fastcall IvtClearPendingFaults(__int64 a1)
{
  unsigned int v1; // r10d
  int v2; // r8d
  unsigned int v3; // r9d
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 221) + 1;
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8) + 16 * ((*(_QWORD *)(a1 + 216) >> 24) & 0x3FFLL);
  do
  {
    v5 = *(_QWORD *)(v4 + 16LL * ((v3 + BYTE1(v2)) % v1) + 8);
    if ( v5 >= 0 )
    {
      break;
    }
    *(_QWORD *)(v4 + 16LL * ((v3 + BYTE1(v2)) % v1) + 8) = v5;
    _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
    ++v3;
  }
  while ( v3 < v1 );
  result = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(result + 52) = v2 | 1;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  return result;
}
