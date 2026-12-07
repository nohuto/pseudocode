/*
 * XREFs of MiDeleteAwePageTables
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiDeleteEmptyPageTables
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall MiDeleteAwePageTables(_KPROCESS *Object)
{
  volatile _KAFFINITY_EX *ActiveProcessors; // r14
  int v3; // r12d
  KIRQL v4; // al
  _QWORD *v5; // rcx
  KIRQL v6; // r15
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  __int64 *v9; // r9
  unsigned __int64 v10; // rdx
  __int64 *v11; // rcx
  __int64 *v12; // r10
  __int64 i; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  LONG *v17; // rcx
  unsigned __int64 v18; // rdi
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  unsigned __int64 v21; // rax
  _QWORD *v22; // rax
  unsigned __int64 v23; // rax
  LONG *v24; // rcx
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-60h] BYREF

  ActiveProcessors = Object[2].ActiveProcessors;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( Object == KeGetCurrentThread()->ApcState.Process )
  {
    v3 = 0;
  }
  else
  {
    KeStackAttachProcess(Object, &ApcState);
    v3 = 1;
  }
  v4 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)&ActiveProcessors[5].8);
  v5 = (_QWORD *)ActiveProcessors[4].StaticBitmap[30];
  v6 = v4;
  v7 = 0LL;
  while ( v5 )
  {
    v7 = (unsigned __int64)v5;
    v5 = (_QWORD *)*v5;
  }
  while ( v7 )
  {
    if ( *(_QWORD *)(v7 - 16) && *(_BYTE *)(v7 + 56) >= 0x3Fu )
    {
      v8 = *(_QWORD *)(v7 - 16);
      if ( !v8 )
      {
        goto LABEL_24;
      }
      v9 = *(__int64 **)(v7 - 8);
      v10 = v8 - 1;
      v11 = v9;
      v12 = &v9[(unsigned __int64)(v8 - 1) >> 6];
      for ( i = *v9; ; i = *v11 )
      {
        v14 = ~i;
        if ( v14 != -1 )
        {
          break;
        }
        if ( ++v11 > v12 )
        {
          goto LABEL_24;
        }
      }
      _BitScanForward64(&v15, ~v14);
      v16 = ((v11 - v9) << 6) + v15;
      if ( v16 > v10 || v16 == -1LL )
      {
LABEL_24:
        v20 = *(_QWORD **)(v7 + 8);
        if ( v20 )
        {
          v7 = *(_QWORD *)(v7 + 8);
          if ( *v20 )
          {
            do
            {
              v7 = *(_QWORD *)v7;
            }
            while ( *(_QWORD *)v7 );
          }
        }
        else
        {
          do
          {
            v21 = v7;
            v7 = *(_QWORD *)(v7 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          }
          while ( v7 && *(_QWORD *)v7 != v21 );
        }
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)v9 + (v16 >> 5), ~(1 << v16));
        v17 = (LONG *)&ActiveProcessors[5].8;
        v18 = (*(unsigned int *)(*(_QWORD *)(v7 + 24) + 24LL) | ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(v7 + 24) + 32LL) << 32)) << 12;
        if ( v6 == 17 )
        {
          ExReleaseSpinLockSharedFromDpcLevel(v17);
        }
        else
        {
          ExReleaseSpinLockShared(v17, v6);
        }
        MiDeleteEmptyPageTables(
          (v16 << 21) + (v18 & 0xFFFFFFFFFFE00000uLL),
          ((v16 << 21) + (v18 & 0xFFFFFFFFFFE00000uLL)) | 0x1FFFFF,
          1);
        ExAcquireSpinLockShared((PEX_SPIN_LOCK)&ActiveProcessors[5].8);
        v19 = (_QWORD *)ActiveProcessors[4].StaticBitmap[30];
        v7 = 0LL;
        while ( v19 )
        {
          v7 = (unsigned __int64)v19;
          v19 = (_QWORD *)*v19;
        }
      }
    }
    else
    {
      v22 = *(_QWORD **)(v7 + 8);
      if ( v22 )
      {
        v7 = *(_QWORD *)(v7 + 8);
        if ( *v22 )
        {
          do
          {
            v7 = *(_QWORD *)v7;
          }
          while ( *(_QWORD *)v7 );
        }
      }
      else
      {
        do
        {
          v23 = v7;
          v7 = *(_QWORD *)(v7 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        while ( v7 && *(_QWORD *)v7 != v23 );
      }
    }
  }
  ActiveProcessors[5].StaticBitmap[3] = 0LL;
  v24 = (LONG *)&ActiveProcessors[5].8;
  if ( v6 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v24);
  }
  else
  {
    ExReleaseSpinLockShared(v24, v6);
  }
  if ( v3 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  return ObfDereferenceObjectWithTag(Object, 'hPmM');
}
