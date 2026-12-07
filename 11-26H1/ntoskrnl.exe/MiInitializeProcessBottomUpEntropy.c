/*
 * XREFs of MiInitializeProcessBottomUpEntropy
 * Callers:
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     ExGenRandom
 */

__int64 __fastcall MiInitializeProcessBottomUpEntropy(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // rbx
  char v4; // r14
  unsigned __int64 v6; // rbp
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // [rsp+20h] [rbp-68h]
  __int64 v15; // [rsp+28h] [rbp-60h]
  __int64 v16; // [rsp+30h] [rbp-58h]

  v1 = *(_DWORD *)(a1 + 1872);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 1040);
  v4 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v6 = 2LL;
  if ( (v1 & 0x40) != 0 )
  {
    v8 = 0LL;
    v7 = 0LL;
  }
  else
  {
    LODWORD(v7) = ExGenRandom(1);
    v2 = (unsigned __int8)v7;
    v15 = (unsigned __int8)v7;
    if ( (MiFlags & 0x30) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x20u);
    }
    if ( *(_QWORD *)(a1 + 872) <= 0x100000000uLL )
    {
      v8 = (unsigned __int8)v7;
      v7 = (unsigned __int8)v7;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 1872) & 0x20) != 0 )
      {
        v4 = 1;
        v2 = v7 & 0xFFFFFF;
        if ( ((unsigned int)v7 & 0xFFFFFF) < 0x800001 )
        {
          v2 = 0x800000LL;
        }
        v15 = v2;
      }
      v7 = v2;
      v8 = v2;
    }
  }
  if ( !v7 )
  {
    v2 = 1LL;
    v8 = 1LL;
    v15 = 1LL;
  }
  if ( v4 )
  {
    v14 = (v8 | 0x1000000) + (ExGenRandom(1) & 0xFFFFFF);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1872), 0xFFFFFFDF);
    v14 = v2;
  }
  if ( *(_QWORD *)(a1 + 872) <= 0x100000000uLL )
  {
    v6 = 3LL;
    v16 = (ExGenRandom(1) & 0xFFFFFF) + 0x10000;
  }
  *(_QWORD *)(v3 + 1112) = v6;
  v9 = 0LL;
  do
  {
    v10 = 9 * v9;
    if ( (_DWORD)v9 == 2 )
    {
      v11 = 0x7FFFFFFEFFFFLL;
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 872) - 1LL;
    }
    v12 = *(&v14 + v9);
    v9 = (unsigned int)(v9 + 1);
    *(_QWORD *)(v3 + 8 * v10 + 936) = v11 >> 16;
    *(_QWORD *)(v3 + 8 * v10 + 960) = v12 & 0xFFFFFFFFFFFFLL;
    *(_QWORD *)(v3 + 8 * v10 + 952) = v12 << 16;
  }
  while ( (unsigned int)v9 < v6 );
  result = v3 + 1624;
  *(_DWORD *)(v3 + 1608) = 256;
  *(_QWORD *)(v3 + 1616) = v3 + 1624;
  return result;
}
