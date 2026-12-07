/*
 * XREFs of RtlpxLookupFunctionTable
 * Callers:
 *     KiTpBuildExcludedKernelTracepointBitmap
 *     KiVerifyPdata
 *     MiInitializeLoadedModuleList
 *     RtlGuardRestoreContext
 *     RtlLookupFunctionEntry
 *     RtlLookupFunctionTable
 *     RtlLookupFunctionTableEx
 *     RtlPcToFileHeader
 *     RtlpLookupFunctionEntryForStackWalks
 * Callees:
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 */

PVOID __fastcall RtlpxLookupFunctionTable(unsigned __int64 a1, __int64 a2)
{
  int v2; // r15d
  int *v4; // r11
  int v6; // r14d
  int v7; // edx
  int v8; // esi
  int v9; // r9d
  int v10; // eax
  char *v11; // r10
  char *v12; // rdx
  int v13; // edi
  int *v14; // rcx
  PVOID result; // rax
  char v16; // r13
  int v17; // esi
  int v18; // r9d
  int v19; // ecx
  char *v20; // r10
  char *v21; // r11
  int v22; // edi
  int *v23; // rax
  PVOID v24; // r14
  PVOID *v25; // rdi
  int v26; // ebp
  unsigned __int64 v27; // r11
  unsigned int v28; // r9d
  unsigned __int64 v29; // r8
  int v30; // r10d
  int v31; // esi
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  char *v34; // rcx
  int v35; // edx
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rcx
  unsigned __int64 v38; // [rsp+20h] [rbp-68h]
  unsigned __int64 v39; // [rsp+28h] [rbp-60h]
  unsigned __int64 v40; // [rsp+30h] [rbp-58h]
  __int64 v41; // [rsp+38h] [rbp-50h]
  unsigned __int8 v42; // [rsp+98h] [rbp+10h]

  *(_QWORD *)(a2 + 8) = 0LL;
  v2 = 1;
  *(_DWORD *)(a2 + 16) = 0;
  v4 = RtlpInvertedFunctionTable;
  v6 = RtlpInvertedFunctionTable[2];
  if ( (v6 & 1) != 0 )
  {
    goto LABEL_19;
  }
  if ( *RtlpInvertedFunctionTable != 1 )
  {
    v7 = 1;
    v8 = *(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] << 12;
    v9 = *RtlpInvertedFunctionTable - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v9 < v7 )
        {
          goto LABEL_18;
        }
        v10 = (v7 + v9) >> 1;
        v11 = *(char **)&RtlpInvertedFunctionTable[6 * v10 + 6];
        if ( a1 >= (unsigned __int64)v11 )
        {
          break;
        }
        if ( !v10 )
        {
          goto LABEL_18;
        }
        v9 = v10 - 1;
      }
      v12 = &v11[RtlpInvertedFunctionTable[6 * v10 + 8]];
      if ( a1 >= 0x7FFFFFFF0000LL )
      {
        v13 = RtlKernelScpFunctionTableSize;
        if ( RtlKernelScpFunctionTableSize )
        {
          if ( a1 >= (unsigned __int64)v12
            && a1 < (unsigned __int64)&v12[v8]
            && v11 != PsNtosImageBase
            && v11 != PsHalImageBase )
          {
            break;
          }
        }
      }
      v14 = &RtlpInvertedFunctionTable[6 * v10];
      if ( a1 < (unsigned __int64)v12 )
      {
        *(_OWORD *)a2 = *((_OWORD *)v14 + 1);
        *(_QWORD *)(a2 + 16) = *((_QWORD *)v14 + 4);
LABEL_15:
        result = *(PVOID *)a2;
        goto LABEL_16;
      }
      v7 = v10 + 1;
    }
    *(_QWORD *)a2 = &RtlKernelScpFunctionTable;
    *(_QWORD *)(a2 + 8) = v12;
    *(_DWORD *)(a2 + 16) = v8;
    *(_DWORD *)(a2 + 20) = v13;
    goto LABEL_15;
  }
LABEL_18:
  if ( *((_BYTE *)RtlpInvertedFunctionTable + 12) )
  {
    goto LABEL_19;
  }
  result = 0LL;
