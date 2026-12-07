/*
 * XREFs of MiWalkAllFreeZeroLists
 * Callers:
 *     MiLockMemoryLists
 *     MiMirrorNodeFreeZeroPages
 *     MiMirrorPurgePartitionPages
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiGetColorHeadBase
 */

__int64 __fastcall MiWalkAllFreeZeroLists(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // dl
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // rdi
  int v8; // r8d
  int v9; // esi
  int v10; // eax
  unsigned __int8 i; // r13
  int v12; // r12d
  int j; // r14d
  __int64 ColorHeadBase; // rax
  __int64 v15; // [rsp+38h] [rbp-50h]
  char v16; // [rsp+90h] [rbp+8h]
  unsigned int v18; // [rsp+A8h] [rbp+20h]

  v3 = byte_140E2DAD8;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 16);
  v16 = byte_140E2DAD8;
LABEL_2:
  v15 = v5;
  if ( v4 >= (unsigned __int16)KeNumberNodes )
  {
    return 1LL;
  }
  v7 = 0LL;
  v8 = v4 & 0x3F;
  while ( 1 )
  {
    if ( (unsigned int)v7 > 3 )
    {
      v5 += 56320LL;
      ++v4;
      goto LABEL_2;
    }
    v18 = dword_140E2DB40[v7];
    v9 = 0;
    v10 = v7 & 3;
LABEL_8:
    if ( v9 < ((_DWORD)v7 != 3) + 1 )
    {
      break;
    }
    v7 = (unsigned int)(v7 + 1);
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v3 )
    {
      ++v9;
      goto LABEL_8;
    }
    v12 = 0;
LABEL_12:
    if ( v12 <= 1 )
    {
      break;
    }
    v3 = v16;
  }
  for ( j = 0; ; ++j )
  {
    if ( j >= 3 )
    {
      ++v12;
      goto LABEL_12;
    }
    ColorHeadBase = MiGetColorHeadBase(
                      v5,
                      ((v9 & 1) << 15) | ((i & 1 | (2 * (v8 | ((v10 | (4 * (j & 3u))) << 7)))) << 8),
                      v12,
                      j);
    if ( !(unsigned int)guard_dispatch_icall_no_overrides(a3, v15, ColorHeadBase, v18) )
    {
      break;
    }
    v5 = v15;
    v8 = v4 & 0x3F;
    v10 = v7 & 3;
  }
  return 0LL;
}
