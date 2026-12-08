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
  __int64 PteShadow; // rbp
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  __int64 *PteAddress; // rax
  int v11; // edx
  int v12; // ebx
  unsigned __int64 v13; // rax
  int v14; // edx
  ULONG_PTR v15; // rbp
  unsigned int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rax
  unsigned __int64 v19; // rbx
  __int64 v20[11]; // [rsp+20h] [rbp-58h] BYREF

  v4 = 0;
  if ( a3 )
  {
    v12 = 6;
    *a2 = 0LL;
    v8 = (__int64)(a2 + 0x44000000000LL) / 48;
    if ( a3 == 3 )
    {
      v15 = -1LL;
      goto LABEL_23;
    }
  }
  else
  {
    v6 = (__int64)(a1 << 25) >> 16;
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v6) )
    {
      v9 = a1;
      do
      {
        PteAddress = (__int64 *)MiGetPteAddress(v9);
        v9 = (unsigned __int64)PteAddress;
      }
      while ( v11 != 1 );
      PteShadow = *PteAddress;
      if ( (unsigned __int64)PteAddress >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)PteAddress <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)PteAddress, PteShadow);
      }
      v8 = MiVaToPfnEx(v6);
    }
    else
    {
      PteShadow = *(_QWORD *)a1;
      if ( a1 >= 0xFFFFF6FB7DBED000uLL && a1 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(a1, *(_QWORD *)a1);
      }
      v8 = ((unsigned __int64)PteShadow >> 12) & 0xFFFFFFFFFFLL;
    }
    if ( (PteShadow & 0x800) != 0 )
    {
      v12 = 4;
    }
    else
    {
      v12 = 1;
      if ( (MiFlags & 0x4000000) != 0 )
      {
        v4 = (PteShadow & 0x42) == 64;
      }
    }
    if ( PteShadow >= 0 )
    {
      v12 |= 2u;
    }
  }
  v13 = MiGetPteAddress(a1);
  v15 = (MiReadWriteAnyLevelShadowPte(v13, v14, 0, *(__int64 *)&RtlpInterceptorRoutines) >> 12) & 0xFFFFFFFFFFLL;
  if ( !a3 )
  {
    v16 = v12 | 0x90000000;
    goto LABEL_24;
  }
LABEL_23:
  v16 = v12 | 0x98000000;
LABEL_24:
  v20[0] = MiMakeValidPte(a1, v8, v16);
  v17 = v20[0];
  if ( v4 )
  {
    v18 = v20[0];
    if ( (unsigned __int64)v20 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v20 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v18 = MiReadPteShadow((unsigned __int64)v20, v20[0]);
    }
    MiWriteValidPteNewProtection((unsigned __int64)v20, v18 | 0x40);
    v17 = v20[0];
  }
  v19 = v17 & 0xFFFFFFFFFFFFFEFFuLL;
  if ( a3 )
  {
    if ( a3 == 3 )
    {
      v15 = PsInitialSystemProcess->DirectoryTableBase >> 12;
    }
    MiInitializePfnForOtherProcess(v8, a1, v15, 2560);
  }
  MiReadWriteAnyLevelShadowPte(a1, a3, 1, v19);
  if ( a3 == 3 )
  {
    MiMarkPxeAsShadowed(a1);
    MiReplicatePteChange(a1, 0);
  }
}