LABEL_16:
  if ( v4[2] != v6 )
  {
LABEL_19:
    if ( (KiBugCheckActive & 3) != 0 )
    {
      v42 = 0;
      v16 = 1;
    }
    else
    {
      v16 = 0;
      v42 = MmLockLoadedModuleListShared();
    }
    if ( *RtlpInvertedFunctionTable != 1 )
    {
      v17 = *(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] << 12;
      v18 = *RtlpInvertedFunctionTable - 1;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v18 < v2 )
          {
            goto LABEL_41;
          }
          v19 = (v2 + v18) >> 1;
          v20 = *(char **)&RtlpInvertedFunctionTable[6 * v19 + 6];
          if ( a1 >= (unsigned __int64)v20 )
          {
            break;
          }
          if ( !v19 )
          {
            goto LABEL_41;
          }
          v18 = v19 - 1;
        }
        v21 = &v20[RtlpInvertedFunctionTable[6 * v19 + 8]];
        if ( a1 >= 0x7FFFFFFF0000LL )
        {
          v22 = RtlKernelScpFunctionTableSize;
          if ( RtlKernelScpFunctionTableSize )
          {
            if ( a1 >= (unsigned __int64)v21
              && a1 < (unsigned __int64)&v21[v17]
              && v20 != PsNtosImageBase
              && v20 != PsHalImageBase )
            {
              break;
            }
          }
        }
        v23 = &RtlpInvertedFunctionTable[6 * v19];
        if ( a1 < (unsigned __int64)v21 )
        {
          *(_OWORD *)a2 = *((_OWORD *)v23 + 1);
          *(_QWORD *)(a2 + 16) = *((_QWORD *)v23 + 4);
LABEL_34:
          v24 = *(PVOID *)a2;
          goto LABEL_35;
        }
        v2 = v19 + 1;
      }
      *(_QWORD *)a2 = &RtlKernelScpFunctionTable;
      *(_QWORD *)(a2 + 8) = v21;
      *(_DWORD *)(a2 + 16) = v17;
      *(_DWORD *)(a2 + 20) = v22;
      goto LABEL_34;
    }
LABEL_41:
    v24 = 0LL;
    if ( *((_BYTE *)RtlpInvertedFunctionTable + 12) )
    {
      v25 = (PVOID *)PsLoadedModuleList;
      if ( PsLoadedModuleList )
      {
        v26 = *(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] << 12;
        while ( v25 != &PsLoadedModuleList )
        {
          v27 = (unsigned __int64)v25[6];
          if ( (PVOID)v27 == PsNtosImageBase || (PVOID)v27 == PsHalImageBase )
          {
            v28 = dword_140E36934;
          }
          else
          {
            v28 = dword_140E36938 + dword_140E36934;
          }
          if ( !v28 )
          {
            goto LABEL_79;
          }
          v29 = v27 + *((unsigned int *)v25 + 16);
          v30 = 4;
          v38 = ((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v39 = ((v38 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v40 = ((v39 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v41 = ((v40 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          while ( 1 )
          {
            v31 = v30--;
            v32 = *(&v38 + v30);
            v33 = *(_QWORD *)v32;
            if ( v32 >= 0xFFFFF6FB7DBED000uLL && v32 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              if ( (v33 & 1) == 0 )
              {
                goto LABEL_57;
              }
              if ( ((v33 & 0x20) == 0 || (v33 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
              {
                Process = KeGetCurrentThread()->ApcState.Process;
                if ( Process->AddressPolicy != 1 )
                {
                  KernelWaitTime = Process[2].KernelWaitTime;
                  if ( KernelWaitTime )
                  {
                    if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v32 >> 3) & 0x1FF)) & 0x20) != 0 )
                    {
                      LOBYTE(v33) = v33 | 0x20;
                    }
                  }
                }
              }
            }
            if ( (v33 & 1) == 0 )
            {
              goto LABEL_57;
            }
            if ( (v33 & 0x80u) != 0LL )
            {
              break;
            }
            if ( v31 == 2 )
            {
              goto LABEL_57;
            }
          }
          if ( v30 )
          {
            v29 = (v29 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
          }
LABEL_57:
          if ( v29 )
          {
            v34 = (char *)(v29 + v28);
          }
          else
          {
LABEL_79:
            v34 = (char *)(v27 + *((unsigned int *)v25 + 16));
          }
          if ( a1 < (unsigned __int64)v34 && a1 >= v27 )
          {
            v24 = v25[2];
            *(_QWORD *)a2 = v24;
            *(_DWORD *)(a2 + 16) = (_DWORD)v34 - v27;
            *(_QWORD *)(a2 + 8) = v27;
            *(_DWORD *)(a2 + 20) = *((_DWORD *)v25 + 6);
            break;
          }
          v35 = RtlKernelScpFunctionTableSize;
          if ( RtlKernelScpFunctionTableSize
            && a1 >= (unsigned __int64)v34
            && a1 < (unsigned __int64)&v34[v26]
            && (PVOID)v27 != PsHalImageBase
            && (PVOID)v27 != PsNtosImageBase )
          {
            *(_QWORD *)(a2 + 8) = v34;
            v24 = &RtlKernelScpFunctionTable;
            *(_QWORD *)a2 = &RtlKernelScpFunctionTable;
            *(_DWORD *)(a2 + 16) = v26;
            *(_DWORD *)(a2 + 20) = v35;
            break;
          }
          v25 = (PVOID *)*v25;
        }
      }
    }
LABEL_35:
    if ( !v16 )
    {
      MmUnlockLoadedModuleListShared(v42);
    }
    return v24;
  }
  return result;
}
