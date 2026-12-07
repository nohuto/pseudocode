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
  unsigned __int64 v10; // rdx
  __int64 v11; // r11
  __int64 v12; // r12
  unsigned __int64 v13; // rdi
  _QWORD *OldestSecure; // rax
  ULONG_PTR v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rax
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // r8
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  __int64 PteShadow; // rax
  unsigned __int64 v25; // rdx
  _OWORD v26[3]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v27; // [rsp+60h] [rbp-38h]
  int v28; // [rsp+B0h] [rbp+18h] BYREF
  int v29; // [rsp+B4h] [rbp+1Ch]

  v29 = HIDWORD(a3);
  v28 = 0;
  PteAddress = MiGetPteAddress(BugCheckParameter2);
  Process = KeGetCurrentThread()->ApcState.Process;
  v7 = MiObtainReferencedVadEx(BugCheckParameter2, 1, &v28);
  v8 = v7;
  if ( v7 && (MiReadVadFlags(v7) & 0x1C) == 4 )
  {
    v10 = *(unsigned int *)(v9 + 24);
    v11 = *(unsigned int *)(v9 + 28);
    v12 = *(unsigned __int8 *)(v9 + 33);
    v13 = (v10 | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32)) << 12;
    if ( (BugCheckParameter2 & 0xFFFFFFFFFFFFF000uLL) != v13
      || BugCheckParameter4 != (*(unsigned int *)(v9 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 33) << 32))
                             - (*(unsigned int *)(v9 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32))
                             + 1 )
    {
      if ( v13 + 4096 != (BugCheckParameter2 & 0xFFFFFFFFFFFFF000uLL) )
      {
        goto LABEL_10;
      }
      v16 = *(unsigned int *)(v8 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32);
      if ( BugCheckParameter4 != (*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32))
                               - v16
                               - 1 )
      {
        goto LABEL_10;
      }
      v17 = 0xFFFFF6FB7DBED7F8uLL;
      if ( (PteAddress & 0xFFF) != 0 )
      {
        v23 = PteAddress - 8;
        PteShadow = *(_QWORD *)(PteAddress - 8);
        v10 = 0xFFFFF6FB7DBED000uLL;
        if ( (unsigned __int64)(PteAddress - 8) >= 0xFFFFF6FB7DBED000uLL )
        {
          v10 = 0xFFFFF6FB7DBED7F8uLL;
          if ( v23 <= 0xFFFFF6FB7DBED7F8uLL )
          {
            PteShadow = MiReadPteShadow(v23, *(_QWORD *)(PteAddress - 8));
          }
        }
        if ( PteShadow )
        {
          goto LABEL_10;
        }
      }
      v18 = MiGetPteAddress(((v11 | (v12 << 32)) << 12) | 0xFFF, v10, v16, v17);
      v21 = v18;
      if ( (v18 & 0xFFF) != 0 )
      {
        v22 = *(_QWORD *)v18;
        if ( v21 >= v20 && v21 <= v19 )
        {
          v22 = MiReadPteShadow(v21, v22);
        }
        if ( v22 )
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
    MiRemoveSecureEntry(v15, OldestSecure);
    if ( (MiReadVadFlags(v8) & 2) != 0 && (Process[1].DirectoryTableBase & 0x2000000000LL) == 0 )
    {
      v28 = MiCheckSecuredVad(
              v8,
              v13,
              (((*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32))
              - (*(unsigned int *)(v8 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32))) << 12)
            + 4096,
              0x55u,
              0,
              0LL);
      if ( v28 < 0 )
      {
        v25 = *(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32);
        v27 = 0LL;
        v26[2] = v8;
        memset(v26, 0, 32);
        MiDeleteVirtualAddresses(v13, (v25 << 12) | 0xFFF, 64, (__int64)v26);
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
