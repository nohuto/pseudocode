/*
 * XREFs of MiTrimUnlockedVirtualAddreses
 * Callers:
 *     NtUnlockVirtualMemory
 * Callees:
 *     MI_WSLE_LOG_ACCESS
 *     MiCompressTbFlushList
 *     MiDemoteCombinedPte
 *     MiFreeWsleList
 *     MiGetNextVad
 *     MiGetProcessorFlushList
 *     MiLocateAddress
 *     MiLockLowestValidPageTableEx
 *     MiLockVirtualMemoryGoodCitizen
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiReleaseProcessorFlushList
 *     MiRotatedToFrameBuffer
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVadPagesTradable
 *     qsort
 */

__int64 __fastcall MiTrimUnlockedVirtualAddreses(__int64 a1)
{
  __int64 v1; // r13
  unsigned int v3; // r15d
  unsigned __int64 v4; // rbx
  unsigned __int64 ProcessorFlushList; // rdx
  unsigned __int64 v6; // r9
  int v7; // r10d
  unsigned __int64 v8; // r14
  unsigned __int64 *v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  ULONG_PTR v13; // r8
  unsigned __int64 v14; // rdx
  __int64 v16; // rdi
  __int64 v17; // r8
  unsigned __int64 v18; // r8
  BOOL v19; // ecx
  __int64 v20; // rdi
  __int64 v21; // rsi
  unsigned __int64 v22; // r15
  int i; // r11d
  int v24; // r8d
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // r9
  unsigned __int64 v28; // rcx
  volatile signed __int64 *v29; // rax
  __int64 NextVad; // rax
  __int64 v31; // r9
  ULONG_PTR v32; // r8
  int v33; // ecx
  ULONG_PTR v34; // r8
  unsigned __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // r8
  int v38; // [rsp+70h] [rbp+8h]
  unsigned __int64 v39; // [rsp+78h] [rbp+10h]
  unsigned __int64 v40; // [rsp+88h] [rbp+20h] BYREF

  v1 = *(_QWORD *)(a1 + 104);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFF000uLL;
  *(_BYTE *)(a1 + 112) = MiLockWorkingSetShared((_KPROCESS *)v1);
  if ( v4 <= *(_QWORD *)(a1 + 72) )
  {
    v6 = 0LL;
    v7 = 0;
    v8 = 0LL;
    v39 = 0LL;
    v38 = 0;
    do
    {
      if ( (((unsigned __int8)(v4 >> 12) + 1) & 0xF) == 0 )
      {
        if ( (unsigned int)MiLockVirtualMemoryGoodCitizen(a1, 0LL) )
        {
          MiLockWorkingSetShared((_KPROCESS *)v1);
        }
        v7 = v38;
        v6 = v39;
      }
      if ( v4 > v8 )
      {
        if ( v6 )
        {
          NextVad = MiGetNextVad(v6);
          goto LABEL_53;
        }
      }
      else if ( v6 )
      {
        goto LABEL_6;
      }
      NextVad = (__int64)MiLocateAddress(v4);
LABEL_53:
      v31 = NextVad;
      v39 = NextVad;
      if ( (*(_DWORD *)(NextVad + 48) & 0x1C) == 0x10 )
      {
        v7 = 1;
        v38 = 1;
      }
      else
      {
        v38 = 0;
        if ( !MiVadPagesTradable(NextVad) )
        {
          break;
        }
      }
      v8 = (*(unsigned int *)(v31 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v31 + 33) << 32)) << 12;
LABEL_6:
      v9 = (unsigned __int64 *)(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v10 = ((v4 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
      v11 = *(_QWORD *)(a1 + 120);
      if ( v11 != v10 )
      {
        if ( v11 )
        {
          v34 = *(_QWORD *)(a1 + 152);
          if ( v34 )
          {
            if ( *(_DWORD *)(v34 + 28) )
            {
              MiFreeWsleList(v1, ProcessorFlushList, v34, 0);
            }
            MiReleaseProcessorFlushList();
            *(_QWORD *)(a1 + 152) = 0LL;
          }
          MiUnlockPageTableInternal(v1, *(_QWORD *)(a1 + 120));
        }
        v29 = MiLockLowestValidPageTableEx(v1, (unsigned __int64)v9, &v40, 0);
        *(_QWORD *)(a1 + 120) = v29;
        if ( v29 != (volatile signed __int64 *)v10 )
        {
          MiUnlockPageTableInternal(v1, (unsigned __int64)v29);
          *(_QWORD *)(a1 + 120) = 0LL;
          v3 = -1073741782;
          v4 = ((v10 << 25) + 0x10000000) >> 16 << 25 >> 16;
          goto LABEL_10;
        }
        v7 = v38;
      }
      v12 = *v9;
      if ( (*v9 & 1) == 0 )
      {
        goto LABEL_8;
      }
      if ( !v7 || !MiRotatedToFrameBuffer((unsigned __int64)v9) )
      {
        v16 = (v12 >> 12) & 0xFFFFFFFFFFLL;
        v17 = *(_QWORD *)(48 * v16 - 0x220000000000LL + 8);
        if ( v17 > 0 && (*(_QWORD *)(48 * v16 - 0x220000000000LL + 40) & 0x10000000000LL) == 0 )
        {
          MiDemoteCombinedPte(v1, (unsigned __int64)v9, v17 | 0x8000000000000000uLL);
        }
        v18 = *v9;
        if ( (unsigned __int64)v9 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)v9 <= 0xFFFFF6FB7DBED7F8uLL
          && (v18 & 1) != 0
          && ((v18 & 0x20) == 0 || (v18 & 0x42) == 0) )
        {
          MiPteHasShadow();
        }
        if ( (HIBYTE(v18) & 0xF) != 8 )
        {
          if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
          {
            MI_WSLE_LOG_ACCESS(v1, (unsigned __int64)v9);
          }
          if ( !*(_QWORD *)(a1 + 152) )
          {
            ProcessorFlushList = (unsigned __int64)MiGetProcessorFlushList();
            *(_QWORD *)(a1 + 152) = ProcessorFlushList + 4136;
            *(_QWORD *)(ProcessorFlushList + 4136) = v1;
            *(_DWORD *)(ProcessorFlushList + 4152) = 2;
            *(_DWORD *)(ProcessorFlushList + 4156) = 1;
            *(_BYTE *)(ProcessorFlushList + 4160) = (*(_DWORD *)(v1 + 184) & 0x40) != 0;
            if ( (*(_DWORD *)(v1 + 184) & 0xF) != 0
              || (struct _LIST_ENTRY **)v1 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
            {
              v19 = (*(_DWORD *)(v1 + 184) & 0xF) == 0;
            }
            else
            {
              *(_DWORD *)(ProcessorFlushList + 4152) |= 9u;
              v19 = 0;
            }
            *(_DWORD *)(ProcessorFlushList + 4152) &= 0xFFFFFFDB;
            *(_DWORD *)(ProcessorFlushList + 4144) = v19;
            *(_WORD *)(ProcessorFlushList + 4161) = 0;
            *(_DWORD *)(ProcessorFlushList + 4164) = 0;
            *(_QWORD *)(ProcessorFlushList + 4168) = 0LL;
            *(_QWORD *)(ProcessorFlushList + 4176) = 0LL;
          }
          v20 = *(_QWORD *)(a1 + 152);
          v21 = 1LL;
          v22 = v4;
          if ( *(_DWORD *)(v20 + 8) != 1 )
          {
            v33 = *(_DWORD *)(v20 + 16);
            if ( (v33 & 4) == 0 && v4 >= 0xFFFFF68000000000uLL && v4 <= 0xFFFFF6FFFFFFFFFFuLL )
            {
              *(_DWORD *)(v20 + 16) = v33 | 4;
            }
          }
LABEL_32:
          for ( i = 0; ; i = 1 )
          {
            v24 = *(_DWORD *)(v20 + 28);
            if ( v24 && (*(_DWORD *)(v20 + 16) & 2) == 0 )
            {
              v25 = (unsigned int)(v24 - 1);
              v26 = *(_QWORD *)(v20 + 8 * v25 + 40);
              if ( (v26 & 0xC00) != 0
                || (ProcessorFlushList = *(_QWORD *)(v20 + 8 * v25 + 40) & 0x3FFLL,
                    (ProcessorFlushList << 12) + (v26 & 0xFFFFFFFFFFFFF000uLL) + 4096 != v22)
                || ProcessorFlushList + v21 <= ProcessorFlushList )
              {
                ProcessorFlushList = (unsigned int)(v24 - 1);
                v27 = *(_QWORD *)(v20 + 8 * ProcessorFlushList + 40);
                if ( (v27 & 0xC00) != 0 )
                {
                  goto LABEL_41;
                }
              }
              else
              {
                if ( ProcessorFlushList + v21 <= 0x3FF )
                {
                  *(_QWORD *)(v20 + 32) += v21;
                  *(_QWORD *)(v20 + 8LL * (unsigned int)(v24 - 1) + 40) = (v26 + v21) ^ (v26 ^ (v26 + v21)) & 0xFFFFFFFFFFFFFC00uLL;
                  goto LABEL_70;
                }
                ProcessorFlushList = (unsigned int)(v24 - 1);
                v27 = *(_QWORD *)(v20 + 8 * ProcessorFlushList + 40);
              }
              if ( (v27 & 0xFFFFFFFFFFFFF000uLL) == (v21 << 12) + v22 )
              {
                v35 = v27 & 0x3FF;
                if ( v35 + v21 <= 0x3FF && v35 + v21 > v35 )
                {
                  v36 = *(_QWORD *)(v20 + 8 * ProcessorFlushList + 40);
                  *(_QWORD *)(v20 + 32) += v21;
                  v37 = (unsigned int)ProcessorFlushList;
                  ProcessorFlushList = (v36 - (v21 << 12) + v21) ^ ((v36 - (v21 << 12)) ^ (v36 - (v21 << 12) + v21)) & 0xFFFFFFFFFFFFFC00uLL;
                  *(_QWORD *)(v20 + 8 * v37 + 40) = ProcessorFlushList;
                  goto LABEL_70;
                }
              }
            }
LABEL_41:
            if ( v24 != *(_DWORD *)(v20 + 12) )
            {
              while ( v21 )
              {
                ProcessorFlushList = 1024LL;
                if ( (unsigned __int64)(v21 - 1) <= 0x3FF )
                {
                  ProcessorFlushList = v21;
                }
                v28 = v22 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)ProcessorFlushList - 1) & 0x3FF;
                v22 += ProcessorFlushList << 12;
                *(_QWORD *)(v20 + 8LL * (unsigned int)(*(_DWORD *)(v20 + 28))++ + 40) = v28;
                *(_QWORD *)(v20 + 32) += ProcessorFlushList;
                v21 -= ProcessorFlushList;
                if ( v21 && *(_DWORD *)(v20 + 28) == *(_DWORD *)(v20 + 12) )
                {
                  goto LABEL_32;
                }
              }
LABEL_70:
              v32 = *(_QWORD *)(a1 + 152);
              if ( *(_DWORD *)(v32 + 28) == *(_DWORD *)(v32 + 12) )
              {
                MiFreeWsleList(v1, ProcessorFlushList, v32, 0);
                MiReleaseProcessorFlushList();
                *(_QWORD *)(a1 + 152) = 0LL;
              }
LABEL_8:
              v3 = -1073741782;
              break;
            }
            if ( i )
            {
              if ( !*(_BYTE *)(v20 + 25) )
              {
                *(_BYTE *)(v20 + 25) = 1;
              }
              goto LABEL_70;
            }
            if ( *(_BYTE *)(v20 + 25) )
            {
              goto LABEL_70;
            }
            qsort(
              (void *)(v20 + 40),
              *(unsigned int *)(v20 + 28),
              8uLL,
              (int (__cdecl *)(const void *, const void *))MiTbFlushSort);
            MiCompressTbFlushList(v20);
          }
        }
      }
      v4 += 4096LL;
LABEL_10:
      v6 = v39;
      v7 = v38;
    }
    while ( v4 <= *(_QWORD *)(a1 + 72) );
  }
  v13 = *(_QWORD *)(a1 + 152);
  if ( v13 )
  {
    if ( *(_DWORD *)(v13 + 28) )
    {
      MiFreeWsleList(v1, ProcessorFlushList, v13, 0);
    }
    MiReleaseProcessorFlushList();
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v14 = *(_QWORD *)(a1 + 120);
  if ( v14 )
  {
    MiUnlockPageTableInternal(v1, v14);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  MiUnlockWorkingSetShared(v1, *(unsigned __int8 *)(a1 + 112));
  return v3;
}
