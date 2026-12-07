/*
 * XREFs of KiAllocatePrcbThread
 * Callers:
 *     KiAllocateDpcDelegateThread
 *     KiAllocateIdleThread
 *     KiAllocateSmtIsolationThread
 * Callees:
 *     ExAllocatePool2
 *     KeAbComputeThreadEntriesSize
 *     KeInitThread
 *     memset_0
 *     ObCreateObject
 *     ObfDereferenceObjectWithTag
 *     PsInitializeThreadRngState
 *     RtlUnicodeStringCopy
 */

__int64 __fastcall KiAllocatePrcbThread(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        PCUNICODE_STRING SourceString,
        int a7)
{
  unsigned __int64 v9; // r14
  int v10; // edx
  int inited; // edi
  char *v12; // rbx
  PCUNICODE_STRING v13; // rdi
  _WORD *Pool2; // rax
  _WORD *v15; // rcx
  unsigned __int16 Length; // ax
  _QWORD v18[4]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v19; // [rsp+70h] [rbp-31h]
  void *v20; // [rsp+80h] [rbp-21h]
  int v21; // [rsp+88h] [rbp-19h]
  __int64 v22; // [rsp+8Ch] [rbp-15h]
  int v23; // [rsp+94h] [rbp-Dh]
  char *v24; // [rsp+98h] [rbp-9h]
  unsigned __int64 v25; // [rsp+A0h] [rbp-1h]
  PVOID Object; // [rsp+108h] [rbp+67h] BYREF

  Object = 0LL;
  v9 = (((16LL * (unsigned __int16)KiMaximumGroups + 55) & 0xFFFFFFFFFFFFFFF8uLL | 7)
      + (unsigned int)KeAbComputeThreadEntriesSize((__int64)a1, 0)) & 0xFFFFFFFFFFFFFFF8uLL;
  inited = ObCreateObject(0, PsThreadType, 0LL, 0, v10, (int)v9 + 1944, v10, 1944, &Object);
  if ( inited < 0 )
  {
    v12 = (char *)Object;
  }
  else
  {
    v12 = (char *)Object;
    memset_0(Object, 0, 0x798uLL);
    *((_DWORD *)v12 + 257) = 32;
    *((_QWORD *)v12 + 191) = v12 + 1520;
    *((_QWORD *)v12 + 190) = v12 + 1520;
    v19 = 0LL;
    *((_QWORD *)v12 + 193) = v12 + 1536;
    *((_QWORD *)v12 + 192) = v12 + 1536;
    *((_QWORD *)v12 + 194) = 0LL;
    *((_QWORD *)v12 + 216) = v12 + 1720;
    *((_QWORD *)v12 + 215) = v12 + 1720;
    *((_QWORD *)v12 + 219) = v12 + 1744;
    *((_QWORD *)v12 + 218) = v12 + 1744;
    v18[0] = 0LL;
    v23 = 0;
    v18[1] = a2;
    v21 = a5 + 1;
    v20 = &unk_140FCAF40;
    v24 = v12 + 1944;
    v18[2] = 0LL;
    v22 = a7 | 2u;
    v18[3] = 0LL;
    v25 = v9;
    inited = KeInitThread((__int64)v12, (__int64)v18);
    if ( inited >= 0 )
    {
      v13 = SourceString;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, SourceString->Length + 16LL, 'mNhT');
      *((_QWORD *)v12 + 212) = Pool2;
      v15 = Pool2;
      if ( Pool2 )
      {
        Length = v13->Length;
        *(_OWORD *)v15 = 0LL;
        v15[1] = Length;
        *((_QWORD *)v15 + 1) = v15 + 8;
        RtlUnicodeStringCopy(*((PUNICODE_STRING *)v12 + 212), v13);
        *((_QWORD *)v12 + 156) = a2;
        *((_QWORD *)v12 + 172) = a2;
        PsInitializeThreadRngState((__int64)v12);
        v12[1831] = -1;
        if ( KiSchedulerAssistThreadFlagEnabled )
        {
          _interlockedbittestandset((volatile signed __int32 *)v12, 0x16u);
        }
        if ( PopEnergyEstimationEnabled )
        {
          _interlockedbittestandset((volatile signed __int32 *)v12, 0x15u);
        }
        *a1 = v12;
        v12 = 0LL;
        inited = 0;
      }
      else
      {
        inited = -1073741801;
      }
    }
  }
  if ( v12 )
  {
    ObfDereferenceObjectWithTag(v12, 'tlfD');
  }
  return (unsigned int)inited;
}
