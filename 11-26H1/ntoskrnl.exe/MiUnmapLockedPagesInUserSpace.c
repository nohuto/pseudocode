/*
 * XREFs of MiUnmapLockedPagesInUserSpace
 * Callers:
 *     MmUnmapLockedPages
 * Callees:
 *     MiCheckSecuredVad
 *     MiDeleteVad
 *     MiDeleteVirtualAddresses
 *     MiGetPteAddress
 *     MiLocateOldestSecure
 *     MiObtainReferencedVadEx
 *     MiReadPteShadow
 *     MiReadVadFlags
 *     MiRemoveSecureEntry
 *     MiUnlockAndDereferenceVad
 */

void __fastcall MiUnmapLockedPagesInUserSpace(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter4, __int64 a3)
{
  __int64 PteAddress; // rbp
  _KPROCESS *Process; // r14
  ULONG_PTR v7; // rax
  ULONG_PTR v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r11
  __int64 v11; // r12
  unsigned __int64 v12; // rdi
  _QWORD *OldestSecure; // rax
  ULONG_PTR v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 PteShadow; // rax
  unsigned __int64 v22; // rdx
  _OWORD v23[3]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v24; // [rsp+60h] [rbp-38h]
  int v25; // [rsp+B0h] [rbp+18h] BYREF
  int v26; // [rsp+B4h] [rbp+1Ch]

  v26 = HIDWORD(a3);
  v25 = 0;
  PteAddress = MiGetPteAddress(BugCheckParameter2);
  Process = KeGetCurrentThread()->ApcState.Process;
  v7 = MiObtainReferencedVadEx(BugCheckParameter2, 1, &v25);
  v8 = v7;
  if ( v7 && (MiReadVadFlags(v7) & 0x1C) == 4 )
  {
    v10 = *(unsigned int *)(v9 + 28);
    v11 = *(unsigned __int8 *)(v9 + 33);
    v12 = (*(unsigned int *)(v9 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32)) << 12;
    if ( (BugCheckParameter2 & 0xFFFFFFFFFFFFF000uLL) != v12
      || BugCheckParameter4 != (*(unsigned int *)(v9 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 33) << 32))
                             - (*(unsigned int *)(v9 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32))
                             + 1 )
    {
      if ( v12 + 4096 != (BugCheckParameter2 & 0xFFFFFFFFFFFFF000uLL)
        || BugCheckParameter4 != (*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32))
                               - (*(unsigned int *)(v8 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32))
                               - 1 )
      {
        goto LABEL_10;
      }
      if ( (PteAddress & 0xFFF) != 0 )
      {
        v20 = PteAddress - 8;
        PteShadow = *(_QWORD *)(PteAddress - 8);
        if ( (unsigned __int64)(PteAddress - 8) >= 0xFFFFF6FB7DBED000uLL && v20 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow(v20, *(_QWORD *)(PteAddress - 8));
        }
        if ( PteShadow )
        {
          goto LABEL_10;
        }
      }
      v15 = MiGetPteAddress(((v10 | (v11 << 32)) << 12) | 0xFFF);
      v18 = v15;
      if ( (v15 & 0xFFF) != 0 )
      {
        v19 = *(_QWORD *)v15;
        if ( v18 >= v17 && v18 <= v16 )
        {
          v19 = MiReadPteShadow(v18, v19);
        }
        if ( v19 )
        {
LABEL_10:
          KeBugCheckEx(0x1Au, 0x1230uLL, v8, BugCheckParameter2, BugCheckParameter4);
        }
      }
    }
    OldestSecure = MiLocateOldestSecure(v8);
    if ( !OldestSecure )
    {
      KeBugCheckEx(0x1Au, 0x1231uLL, BugCheckParameter2, v8, 0LL);
    }
    MiRemoveSecureEntry(v14, OldestSecure);
    if ( (MiReadVadFlags(v8) & 2) != 0 && (Process[1].DirectoryTableBase & 0x2000000000LL) == 0 )
    {
      v25 = MiCheckSecuredVad(
              v8,
              v12,
              (((*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32))
              - (*(unsigned int *)(v8 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32))) << 12)
            + 4096,
              0x55u,
              0,
              0LL);
      if ( v25 < 0 )
      {
        v22 = *(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32);
        v24 = 0LL;
        v23[2] = v8;
        memset(v23, 0, 32);
        MiDeleteVirtualAddresses(v12, (v22 << 12) | 0xFFF, 64, (__int64)v23);
        goto LABEL_21;
      }
    }
    MiDeleteVad(v8, 0LL, 0x40000000);
  }
  else if ( v8 )
  {
LABEL_21:
    MiUnlockAndDereferenceVad(v8);
  }
}
