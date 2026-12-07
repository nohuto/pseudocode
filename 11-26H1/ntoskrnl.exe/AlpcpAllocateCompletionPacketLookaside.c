/*
 * XREFs of AlpcpAllocateCompletionPacketLookaside
 * Callers:
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpInitializeCompletionList
 * Callees:
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     IopFreeMiniCompletionPacket
 *     memset_0
 */

_DWORD *__fastcall AlpcpAllocateCompletionPacketLookaside(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  _DWORD *Pool2; // rax
  _DWORD *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // r14
  _BYTE *v11; // rax
  ULONG_PTR v13; // rcx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-38h] BYREF

  v3 = a1;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * a1 + 56, 'nIlA');
  v7 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 24 * v3 + 56);
    v8 = 0LL;
    *(_QWORD *)v7 = 0LL;
    v7[2] = v3;
    *((_QWORD *)v7 + 5) = a2;
    *((_QWORD *)v7 + 6) = a3;
    while ( 1 )
    {
      if ( (unsigned int)v8 >= (unsigned int)v3 )
      {
        return v7;
      }
      v9 = 3 * v8;
      ExtendedParameters = 0LL;
      *(_QWORD *)&v7[6 * v8 + 18] = v7;
      *(_BYTE *)&ExtendedParameters.0 = 1;
      ExtendedParameters.PreferredNode = 0;
      v10 = (__int64)&v7[6 * v8 + 14];
      v11 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x50uLL, ' pcI', &ExtendedParameters, 1u);
      if ( v11 )
      {
        v11[16] = 4;
        *((_QWORD *)v11 + 7) = AlpcpLookasidePacketCallbackRoutine;
        *((_QWORD *)v11 + 8) = v10;
        v11[72] = 1;
      }
      *(_QWORD *)&v7[6 * v8 + 16] = v11;
      if ( !v11 )
      {
        break;
      }
      v8 = (unsigned int)(v8 + 1);
      *(_QWORD *)&v7[2 * v9 + 14] = *((_QWORD *)v7 + 4);
      *((_QWORD *)v7 + 4) = v10;
    }
    while ( (_DWORD)v8 )
    {
      LODWORD(v8) = v8 - 1;
      v13 = *(_QWORD *)&v7[6 * (unsigned int)v8 + 16];
      *(_QWORD *)(v13 + 56) = 0LL;
      IopFreeMiniCompletionPacket(v13);
    }
    ExFreePoolWithTag(v7, 0);
  }
  return 0LL;
}
