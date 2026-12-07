/*
 * XREFs of KeSrcuAllocate
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiSrcuInitializeTopology
 */

PKE_SRCU KeSrcuAllocate(ULONG Flags, ULONG Tag)
{
  unsigned __int8 v4; // di
  unsigned int v5; // r9d
  unsigned __int8 v6; // cl
  unsigned __int8 i; // dl
  __int64 v8; // rax
  unsigned int v9; // r15d
  unsigned int v10; // esi
  __int64 v11; // rbp
  unsigned __int64 v12; // r14
  _DWORD *Pool2; // rax
  __int64 v14; // rbx
  char *v16; // r8
  unsigned __int8 j; // dl
  __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // r10d
  __int64 v21; // r8
  unsigned int v22; // r9d
  unsigned int k; // r11d
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int8 v26; // dl
  int v27; // r11d
  unsigned int v28; // r15d
  __int64 v29; // r14
  unsigned int v30; // r12d
  _QWORD *v31; // r9
  __int64 m; // r10
  __int64 v33; // rax
  unsigned int v34; // r8d
  __int64 v35; // rax
  int v36; // ecx
  __int64 v37; // rdx
  __int64 v38; // rcx
  KIRQL v39; // al
  __int64 *v40; // rcx
  unsigned int v41; // [rsp+70h] [rbp+18h]
  __int64 v42; // [rsp+78h] [rbp+20h]

  while ( !byte_140F16160 )
  {
    if ( !(unsigned int)KiSrcuInitializeTopology() )
    {
      return 0LL;
    }
  }
  v4 = byte_140F16161[0];
  v5 = 0;
  v6 = 0;
  for ( i = byte_140F16161[0] - 1;
        v6 < (unsigned int)byte_140F16161[0];
        v5 += *((unsigned __int8 *)&KiSrcuState[4] + v8 + 4) )
  {
    v8 = v6++;
  }
  v9 = dword_140F16168;
  v10 = 32;
  v11 = i;
  v42 = i;
  if ( *((_BYTE *)&KiSrcuState[4] + i + 2) <= 0x20u )
  {
    v10 = *((unsigned __int8 *)&KiSrcuState[4] + i + 2);
  }
  v12 = (unsigned __int64)(unsigned int)dword_140F16168 << 6;
  v41 = (v10 + dword_140F16168 - 1) / v10;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 80LL * v41 + v12 + 176 + 56LL * v5, 'ucRS');
  v14 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  Pool2[42] = Tag;
  Pool2[43] = Flags;
  v16 = (char *)Pool2 + v12 + 176;
  *((_QWORD *)Pool2 + 4) = Pool2 + 44;
  for ( j = 0; j < v4; v16 += 56 * *((unsigned __int8 *)&KiSrcuState[4] + v18 + 4) )
  {
    v18 = j++;
    *(_QWORD *)(v14 + 8 * v18 + 16) = v16;
  }
  v19 = *(_QWORD *)(v14 + 32);
  v20 = 0;
  v21 = *(_QWORD *)(v14 + 8 * v11 + 16);
  v22 = 0;
  for ( k = *((unsigned __int8 *)&KiSrcuState[4] + v11 + 2); v22 < v9; v21 = v25 )
  {
    *(_QWORD *)(v19 + 40) = v21;
    *(_QWORD *)(v19 + 56) = v14;
    v19 += 64LL;
    v24 = v22++;
    *(_QWORD *)(v19 - 16) = qword_140F16170 + 8 * v24;
    v25 = v21 + 56;
    if ( v20 + 1 < k )
    {
      v25 = v21;
    }
    v20 = v20 + 1 < k ? v20 + 1 : 0;
  }
  v26 = 1;
  *(_QWORD *)(*(_QWORD *)(v14 + 16) + 8LL) = qword_140F16178[0];
  if ( v4 > 1u )
  {
    do
    {
      v27 = 0;
      v28 = 0;
      v29 = KiSrcuState[v26 + 7];
      v30 = *((unsigned __int8 *)&KiSrcuState[4] + v26 + 1);
      v31 = *(_QWORD **)(v14 + 8LL * v26 + 16);
      for ( m = *(_QWORD *)(v14 + 8LL * v26 + 8);
            v28 < *((unsigned __int8 *)&KiSrcuState[4] + v26 + 4);
            v27 = v27 + 1 < v30 ? v27 + 1 : 0 )
      {
        v31[1] = v29;
        *v31 = m;
        v33 = m + 56;
        v29 += 16LL;
        v31 += 7;
        ++v28;
        if ( v27 + 1 < v30 )
        {
          v33 = m;
        }
        m = v33;
      }
      ++v26;
    }
    while ( v26 < v4 );
    v11 = v42;
  }
  *(_QWORD *)(v14 + 80) = v14 + 72;
  v34 = 0;
  *(_QWORD *)(v14 + 72) = v14 + 72;
  *(_QWORD *)(v14 + 112) = KiSrcuFlushCompletedDpcRoutine;
  *(_DWORD *)(v14 + 88) = 282;
  *(_QWORD *)(v14 + 120) = v14;
  *(_QWORD *)(v14 + 144) = 0LL;
  *(_QWORD *)(v14 + 104) = 0LL;
  *(_DWORD *)(v14 + 152) = v41;
  *(_DWORD *)(v14 + 156) = v10;
  for ( *(_QWORD *)(v14 + 160) = *(_QWORD *)(v14 + 8 * v11 + 16)
                               + 56LL * *((unsigned __int8 *)&KiSrcuState[4] + v11 + 4);
        v34 < v41;
        *(_QWORD *)(v38 + 8 * v37 + 16) = 0LL )
  {
    v35 = v34;
    v36 = v10 * v34++;
    v37 = 10 * v35;
    *(_DWORD *)(*(_QWORD *)(v14 + 160) + 8 * v37 + 64) = v36;
    v38 = *(_QWORD *)(v14 + 160);
    *(_DWORD *)(v38 + 8 * v37) = 275;
    *(_QWORD *)(v38 + 8 * v37 + 24) = KiSrcuNotifyWorkerDpcRoutine;
    *(_QWORD *)(v38 + 8 * v37 + 32) = v14;
    *(_QWORD *)(v38 + 8 * v37 + 56) = 0LL;
  }
  v39 = KeAcquireSpinLockRaiseToDpc(&qword_140F16150);
  if ( !KiSrcuState[0] )
  {
    qword_140F16148 = (__int64)KiSrcuState;
    KiSrcuState[0] = (__int64)KiSrcuState;
  }
  v40 = (__int64 *)qword_140F16148;
  if ( *(__int64 **)qword_140F16148 != KiSrcuState )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v14 + 8) = qword_140F16148;
  *(_QWORD *)v14 = KiSrcuState;
  *v40 = v14;
  qword_140F16148 = v14;
  KeReleaseSpinLock(&qword_140F16150, v39);
  return (PKE_SRCU)v14;
}
