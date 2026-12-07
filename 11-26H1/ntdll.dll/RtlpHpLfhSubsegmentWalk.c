/*
 * XREFs of RtlpHpLfhSubsegmentWalk
 * Callers:
 *     RtlpHpSegWalk
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     memmove
 *     RtlpHpLfhSubsegmentSizeBlockInternal
 */

__int64 __fastcall RtlpHpLfhSubsegmentWalk(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        int *a7)
{
  unsigned int v7; // r14d
  unsigned int v9; // ebx
  unsigned int v10; // edi
  size_t v11; // r8
  __int64 v12; // rax
  void *v13; // rsp
  _DWORD *v14; // r15
  unsigned __int16 v15; // r9
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r14
  unsigned int v21; // eax
  unsigned int v22; // r8d
  _DWORD v23[2]; // [rsp+20h] [rbp+0h] BYREF

  v7 = *(unsigned __int16 *)(a2 + 34);
  v9 = qword_1801C3EC8 ^ *(_DWORD *)(a2 + 40) ^ (a2 >> 12);
  v23[0] = v9;
  if ( a3 == a2 )
  {
    v10 = 0;
  }
  else
  {
    v22 = a3 - (a2 + HIWORD(v23[0]));
    if ( v22 != (unsigned __int16)v9
              * ((v22
                * (unsigned __int64)*(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6) + a1 + 72)) >> 32) )
    {
      return 0LL;
    }
    v10 = ((v22 * (unsigned __int64)*(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6) + a1 + 72)) >> 32)
        + 1;
    if ( v10 >= v7 )
    {
      return 0LL;
    }
  }
  if ( *(_WORD *)(a2 + 18) )
  {
    v11 = 8 * (unsigned int)*(unsigned __int8 *)(a2 + 24) - 64;
    v12 = v11 + 15;
    if ( v11 + 15 <= v11 )
    {
      v12 = 0xFFFFFFFFFFFFFF0LL;
    }
    v13 = alloca(v12 & 0xFFFFFFFFFFFFFFF0uLL);
    v14 = v23;
    memmove(v23, (const void *)(a2 + 64), v11);
    v15 = *(_WORD *)(a2 + 16);
    while ( v15 )
    {
      v16 = v15 - 1;
      v17 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, (v15 - 1) & 0x1F);
      v15 = *(_WORD *)(a2 + HIWORD(v9) + (unsigned __int16)v9 * v16);
      *(_QWORD *)&v23[2 * ((unsigned __int64)v16 >> 5)] &= v17;
    }
  }
  else
  {
    v14 = (_DWORD *)(a2 + 64);
  }
  while ( v10 < v7 )
  {
    v18 = (unsigned int)*(_QWORD *)&v14[2 * ((unsigned __int64)v10 >> 5)];
    if ( _bittest64(&v18, v10 & 0x1F) )
    {
      v19 = a2 + HIWORD(v23[0]) + v10 * (unsigned __int16)v9;
      v21 = RtlpHpLfhSubsegmentSizeBlockInternal(a2, v19, v10, a7);
      *a5 = v21;
      *a6 = (unsigned __int16)v9 - v21;
      return v19;
    }
    ++v10;
  }
  return 0LL;
}
