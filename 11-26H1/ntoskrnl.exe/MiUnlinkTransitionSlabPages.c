/*
 * XREFs of MiUnlinkTransitionSlabPages
 * Callers:
 *     MiDeleteSlabEntriesForIdentity
 *     MiDemoteSlabEntry
 * Callees:
 *     KeYieldProcessorEx
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiUnlinkTransitionSlabPages(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int v3; // esi
  __int64 v4; // r15
  unsigned int v5; // r9d
  __int64 v6; // r11
  unsigned __int64 v7; // r10
  unsigned int *v8; // rdx
  unsigned int i; // r8d
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int j; // eax
  unsigned int *v13; // rcx
  unsigned __int64 v14; // rax
  unsigned int v15; // eax
  __int64 v17; // rdx
  ULONG_PTR v18; // rdi
  unsigned __int64 v19; // r14
  volatile signed __int32 *v20; // rbx
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF
  __int64 v22; // [rsp+68h] [rbp+10h]

  v22 = a2;
  v21 = a1;
  v2 = 0x3FFFFFFFFFLL;
  v3 = 0;
  v4 = a2;
  while ( 1 )
  {
    v5 = *(_DWORD *)(v4 + 64);
    LODWORD(v21) = 0;
    if ( v5 <= v3 )
    {
      return v2;
    }
    v6 = *(_QWORD *)(v4 + 72);
    v7 = v6 + 4 * ((unsigned __int64)(v5 - 1) >> 5);
    v8 = (unsigned int *)(v6 + 4 * ((unsigned __int64)v3 >> 5));
    for ( i = *v8 & (-1 << (v3 & 0x1F)); !i; i = *v8 )
    {
      if ( (unsigned __int64)++v8 > v7 )
      {
        return v2;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v10, i);
    v11 = v10 + 32 * (((__int64)v8 - v6) >> 2);
    if ( v11 > v5 )
    {
      return v2;
    }
    for ( j = i | ((1 << v10) - 1); ; j = *v8 )
    {
      v14 = (unsigned int)~j;
      if ( (_DWORD)v14 )
      {
        _BitScanForward64(&v14, v14);
        goto LABEL_13;
      }
      v13 = v8++;
      if ( (unsigned __int64)v8 > v7 )
      {
        break;
      }
    }
    LODWORD(v14) = 32;
    v8 = v13;
LABEL_13:
    v3 = v5;
    v15 = 32 * (((__int64)v8 - v6) >> 2) + v14;
    if ( v15 <= v5 )
    {
      v3 = v15;
    }
    if ( v3 == v11 )
    {
      return v2;
    }
    v17 = v11 + *(_QWORD *)(v4 + 40);
    v18 = 48 * v17 - 0x220000000000LL;
    v19 = 48 * (v17 + v3 - v11) - 0x220000000000LL;
    if ( v18 < v19 )
    {
      v20 = (volatile signed __int32 *)(v18 + 24);
      do
      {
        LODWORD(v21) = 0;
        if ( v2 == 0x3FFFFFFFFFLL )
        {
          while ( _interlockedbittestandset64(v20, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v21);
            }
            while ( *(__int64 *)(v18 + 24) < 0 );
          }
        }
        else
        {
          while ( _interlockedbittestandset64(v20, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v21);
            }
            while ( *(__int64 *)(v18 + 24) < 0 );
          }
        }
        if ( (unsigned __int16)*(_DWORD *)(v18 + 32) || (*(_BYTE *)(v18 + 34) & 7u) > 4 )
        {
          _InterlockedAnd64((volatile signed __int64 *)v20, 0x7FFFFFFFFFFFFFFFuLL);
        }
        else
        {
          if ( (MiUnlinkPageFromListEx(v18, 0) & 1) != 0 )
          {
            *(_QWORD *)v20 |= 0x4000000000000000uLL;
          }
          *(_QWORD *)v18 = v2 ^ (*(_QWORD *)v18 ^ v2) & 0xFFFFFF0000000000uLL;
          v2 = (__int64)(v18 + 0x220000000000LL) / 48;
        }
        v18 += 48LL;
        v20 += 12;
      }
      while ( v18 < v19 );
      v4 = v22;
    }
  }
}
