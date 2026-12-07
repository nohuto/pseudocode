/*
 * XREFs of PsSyscallProviderDispatch
 * Callers:
 *     KiSystemServiceDispatch
 * Callees:
 *     IoThreadToProcess
 *     PspEnsureGuiThreadAndBatchFlush
 *     PsPicoSystemCallDispatch
 *     PspSyscallProviderServiceDispatch
 *     PspSyscallProviderServiceDispatchGeneric
 */

__int64 __fastcall PsSyscallProviderDispatch(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 result; // rax
  PEPROCESS v4; // rax
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // r15
  unsigned int v8; // ebp
  unsigned int *v9; // rbx
  __int64 v10; // r14
  unsigned __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->Header.Reserved1 & 4) != 0 )
  {
    PsPicoSystemCallDispatch(a1);
    return 0LL;
  }
  v4 = IoThreadToProcess(CurrentThread);
  v5 = HIDWORD(v4[4].ActiveGroupPadding[1]);
  if ( (unsigned int)v5 >= 0x20 )
  {
    KeBugCheckEx(0x1E0u, 5uLL, (unsigned int)v5, v4[4].ActiveGroupsMask.Masks[0], 0LL);
  }
  v6 = *(_DWORD *)(a1 + 48);
  v7 = 3 * v5;
  v8 = v6 & 0xFFFF9FFF;
  v9 = (unsigned int *)PspServiceDescriptorGroupTable[3 * v5 + 1 + (((v6 & 0xFFFF9FFF) >> 12) & 7)];
  if ( !v9 )
  {
    return 1LL;
  }
  if ( (v6 & 0xFFFu) >= *v9 )
  {
    *(_QWORD *)(a1 + 48) = 3221225500LL;
    return 0LL;
  }
  v10 = *(_DWORD *)(a1 + 48) & 0xFFFLL;
  v11 = v9[v10 + 1];
  if ( !(_DWORD)v11 )
  {
    return 1LL;
  }
  if ( (_DWORD)v11 != 1 )
  {
    if ( (v6 & 0x1000) != 0 && (v12 = PspEnsureGuiThreadAndBatchFlush((__int64)CurrentThread), v12 < 0) )
    {
      if ( v12 == -1073741823 )
      {
        v13 = v10 + 4LL * (unsigned int)dword_140FC23B0;
        v12 = -1073741796;
        if ( *((_BYTE *)AddressWithinSection + v13) != 1 )
        {
          v12 = *((char *)AddressWithinSection + v13);
        }
      }
      v14 = (unsigned int)v12;
    }
    else
    {
      v15 = PspServiceDescriptorGroupTable[v7] + ((v11 >> 4) & 0xFFFFFFFFFFFFFF0LL);
      if ( (v11 & 0x10) != 0 )
      {
        result = PspSyscallProviderServiceDispatchGeneric((_QWORD *)a1, v15, v11 & 0xF, v8, &v16);
        if ( (_DWORD)result )
        {
          return result;
        }
        v14 = v16;
        goto LABEL_22;
      }
      v14 = PspSyscallProviderServiceDispatch((__int64 *)a1, v15, v11 & 0xF);
    }
    result = 0LL;
LABEL_22:
    *(_QWORD *)(a1 + 48) = v14;
    return result;
  }
  return 2LL;
}
