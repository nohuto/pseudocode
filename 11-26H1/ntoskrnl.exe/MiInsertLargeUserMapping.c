/*
 * XREFs of MiInsertLargeUserMapping
 * Callers:
 *     MiCommitVadFillPageTables
 *     MiMapUserLargePages
 * Callees:
 *     MiGetLargePteAddress
 *     MiGetLeafVa
 *     MiIncreaseUsedPtes
 *     MiInitializeLargeUserBasePfn
 *     MiSimpleUnlinkPageEx
 *     MiWriteLargePte
 */

__int64 __fastcall MiInsertLargeUserMapping(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // rdi
  unsigned __int64 v7; // r15
  __int64 v8; // r13
  unsigned __int64 LeafVa; // r14
  __int64 v10; // r10
  _QWORD *LargePteAddress; // r12
  __int64 v12; // rsi
  unsigned int v13; // edx
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // edi
  __int64 result; // rax
  unsigned int i; // edx
  unsigned int v19; // ecx
  __int64 v20; // rcx
  _KPROCESS *Process; // [rsp+20h] [rbp-58h]
  unsigned __int64 v22; // [rsp+28h] [rbp-50h]
  unsigned __int64 v23; // [rsp+30h] [rbp-48h]
  unsigned int v26; // [rsp+A0h] [rbp+28h]

  v5 = a4;
  v7 = a2;
  v8 = MiPageSizes[a4];
  Process = KeGetCurrentThread()->ApcState.Process;
  LeafVa = MiGetLeafVa(a2);
  LargePteAddress = (_QWORD *)MiGetLargePteAddress(LeafVa, v5);
  v12 = *a3;
  v13 = a5 | 0x80000000;
  v23 = (unsigned __int64)LargePteAddress;
  if ( (*(_DWORD *)(v10 + 48) & 0x180000) == 0x180000 )
  {
    v13 = a5;
  }
  v14 = v13 | 0x800000;
  v22 = MiPtesToSupportLargePageSizes[v5];
  if ( (*(_DWORD *)(v10 + 48) & 0x8080000) != 0x8080000 )
  {
    v14 = v13;
  }
  v15 = v14 | 0x4000000;
  if ( (_DWORD)v5 == 2 )
  {
    v15 = v14;
  }
  v16 = 0;
  result = 0x3FFFFFFFFFLL;
  v26 = v15;
  if ( v12 != 0x3FFFFFFFFFLL )
  {
    do
    {
      MiSimpleUnlinkPageEx((__int64)a3, v12);
      MiInitializeLargeUserBasePfn(48 * v12 - 0x220000000000LL, v7, (unsigned __int64)Process);
      for ( i = 0; i < v22; v16 = v19 )
      {
        v19 = v16 + 1;
        if ( *LargePteAddress )
        {
          v19 = v16;
        }
        ++i;
        ++LargePteAddress;
      }
      MiWriteLargePte(LeafVa, v12, a4, v26);
      v12 = *a3;
      result = 0x3FFFFFFFFFLL;
      LeafVa += v8 << 12;
      v7 += 8 * v8;
    }
    while ( *a3 != 0x3FFFFFFFFFLL );
    if ( v16 )
    {
      return MiIncreaseUsedPtes(v20, ((v23 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v16, 2);
    }
  }
  return result;
}
