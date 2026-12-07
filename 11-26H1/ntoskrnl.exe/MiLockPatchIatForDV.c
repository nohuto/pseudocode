/*
 * XREFs of MiLockPatchIatForDV
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     IopAllocateMdl
 *     MiGetAnyMultiplexedVm
 *     MiInitializeDriverPatchState
 *     MiLockDriverPageRange
 *     MiPrepareDriverPatchState
 *     MiUnlockAndFreeDvPatchImage
 *     MmMapLockedPagesSpecifyCache
 *     RtlImageDirectoryEntryToData
 */

_BOOL8 __fastcall MiLockPatchIatForDV(__int64 a1, __int64 a2)
{
  char *v4; // r14
  __int64 v5; // r12
  __int64 *Pool2; // rax
  __int64 *v7; // rdi
  int v8; // ebx
  __int64 *v9; // r13
  char *AnyMultiplexedVm; // rax
  __int64 v11; // r9
  char v12; // r10
  __int64 *v13; // rsi
  _QWORD *Mdl; // rax
  __int64 v15; // r9
  char *v16; // rax
  __int64 **v17; // rax
  ULONG v19; // [rsp+80h] [rbp+8h] BYREF

  v19 = 0;
  v4 = (char *)RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xCu, &v19);
  if ( v4 && (v5 = v19, v19 >= 8) )
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'PtoH');
    v7 = Pool2;
    if ( !Pool2 )
    {
LABEL_4:
      v8 = -1073741670;
      goto LABEL_19;
    }
    v9 = Pool2 + 2;
    MiInitializeDriverPatchState(a1, (__int64)(Pool2 + 2));
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
    v8 = MiPrepareDriverPatchState(v9, (__int64)AnyMultiplexedVm);
    if ( v8 >= 0 )
    {
      if ( (MiFlags & 0x20000) != 0 )
      {
        v12 = 1;
        v13 = v7 + 15;
      }
      else
      {
        Mdl = IopAllocateMdl(*(_QWORD *)(a1 + 48), *(_DWORD *)(a1 + 64), 0, v11, 0LL, 0);
        v13 = v7 + 15;
        v7[15] = (__int64)Mdl;
        if ( !Mdl )
        {
          goto LABEL_4;
        }
        v12 = 0;
        v15 = 0LL;
        if ( (*((unsigned int *)Mdl + 10) + (Mdl[4] & 0xFFFuLL) + 4095) >> 12 )
        {
          do
          {
            Mdl[v15 + 6] = qword_140E363B8;
            v15 = (unsigned int)(v15 + 1);
          }
          while ( (unsigned int)v15 < ((*(_DWORD *)(*v13 + 32) & 0xFFFLL)
                                     + (unsigned __int64)*(unsigned int *)(*v13 + 40)
                                     + 4095) >> 12 );
        }
      }
      v8 = MiLockDriverPageRange(
             (__int64)v9,
             (unsigned int)((_DWORD)v4 - *(_DWORD *)(a1 + 48)) >> 12,
             ((unsigned int)((_DWORD)v4 - *(_DWORD *)(a1 + 48)) >> 12)
           + ((v5 + 4095 + (unsigned __int64)((unsigned __int16)v4 & 0xFFF)) >> 12)
           - 1,
             v12,
             *v13);
      if ( v8 >= 0 )
      {
        if ( *v13 )
        {
          v16 = (char *)MmMapLockedPagesSpecifyCache((PMDL)*v13, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !v16 )
          {
            goto LABEL_4;
          }
          v4 = &v16[(_QWORD)v4 - *(_QWORD *)(a1 + 48)];
        }
        v7[16] = (__int64)v4;
        *((_DWORD *)v7 + 34) = v5;
        v17 = *(__int64 ***)(a2 + 64);
        if ( *v17 != (__int64 *)(a2 + 56) )
        {
          __fastfail(3u);
        }
        *v7 = a2 + 56;
        v7[1] = (__int64)v17;
        *v17 = v7;
        *(_QWORD *)(a2 + 64) = v7;
        v7 = 0LL;
      }
    }
  }
  else
  {
    v7 = 0LL;
    v8 = 0;
  }
LABEL_19:
  *(_DWORD *)(a2 + 72) = v8;
  if ( v7 )
  {
    MiUnlockAndFreeDvPatchImage(v7);
  }
  return v8 >= 0;
}
