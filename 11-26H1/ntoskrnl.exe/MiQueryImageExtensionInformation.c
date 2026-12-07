/*
 * XREFs of MiQueryImageExtensionInformation
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     MiGetImageExtensionBaseAddress
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiModeCopyExceptionFilterEx
 *     MiObtainReferencedVadEx
 *     MiQueryDetach
 *     MiQueryReturnResults
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiQueryImageExtensionInformation(__int64 a1)
{
  unsigned __int64 v2; // rbx
  volatile void *v3; // rdx
  ULONG_PTR v4; // rax
  ULONG_PTR v5; // r14
  unsigned __int64 v6; // r15
  ULONG_PTR v7; // rbx
  struct _LIST_ENTRY **p_Blink; // r12
  KIRQL v9; // r13
  __int64 v10; // rdx
  int v11; // ebx
  int v13[4]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v14; // [rsp+30h] [rbp-68h]
  __int128 Destination; // [rsp+40h] [rbp-58h] BYREF
  __int64 v16; // [rsp+50h] [rbp-48h]

  v14 = a1;
  v13[0] = 0;
  Destination = 0LL;
  v16 = 0LL;
  v2 = *(_QWORD *)(a1 + 40);
  v3 = *(volatile void **)(a1 + 8);
  if ( *(_BYTE *)(a1 + 32) )
  {
    RtlCopyFromUser(&Destination, v3, 0x18uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, v3, 0x18uLL);
  }
  if ( DWORD1(Destination) )
  {
LABEL_15:
    v11 = -1073741811;
    goto LABEL_16;
  }
  v4 = MiObtainReferencedVadEx(v2, 2, v13);
  v5 = v4;
  if ( !v4 )
  {
    v11 = v13[0];
    goto LABEL_12;
  }
  *(_QWORD *)(a1 + 136) = v4;
  if ( (*(_DWORD *)(v4 + 48) & 0x1C) != 8 )
  {
    v11 = -1073741503;
    goto LABEL_16;
  }
  if ( (_DWORD)Destination )
  {
    if ( (_DWORD)Destination == 1 )
    {
      v11 = -1073741637;
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  *((_QWORD *)&Destination + 1) = 0LL;
  v16 = 0LL;
  if ( (*(_DWORD *)(v4 + 72) & 0x20) != 0 )
  {
    v6 = MiGetImageExtensionBaseAddress(v4) + LODWORD(stru_140E2D510.LastXStateSaveDebugInfo);
    v7 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
    v9 = MiLockWorkingSetShared((__int64)p_Blink);
    MiMakeSystemAddressValid(v7, (*(_DWORD *)(v5 + 48) >> 10) & 0x7F, v9, 0);
    if ( *(_QWORD *)v7 )
    {
      *((_QWORD *)&Destination + 1) = v6
                                    - ((*(unsigned int *)(v5 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32)) << 12);
      v16 = 4096LL;
    }
    MiUnlockPageTableInternal((__int64)p_Blink, ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    LOBYTE(v10) = v9;
    MiUnlockWorkingSetShared((__int64)p_Blink, v10);
    v11 = 0;
LABEL_12:
    if ( v11 >= 0 )
    {
      goto LABEL_13;
    }
LABEL_16:
    MiQueryDetach(a1);
    return (unsigned int)v11;
  }
LABEL_13:
  *(_QWORD *)(a1 + 64) = &Destination;
  *(_QWORD *)(a1 + 56) = 24LL;
  return (unsigned int)MiQueryReturnResults(a1);
}
