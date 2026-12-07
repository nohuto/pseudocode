/*
 * XREFs of MiWriteBrownPages
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiLockMirrorWritePages
 *     MiUnlockMirrorWritePages
 */

__int64 __fastcall MiWriteBrownPages(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  int v3; // r14d
  ULONG_PTR v4; // r15
  int v5; // r14d
  ULONG_PTR i; // rbx
  __int64 v8; // rdi
  int v9; // ebp
  __int128 v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+30h] [rbp-48h]

  v3 = *(_DWORD *)(a1 + 8);
  v4 = a2 + a3;
  v12 = 0LL;
  v11 = 0LL;
  v5 = v3 & 8;
  for ( i = a2; ; i += v8 )
  {
    if ( i >= v4 )
    {
      return 0LL;
    }
    v8 = v4 - i;
    if ( v5 )
    {
      *(_QWORD *)&v11 = a1;
      *((_QWORD *)&v11 + 1) = -1LL;
      v12 = 0LL;
      MiLockMirrorWritePages(&v11, i, v4 - i);
      v8 = v12;
      if ( !v12 )
      {
        return 0LL;
      }
      i = *((_QWORD *)&v11 + 1);
    }
    *(_QWORD *)(a1 + 16) += v8;
    v9 = guard_dispatch_icall_no_overrides(i << 12, v8 << 12);
    if ( v5 )
    {
      MiUnlockMirrorWritePages(i, v8);
    }
    if ( v9 < 0 )
    {
      break;
    }
  }
  return (unsigned int)v9;
}
