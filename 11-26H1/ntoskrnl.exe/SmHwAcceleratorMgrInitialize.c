/*
 * XREFs of SmHwAcceleratorMgrInitialize
 * Callers:
 *     SmInitSystem
 * Callees:
 *     memset_0
 */

__int64 __fastcall SmHwAcceleratorMgrInitialize(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax

  memset_0((void *)a1, 0, 0x530uLL);
  v2 = 0LL;
  *(_QWORD *)(a1 + 16) = a1 + 8;
  *(_QWORD *)(a1 + 8) = a1 + 8;
  do
  {
    v3 = 16 * v2++;
    result = v3 + a1 + 24;
    *(_QWORD *)(v3 + a1 + 32) = result;
    *(_QWORD *)(v3 + a1 + 24) = result;
  }
  while ( v2 != 64 );
  *(_DWORD *)(a1 + 1308) = 1;
  *(_DWORD *)(a1 + 1312) = 2;
  return result;
}
