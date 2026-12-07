/*
 * XREFs of MiResetVirtualMemory
 * Callers:
 *     MiAllocateVirtualMemory
 * Callees:
 *     MiCheckResetDiscardVirtualMemory
 *     MiGetProtoPteAddress
 *     MiLockVad
 *     MiReadVadFlags
 *     MiReleaseFaultCharges
 *     MiRetainSubsection
 *     MiTrimSection
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVad
 *     MiVadDeleted
 *     MiWalkVaRange
 */

__int64 __fastcall MiResetVirtualMemory(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        ULONG_PTR a4,
        int a5,
        char a6)
{
  int v10; // ebx
  int VadFlags; // eax
  ULONG_PTR v13; // rcx
  unsigned __int64 v14; // r8
  int v15; // edx
  __int64 *v16; // rax
  __int64 v17; // rax
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int8 v19; // [rsp+30h] [rbp-39h]
  unsigned int v20; // [rsp+34h] [rbp-35h]
  unsigned int v21; // [rsp+38h] [rbp-31h]
  __int64 v22; // [rsp+40h] [rbp-29h] BYREF
  __int64 ProtoPteAddress; // [rsp+48h] [rbp-21h]
  __int64 v24; // [rsp+50h] [rbp-19h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v26; // [rsp+68h] [rbp-1h]
  _QWORD v27[4]; // [rsp+70h] [rbp+7h] BYREF
  unsigned __int8 v28; // [rsp+D8h] [rbp+6Fh]

  if ( a5 == 0x80000 )
  {
    VadFlags = MiReadVadFlags(a4);
    if ( (VadFlags & v15) == 0 )
    {
      v10 = MiCheckResetDiscardVirtualMemory(v13, a2, v14, a1, a6);
      if ( v10 < 0 )
      {
        goto LABEL_5;
      }
      v16 = *(__int64 **)(a4 + 80);
      v26 = 0LL;
      v22 = *v16;
      *(_OWORD *)BugCheckParameter2 = 0LL;
      ProtoPteAddress = MiGetProtoPteAddress(a4, a2 >> 12, 0, (__int64 *)BugCheckParameter2);
      v17 = MiGetProtoPteAddress(a4, a3 >> 12, 0, (__int64 *)&BugCheckParameter2[1]);
      v24 = v17;
      if ( ProtoPteAddress )
      {
        if ( v17 )
        {
          if ( (unsigned int)MiRetainSubsection((__int64 *)BugCheckParameter2[0], 2) )
          {
            v20 = *(_DWORD *)(a4 + 24);
            v28 = *(_BYTE *)(a4 + 32);
            v21 = *(_DWORD *)(a4 + 28);
            CurrentThread = KeGetCurrentThread();
            v19 = *(_BYTE *)(a4 + 33);
            MiUnlockVad((__int64)CurrentThread, a4);
            v27[0] = 0LL;
            v27[1] = a4;
            v27[2] = -1LL;
            MiTrimSection(&v22, (__int64)v27, 0x21u);
            MiReleaseFaultCharges((__int64 *)BugCheckParameter2[0]);
            MiLockVad((__int64)CurrentThread, a4);
            if ( (unsigned int)MiVadDeleted(a4)
              || (v20 | ((unsigned __int64)v28 << 32)) != (*(unsigned int *)(a4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 32) << 32))
              || (v21 | ((unsigned __int64)v19 << 32)) != (*(unsigned int *)(a4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 33) << 32)) )
            {
              v10 = -1073741800;
              goto LABEL_5;
            }
          }
        }
      }
    }
  }
  v10 = MiCheckResetDiscardVirtualMemory(a4, a2, a3, a1, a6);
  if ( v10 >= 0 )
  {
    v10 = MiWalkVaRange(a2, a3, a4, a5 != 0x80000, 0LL);
    if ( a5 == 0x80000 )
    {
      v10 = 0;
    }
  }
LABEL_5:
  MiUnlockAndDereferenceVad(a4);
  return (unsigned int)v10;
}
