/*
 * XREFs of MiReferenceCfgVad
 * Callers:
 *     MiCfgInitializeProcess
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     MiObtainReferencedVadEx
 *     MiUnlockVadShared
 */

char __fastcall MiReferenceCfgVad(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v6; // r13
  __int64 v7; // r12
  ULONG_PTR v8; // rbp
  __int64 v9; // rdi
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v13; // [rsp+60h] [rbp+8h]
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v13 = *(_QWORD *)(a1 + 184);
  v6 = *(_QWORD *)(v13 + 1040);
  v7 = 32 * (a3 + 28LL);
  v8 = MiObtainReferencedVadEx(a2, 2, &v14);
  v9 = *(unsigned int *)(v8 + 28);
  v10 = *(unsigned __int8 *)(v8 + 33);
  MiUnlockVadShared(a1, v8);
  v11 = 0;
  *(_QWORD *)(v7 + v6 + 488) = a2;
  *(_QWORD *)(v7 + v6 + 504) = v8;
  *(_DWORD *)(v7 + v6 + 512) = 0;
  *(_QWORD *)(v7 + v6 + 496) = (((v9 | ((unsigned __int64)v10 << 32)) << 12) | 0xFFF) - a2 + 1;
  if ( a3 == 1 )
  {
    LOBYTE(v11) = *(_WORD *)(v13 + 1772) == 452;
    *(_DWORD *)(v7 + v6 + 512) = v11;
  }
  return v11;
}
