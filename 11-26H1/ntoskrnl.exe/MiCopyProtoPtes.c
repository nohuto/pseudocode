/*
 * XREFs of MiCopyProtoPtes
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiIsPartitionCachingMemory
 *     MiLockPartitionCachedPage
 *     RtlClearBitsEx
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiCopyProtoPtes(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  _QWORD *v8; // rsi
  unsigned __int64 *v9; // r15
  int v10; // r8d
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // r14
  ULONG_PTR v15; // r13
  unsigned int v16; // ebp
  volatile signed __int32 *v17; // rcx
  unsigned __int64 v18; // r9
  char v19; // al
  volatile signed __int32 *v20; // rax
  char v22; // dl
  unsigned __int64 *v23; // [rsp+20h] [rbp-58h]
  int i; // [rsp+88h] [rbp+10h]
  unsigned int v26; // [rsp+90h] [rbp+18h] BYREF
  int v27; // [rsp+98h] [rbp+20h]

  v3 = a1[14];
  v5 = *a1;
  v6 = a2;
  v7 = a1[1];
  v8 = a1;
  if ( a2 != v3 )
  {
    RtlCopyVolatileMemory((volatile void *)(v7 + 8 * v3), (const volatile void *)(v5 + 8 * v3), 8 * (a2 - v3));
  }
  v8[14] = v6 + a3;
  v9 = (unsigned __int64 *)(v5 + 8 * v6);
  v23 = (unsigned __int64 *)(v7 + 8 * v6);
  while ( 2 )
  {
    if ( !a3 )
    {
      return 0LL;
    }
    v27 = *((_DWORD *)v8 + 30);
    v10 = v27 & 1;
    for ( i = v10; ; v10 = i )
    {
      while ( 1 )
      {
        v11 = *v9;
        v12 = *v9;
        if ( (*v9 & 1) != 0 )
        {
          goto LABEL_13;
        }
        if ( (*v9 & 0xC00) != 0x800 )
        {
          v18 = *v9;
LABEL_33:
          *(_BYTE *)((v6 >> 3) + v8[5]) &= ~(1 << (v6 & 7));
          goto LABEL_34;
        }
        if ( !v11 || !qword_140E2DB00 || (qword_140E2DB00 & v11) != 0 )
        {
          v12 = *v9;
          if ( qword_140E2DB00 )
          {
            if ( (v11 & 0x10) != 0 )
            {
              v12 = v11 & 0xFFFFFFFFFFFFFFEFuLL;
            }
            else
            {
              v12 = v11 & qword_140E2DB08;
            }
          }
LABEL_13:
          v13 = (v12 >> 12) & 0xFFFFFFFFFFLL;
          if ( v13 <= qword_140E2DB60 )
          {
            v14 = 6 * v13;
            if ( ((*(_QWORD *)(48 * v13 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
            {
              break;
            }
          }
        }
      }
      v15 = 48 * v13 - 0x220000000000LL;
      if ( v10 )
      {
        v26 = 0;
        while ( 1 )
        {
          v17 = (volatile signed __int32 *)(8 * v14 - 0x21FFFFFFFFE8LL);
          if ( !_interlockedbittestandset64(v17, 0x3FuLL) )
          {
            break;
          }
          do
          {
            KeYieldProcessorEx(&v26);
          }
          while ( *(__int64 *)(8 * v14 - 0x21FFFFFFFFE8LL) < 0 );
          v8 = a1;
        }
      }
      else
      {
        v16 = 0;
        while ( 1 )
        {
          v17 = (volatile signed __int32 *)(8 * v14 - 0x21FFFFFFFFE8LL);
          if ( !_interlockedbittestandset64(v17, 0x3FuLL) )
          {
            break;
          }
          do
          {
            if ( (++v16 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v16);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(8 * v14 - 0x21FFFFFFFFE8LL) < 0 );
        }
      }
      if ( *v9 == v11 )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)v17, 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (unsigned int)MiIsPartitionCachingMemory(
                         *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL)),
                         0xFFFFDE0000000018uLL) )
    {
      v22 = i | 2;
      if ( (v27 & 2) == 0 )
      {
        v22 = i;
      }
      v15 = MiLockPartitionCachedPage(8 * v14 - 0x220000000000LL, v22);
    }
    v18 = *v9;
    if ( !v15 )
    {
      goto LABEL_33;
    }
    ++*((_DWORD *)v8 + 31);
    *((_DWORD *)v8 + 30) |= 1u;
    v19 = *(_BYTE *)(v15 + 34);
    if ( (v19 & 8) == 0 )
    {
      if ( (v18 & 1) == 0 && (v19 & 0x20) != 0 )
      {
        v20 = (volatile signed __int32 *)&unk_140EF95CC;
        goto LABEL_29;
      }
LABEL_34:
      ++v9;
      ++v6;
      *v23++ = v18;
      --a3;
      continue;
    }
    break;
  }
  v20 = (volatile signed __int32 *)&unk_140EF95D0;
LABEL_29:
  _InterlockedIncrement(v20);
  if ( v6 != 511 )
  {
    RtlClearBitsEx((__int64)(v8 + 4), v6 + 1, 511 - v6);
  }
  return 3221225473LL;
}
