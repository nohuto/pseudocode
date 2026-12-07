/*
 * XREFs of MiFindPagesForMdl
 * Callers:
 *     MiAllocatePagesForMdl
 * Callees:
 *     MiAllocateBadPagesForMdl
 *     MiAllocateEnclavePagesForMdl
 *     MiAllocateFastLargePagesForMdl
 *     MiAllocateMdlPagesByLists
 *     MiAllocateMostlyContiguousPagesForMdl
 *     MiAllocateSkipPagesForMdl
 */

unsigned __int64 __fastcall MiFindPagesForMdl(__int64 a1)
{
  _DWORD *v1; // rax
  int v2; // edx
  __int64 v4; // r13
  __int64 v5; // rbp
  _DWORD *v6; // rsi
  _DWORD *v7; // rcx
  int v8; // edi
  unsigned __int64 v9; // r8
  unsigned __int64 result; // rax
  __int64 v11; // rdx
  int v12; // ecx
  _DWORD v13[22]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v14; // [rsp+A0h] [rbp+8h]

  v1 = 0LL;
  v2 = *(_DWORD *)(a1 + 56);
  v4 = *(_QWORD *)a1;
  v5 = *(_QWORD *)(a1 + 64);
  if ( (unsigned __int16)KeNumberNodes <= 1u )
  {
    v2 &= ~2u;
    v13[0] = 0;
LABEL_3:
    v6 = v13;
    goto LABEL_4;
  }
  v12 = *(_DWORD *)(a1 + 60);
  if ( (v2 & 2) != 0 )
  {
    v13[0] = v12;
    goto LABEL_3;
  }
  v6 = (_DWORD *)(qword_140E2DA50 + 4LL * (unsigned int)(unsigned __int16)KeNumberNodes * v12);
  v1 = &v6[(unsigned __int16)KeNumberNodes];
LABEL_4:
  v7 = v6 + 1;
  if ( v6 != v13 )
  {
    v7 = v1;
  }
  v8 = v2 | 0xC000000;
  v14 = (unsigned __int64)v7;
  if ( (v2 & 0x100) == 0 )
  {
    v8 = v2;
  }
  v9 = *(_QWORD *)(a1 + 48) * ((unsigned __int64)*(unsigned int *)(v5 + 40) >> 12);
  if ( (v8 & 0x400) != 0 )
  {
    return MiAllocateEnclavePagesForMdl(v4, v5, v8, *(_QWORD *)(a1 + 32) - v9, *(_DWORD *)(a1 + 60));
  }
  if ( (v8 & 0x800) != 0 )
  {
    return (unsigned __int64)MiAllocateBadPagesForMdl((__int64 *)a1, v8);
  }
  if ( (v8 & 0x10052) == 0x10000 )
  {
    result = MiAllocateMdlPagesByLists(
               (volatile signed __int64 *)v4,
               v5,
               v8,
               a1,
               *(_QWORD *)(a1 + 16),
               *(_QWORD *)(a1 + 32) - v9,
               *(_DWORD *)(a1 + 60));
    if ( (_DWORD)result )
    {
      return result;
    }
    v8 &= ~0x10000u;
    *(_DWORD *)(a1 + 56) &= ~0x10000u;
  }
  do
  {
    v11 = (unsigned int)*v6;
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 16) + 56320 * v11 + 13888) || (MiFlags & 0x30) == 0 )
    {
      if ( (v8 & 0x40) != 0 )
      {
        MiAllocateFastLargePagesForMdl((__int64 *)a1, v11, v8);
      }
      else if ( (v8 & 0x20) != 0 )
      {
        MiAllocateSkipPagesForMdl(a1, v11, v8);
      }
      else
      {
        MiAllocateMostlyContiguousPagesForMdl(a1, v11, v8);
      }
    }
    result = *(_QWORD *)(a1 + 48) * ((unsigned __int64)*(unsigned int *)(v5 + 40) >> 12);
    if ( result == *(_QWORD *)(a1 + 32) )
    {
      break;
    }
    if ( (v8 & 2) != 0 )
    {
      break;
    }
    ++v6;
  }
  while ( (unsigned __int64)v6 < v14 );
  return result;
}
