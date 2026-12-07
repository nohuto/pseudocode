/*
 * XREFs of MiComputeHardFaultCluster
 * Callers:
 *     MiComputePageFileReadAttributes
 *     MiResolveMappedFileFaultGetClusterInfo
 * Callees:
 *     memset_0
 *     MiAdvanceFaultList
 *     MiPteHasShadow
 */

__int64 __fastcall MiComputeHardFaultCluster(__int64 a1, char *a2, __int64 a3, __int64 a4, char a5)
{
  char v9; // r10
  unsigned __int64 v10; // rbp
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  char v13; // al
  unsigned __int64 v14; // rbx
  _QWORD *v15; // rdi
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r14
  unsigned int v20; // eax
  unsigned __int64 v21; // rdx
  int v22; // r12d
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // r15
  __int64 v25; // rsi
  unsigned __int64 v26; // r10
  __int64 v27; // rdx
  unsigned __int64 v28; // r9
  _KPROCESS *v30; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v32; // r9
  __int64 v33; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+28h] [rbp-A0h]
  unsigned __int64 v35; // [rsp+30h] [rbp-98h]
  unsigned __int64 v36; // [rsp+38h] [rbp-90h]
  unsigned __int64 v37; // [rsp+40h] [rbp-88h]

  memset_0(&v33, 0, 0x78uLL);
  v9 = *a2;
  v10 = *((_QWORD *)a2 + 2);
  v11 = *((_QWORD *)a2 + 1);
  v12 = *((_QWORD *)a2 + 3);
  *(_DWORD *)((char *)&v33 + 1) = *(_DWORD *)(a2 + 1);
  *(_WORD *)((char *)&v33 + 5) = *(_WORD *)(a2 + 5);
  v13 = a2[7];
  v14 = *((_QWORD *)a2 + 4);
  v37 = v14;
  LOBYTE(v33) = v9;
  HIBYTE(v33) = v13;
  v34 = v11;
  v35 = v10;
  v36 = v12;
  if ( v9 != 1 )
  {
    LOBYTE(v33) = 1;
    v14 = ((a3 & 0xFFFFFFFFFFFFF000uLL) - (*(_QWORD *)(v11 + 16 * v12) & 0xFFFFFFFFFFFFF000uLL)) >> 12;
    v37 = v14;
  }
  v15 = (_QWORD *)(v11 + 16 * v12);
  MiAdvanceFaultList(&v33);
  v16 = v36;
  v17 = 1LL;
  if ( v36 < v10 )
  {
    v18 = *v15 + (v14 << 12);
    v19 = 256LL;
    if ( (a5 & 1) != 0 )
    {
      v20 = *(_DWORD *)(a1 + 1320);
      if ( v20 < 0x100 )
      {
        v19 = v20;
      }
    }
    if ( a4 )
    {
      v21 = (*(unsigned int *)(a4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 33) << 32)) - (v18 >> 12);
      if ( v19 > v21 + 1 )
      {
        v19 = v21 + 1;
      }
    }
    v22 = 0;
    v23 = (((v18 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x97FFFFFFFF8LL;
    if ( (a5 & 2) != 0 )
    {
      v22 = 1;
      if ( a4 )
      {
        if ( !(*(unsigned int *)(a4 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 34) << 32)) )
        {
          v23 = 0LL;
        }
      }
    }
    if ( v19 > 1 )
    {
      v24 = v35;
      v25 = v34;
      v26 = v37;
      while ( !v23 )
      {
LABEL_20:
        v28 = *(_QWORD *)(16 * v16 + v25) + (v26 << 12);
        if ( (v28 & 0xFFFFFFFFFFFFF000uLL) - 4096 == (v18 & 0xFFFFFFFFFFFFF000uLL) )
        {
          ++v17;
          if ( ++v26 == (*(_QWORD *)(16 * v16 + v25 + 8) + (*(_QWORD *)(16 * v16 + v25) & 0xFFFuLL) + 4095) >> 12 )
          {
            ++v16;
            v26 = 0LL;
            if ( v16 < v24 && !*(_QWORD *)(v25 + 16 * v16 + 8) )
            {
              v16 = v24;
            }
          }
          if ( v16 != v10 )
          {
            v18 = v28;
            if ( v17 < v19 )
            {
              continue;
            }
          }
        }
        return (unsigned int)v17;
      }
      if ( (v23 & 0xFFF) == 0 )
      {
        return (unsigned int)v17;
      }
      v27 = *(_QWORD *)v23;
      if ( v23 >= 0xFFFFF6FB7DBED000uLL && v23 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        if ( (v27 & 1) == 0 )
        {
LABEL_17:
          if ( v22 )
          {
            if ( (v27 & 0x400) == 0 )
            {
              return (unsigned int)v17;
            }
          }
          else if ( (v27 & 0xC00) != 0
                 || (v27 & 8) == 0
                 || (a5 & 1) != ((unsigned __int16)v27 >> 12 == *(_DWORD *)(a1 + 1316)) )
          {
            return (unsigned int)v17;
          }
          v23 += 8LL;
          goto LABEL_20;
        }
        if ( (v27 & 0x20) == 0 || (v27 & 0x42) == 0 )
        {
          v30 = MiPteHasShadow();
          if ( v30 )
          {
            KernelWaitTime = v30[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v32 = *(_QWORD *)(KernelWaitTime + 8 * ((v23 >> 3) & 0x1FF));
              if ( (v32 & 0x20) != 0 )
              {
                LOWORD(v27) = v27 | 0x20;
              }
              if ( (v32 & 0x42) != 0 )
              {
                LOWORD(v27) = v27 | 0x42;
              }
            }
          }
        }
      }
      if ( (v27 & 1) != 0 )
      {
        return (unsigned int)v17;
      }
      goto LABEL_17;
    }
  }
  return (unsigned int)v17;
}
