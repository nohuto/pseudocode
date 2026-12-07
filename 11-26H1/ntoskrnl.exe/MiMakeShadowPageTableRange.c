/*
 * XREFs of MiMakeShadowPageTableRange
 * Callers:
 *     MiMakeShadowPageTableRange
 *     MmCreateShadowMapping
 * Callees:
 *     MiInitializeShadowPageTable
 *     MiMakeShadowPageTableRange
 *     MiReadWriteAnyLevelShadowPte
 *     MiSetPfnShareCount
 *     MiSimpleUnlinkPageEx
 */

void __fastcall MiMakeShadowPageTableRange(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r14
  int v8; // r12d
  int v9; // ebx
  _QWORD *v10; // rbx
  __int64 v11; // rbx

  v6 = a1;
  v7 = a2;
  v8 = a3;
  if ( a1 < *(_QWORD *)(a3 + 16LL * a4) )
  {
    v6 = *(_QWORD *)(a3 + 16LL * a4);
  }
  if ( a2 > *(_QWORD *)(a3 + 16LL * a4 + 8) )
  {
    v7 = *(_QWORD *)(a3 + 16LL * a4 + 8);
  }
  if ( v6 <= v7 )
  {
    v9 = a4 - 1;
    do
    {
      if ( (MiReadWriteAnyLevelShadowPte(v6, a4, 0, *(__int64 *)&RtlpInterceptorRoutines) & 1) == 0 )
      {
        if ( a4 )
        {
          v11 = *(_QWORD *)(a5 + 72);
          MiSimpleUnlinkPageEx(a5 + 72, v11);
          v10 = (_QWORD *)(48 * v11 - 0x220000000000LL);
          MiSetPfnShareCount((__int64)v10, 0LL);
          ++*(_QWORD *)(a5 + 112);
        }
        else
        {
          v10 = 0LL;
        }
        MiInitializeShadowPageTable(v6, v10, a4);
        v9 = a4 - 1;
      }
      if ( a4 > *(_DWORD *)(a5 + 132) )
      {
        MiMakeShadowPageTableRange((__int64)(v6 << 25) >> 16, ((__int64)(v6 << 25) >> 16) + 4088, v8, v9, a5);
      }
      v6 += 8LL;
    }
    while ( v6 <= v7 );
  }
}
