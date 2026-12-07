/*
 * XREFs of RtlpHpLfhSubsegmentDelayFreeListBatch
 * Callers:
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpLfhSubsegmentDelayFreeListBatch(
        __int64 *a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        int a5)
{
  __int64 v8; // rdi
  unsigned int v9; // r12d
  unsigned int v10; // esi
  unsigned __int64 v11; // rdi
  __int64 result; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  volatile signed __int64 *v16; // rbx
  unsigned __int64 *v17; // rdi
  unsigned __int64 *v18; // rbp
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rax
  __int64 v23; // rax
  unsigned int v24; // [rsp+30h] [rbp-168h]
  unsigned __int64 v26; // [rsp+40h] [rbp-158h]
  _QWORD v27[32]; // [rsp+50h] [rbp-148h] BYREF

  v8 = a4;
  v26 = 8 * (unsigned int)*(unsigned __int8 *)(a2 + 24) - 64;
  memset_0(v27, 255, (unsigned int)v26);
  v9 = -1;
  if ( !a3 )
  {
    return 0xFFFFFFFFLL;
  }
  do
  {
    v10 = a3 - 1;
    v11 = a5 * v10 + v8;
    a3 = *(_WORD *)v11;
    if ( *(_DWORD *)(v11 + 8) != (HIDWORD(a1[10]) ^ (unsigned int)v11 ^ __ROL4__(*(_DWORD *)v11 ^ a1[10], *(_WORD *)v11)) )
    {
      RtlpLogHeapFailure(23, (__int64)a1, v11, a2, v10, 0LL);
      NT_ASSERT("0");
    }
    LODWORD(result) = v10;
    if ( v9 < v10 )
    {
      LODWORD(result) = v9;
    }
    v9 = result;
    v13 = __ROL8__(-2LL, v10 & 0x3F);
    v14 = v27[(unsigned __int64)v10 >> 6];
    v27[(unsigned __int64)v10 >> 6] = v13 & v14;
    if ( (~v13 & v14) == 0 )
    {
      RtlpLogHeapFailure(17, *a1, v11, a2, v10, 0LL);
      NT_ASSERT("0");
    }
    v8 = a4;
  }
  while ( a3 );
  v24 = result;
  result = (unsigned int)result;
  if ( (_DWORD)result != -1 )
  {
    v15 = (unsigned int)result >> 6;
    v16 = (volatile signed __int64 *)(a2 + 64 + 8 * v15);
    v17 = &v27[(unsigned int)v15];
    v18 = &v27[v26 >> 3];
    if ( v17 >= v18 )
    {
      return v9;
    }
    else
    {
      do
      {
        v19 = *v17;
        if ( *v17 != -1LL )
        {
          v20 = *v16 | v19;
          if ( v20 != -1LL )
          {
            _RAX = ~v20;
            __asm { tzcnt   rcx, rax }
            v23 = ((unsigned int)(v17 - v27) << 6) + (unsigned int)_RCX;
            RtlpLogHeapFailure(17, *a1, a4 + (unsigned int)(a5 * v23), a2, v23, 0LL);
            NT_ASSERT("0");
          }
          _InterlockedAnd64(v16, v19);
        }
        ++v17;
        ++v16;
      }
      while ( v17 < v18 );
      return v24;
    }
  }
  return result;
}
