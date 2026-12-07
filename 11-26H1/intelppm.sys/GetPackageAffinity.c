/*
 * XREFs of GetPackageAffinity
 * Callers:
 *     HwDebugCreateRegisterGroup
 *     InitCpcStatesInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageAffinity(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // ebx
  PVOID Pool2; // rsi
  ULONG v6; // eax
  unsigned int v7; // r14d
  _QWORD *v8; // rdi
  unsigned __int16 i; // r15
  __int64 v10; // rax
  ULONG ReturnLength; // [rsp+80h] [rbp+50h] BYREF
  int InputBuffer; // [rsp+88h] [rbp+58h] BYREF

  ReturnLength = 0;
  InputBuffer = 0;
  KeReinitializeAffinityEx(a2);
  ReturnLength = 0;
  InputBuffer = 3;
  v4 = NtQuerySystemInformationEx(
         SystemLogicalProcessorAndGroupInformation,
         &InputBuffer,
         (ULONG)4,
         0LL,
         (ULONG)0,
         &ReturnLength);
  if ( v4 == STATUS_INFO_LENGTH_MISMATCH && ReturnLength )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ReturnLength, (ULONG)1919119952);
    if ( Pool2 )
    {
      InputBuffer = 3;
      v4 = NtQuerySystemInformationEx(
             SystemLogicalProcessorAndGroupInformation,
             &InputBuffer,
             (ULONG)4,
             Pool2,
             ReturnLength,
             &ReturnLength);
      if ( v4 >= 0 )
      {
        v6 = ReturnLength;
        if ( ReturnLength )
        {
          v7 = 0;
          v8 = Pool2;
          v4 = STATUS_NOT_FOUND;
          while ( v7 < v6 )
          {
            for ( i = 0; i < *((_WORD *)v8 + 15); ++i )
            {
              KeAddGroupAffinityEx(a2, LOWORD(v8[2 * i + 5]), v8[2 * i + 4]);
            }
            if ( (unsigned int)KeCheckProcessorAffinityEx(a2, *(unsigned int *)(a1 + 56)) )
            {
              v4 = 0;
              break;
            }
            v10 = *((unsigned int *)v8 + 1);
            v7 += v10;
            v8 = (_QWORD *)((char *)v8 + v10);
            KeReinitializeAffinityEx(a2);
            v6 = ReturnLength;
          }
        }
      }
      ExFreePoolWithTag(Pool2, (ULONG)1919119952);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v4;
}
