/*
 * XREFs of RtlpHpLfhSubsegmentDelayFreeListBatch
 * Callers:
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpLfhSubsegmentDelayFreeListBatch(
        __int64 *a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        int a5)
{
  unsigned int v8; // r14d
  unsigned int v9; // edi
  unsigned __int64 v10; // rsi
  __int64 result; // rax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rax
  volatile signed __int64 *v15; // rbx
  unsigned __int64 *v16; // rdi
  unsigned __int64 *v17; // rbp
  unsigned __int64 v18; // rsi
  __int64 v19; // rcx
  unsigned int v23; // [rsp+38h] [rbp-270h]
  size_t v24; // [rsp+40h] [rbp-268h]
  _QWORD v25[64]; // [rsp+50h] [rbp-258h] BYREF

  v24 = 8 * (unsigned int)*(unsigned __int8 *)(a2 + 24) - 64;
  memset_thunk_772440563353939046(v25, 255, v24);
  v8 = -1;
  if ( !a3 )
  {
    return 0xFFFFFFFFLL;
  }
  do
  {
    v9 = a3 - 1;
    v10 = a4 + v9 * a5;
    a3 = *(_WORD *)v10;
    if ( *(_DWORD *)(v10 + 8) != (HIDWORD(a1[10]) ^ (unsigned int)v10 ^ __ROL4__(*(_DWORD *)v10 ^ a1[10], *(_WORD *)v10)) )
    {
      RtlpLogHeapFailure(23, (__int64)a1, a4 + v9 * a5, a2, v9, 0LL);
      NT_ASSERT("0");
    }
    LODWORD(result) = v9;
    if ( v8 < v9 )
    {
      LODWORD(result) = v8;
    }
    v8 = result;
    v12 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v9 & 0x1F);
    v13 = v25[(unsigned __int64)v9 >> 5];
    v25[(unsigned __int64)v9 >> 5] = v12 & v13;
    if ( ((unsigned int)v13 & ~(_DWORD)v12) == 0 )
    {
      RtlpLogHeapFailure(17, *a1, v10, a2, v9, 0LL);
      NT_ASSERT("0");
    }
  }
  while ( a3 );
  v23 = result;
  result = (unsigned int)result;
  if ( (_DWORD)result != -1 )
  {
    v14 = (unsigned int)result >> 5;
    v15 = (volatile signed __int64 *)(a2 + 64 + 8 * v14);
    v16 = &v25[(unsigned int)v14];
    v17 = &v25[v24 >> 3];
    if ( v16 >= v17 )
    {
      return v8;
    }
    else
    {
      do
      {
        v18 = *v16;
        if ( *v16 != -1LL )
        {
          v19 = *(_DWORD *)v15 | (unsigned int)v18;
          if ( v19 != 0xFFFFFFFFLL )
          {
            _RCX = ~v19;
            __asm { tzcnt   rcx, rcx }
            LODWORD(_RCX) = 32 * (v16 - v25) + _RCX;
            RtlpLogHeapFailure(17, *a1, a4 + (unsigned int)(_RCX * a5), a2, (unsigned int)_RCX, 0LL);
            NT_ASSERT("0");
          }
          _InterlockedAnd64(v15, v18);
        }
        ++v16;
        ++v15;
      }
      while ( v16 < v17 );
      return v23;
    }
  }
  return result;
}
