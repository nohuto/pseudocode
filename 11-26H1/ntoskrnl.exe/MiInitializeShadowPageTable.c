/*
 * XREFs of MiInitializeShadowPageTable
 * Callers:
 *     MiMakeShadowPageTableRange
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiGetPteAddress
 *     MiInitializePfnForOtherProcess
 *     MiMakeValidPte
 *     MiMarkPxeAsShadowed
 *     MiReadPteShadow
 *     MiReadWriteAnyLevelShadowPte
 *     MiReplicatePteChange
 *     MiVaToPfnEx
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiInitializeShadowPageTable(unsigned __int64 a1, _QWORD *a2, int a3)
{
  bool v4; // r14
  unsigned __int64 v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 PteShadow; // rbp
  __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  __int64 *PteAddress; // rax
  int v13; // edx
  bool v14; // zf
  int v15; // ebx
  unsigned __int64 v16; // rax
  int v17; // edx
  ULONG_PTR v18; // rbp
  unsigned int v19; // ebx
  __int64 v20; // rbx
  __int64 v21; // rax
  unsigned __int64 v22; // rbx
  __int64 v23[11]; // [rsp+20h] [rbp-58h] BYREF

  v4 = 0;
  if ( a3 )
  {
    v15 = 6;
    *a2 = 0LL;
    v10 = (__int64)(a2 + 0x44000000000LL) / 48;
    if ( a3 == 3 )
    {
      v18 = -1LL;
      goto LABEL_23;
    }
  }
  else
  {
    v6 = (__int64)(a1 << 25) >> 16;
    v7 = MI_IS_PHYSICAL_ADDRESS(v6);
    v8 = v7;
    if ( v7 )
    {
      v11 = a1;
      do
      {
        PteAddress = (__int64 *)MiGetPteAddress(v11, v8);
        v11 = (unsigned __int64)PteAddress;
        v14 = v13 == 1;
        v8 = (unsigned int)(v13 - 1);
      }
      while ( !v14 );
      PteShadow = *PteAddress;
      if ( (unsigned __int64)PteAddress >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)PteAddress <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)PteAddress, PteShadow);
      }
      v10 = MiVaToPfnEx(v6);
    }
    else
    {
      PteShadow = *(_QWORD *)a1;
      if ( a1 >= 0xFFFFF6FB7DBED000uLL && a1 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(a1, *(_QWORD *)a1);
      }
      v10 = ((unsigned __int64)PteShadow >> 12) & 0xFFFFFFFFFFLL;
    }
    if ( (PteShadow & 0x800) != 0 )
    {
      v15 = 4;
    }
    else
    {
      v15 = 1;
      if ( (MiFlags & 0x4000000) != 0 )
      {
        v4 = (PteShadow & 0x42) == 64;
      }
    }
    if ( PteShadow >= 0 )
    {
      v15 |= 2u;
    }
  }
  v16 = MiGetPteAddress(a1, (unsigned int)(a3 + 1));
  v18 = (MiReadWriteAnyLevelShadowPte(v16, v17, 0, *(__int64 *)&RtlpInterceptorRoutines) >> 12) & 0xFFFFFFFFFFLL;
  if ( !a3 )
  {
    v19 = v15 | 0x90000000;
    goto LABEL_24;
  }
LABEL_23:
  v19 = v15 | 0x98000000;
LABEL_24:
  v23[0] = MiMakeValidPte(a1, v10, v19);
  v20 = v23[0];
  if ( v4 )
  {
    v21 = v23[0];
    if ( (unsigned __int64)v23 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v23 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v21 = MiReadPteShadow((unsigned __int64)v23, v23[0]);
    }
    MiWriteValidPteNewProtection((unsigned __int64)v23, v21 | 0x40);
    v20 = v23[0];
  }
  v22 = v20 & 0xFFFFFFFFFFFFFEFFuLL;
  if ( a3 )
  {
    if ( a3 == 3 )
    {
      v18 = PsInitialSystemProcess->DirectoryTableBase >> 12;
    }
    MiInitializePfnForOtherProcess(v10, a1, v18, 2560);
  }
  MiReadWriteAnyLevelShadowPte(a1, a3, 1, v22);
  if ( a3 == 3 )
  {
    MiMarkPxeAsShadowed(a1);
    MiReplicatePteChange(a1, 0);
  }
}
