/*
 * XREFs of MiSlowRotateCopy
 * Callers:
 *     MiReplaceRotateWithDemandZero
 *     MiRotateToFrameBuffer
 * Callees:
 *     KeCopyPageNoOverride
 *     MiGetPteMappingSet
 *     MiInitializeSlowPte
 *     MiReturnPteMappingSet
 */

unsigned __int8 __fastcall MiSlowRotateCopy(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v3; // r12
  unsigned __int64 v4; // r15
  unsigned __int64 *v5; // r13
  int v6; // eax
  int v7; // edx
  unsigned __int8 result; // al
  int v9; // esi
  unsigned int v10; // ebp
  unsigned __int64 *v11; // rbx
  unsigned __int64 *v12; // rdi
  __int128 v13; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 *v14; // [rsp+30h] [rbp-58h]

  v3 = (unsigned __int64 *)(a2 + 48);
  v4 = (unsigned __int64)*(unsigned int *)(a2 + 40) >> 12;
  v14 = 0LL;
  v5 = (unsigned __int64 *)(a1 + 48);
  v6 = *(_DWORD *)(a3 + 48);
  v7 = v6 & 0x300;
  v13 = 0LL;
  result = (v6 & 0xE0) != 0;
  if ( (result & (v7 == 768)) != 0 )
  {
    v9 = 28;
    v10 = 2;
  }
  else if ( v7 == 256 )
  {
    v9 = 12;
    v10 = 0;
  }
  else
  {
    v9 = 4;
    v10 = 1;
  }
  for ( ; v4; --v4 )
  {
    MiGetPteMappingSet(1, 2LL, (__int64)&v13);
    v11 = v14;
    v12 = v14 + 1;
    MiInitializeSlowPte(v14, *v3, v9);
    MiInitializeSlowPte(v12, *v5, v9);
    KeCopyPageNoOverride((__int64)((_QWORD)v12 << 25) >> 16, (__int64)((_QWORD)v11 << 25) >> 16, v10);
    *v11 = 0LL;
    *v12 = 0LL;
    result = (unsigned __int8)MiReturnPteMappingSet((__int64)&v13);
    ++v3;
    ++v5;
  }
  return result;
}
