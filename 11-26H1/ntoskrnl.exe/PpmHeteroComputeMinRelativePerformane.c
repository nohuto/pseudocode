/*
 * XREFs of PpmHeteroComputeMinRelativePerformane
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 */

void PpmHeteroComputeMinRelativePerformane()
{
  __int64 i; // r8
  unsigned int v1; // eax
  __int64 j; // r9
  unsigned int v3; // r10d
  _DWORD *Pool2; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rdi
  char v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v10; // [rsp+60h] [rbp-38h]
  __int64 v11; // [rsp+68h] [rbp-30h]
  __int64 *v12; // [rsp+70h] [rbp-28h]
  __int64 v13; // [rsp+78h] [rbp-20h]

  if ( !PpmHeteroMinRelativePerformance )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned __int8)PpmMaxCoreClasses, 'pMPP');
    PpmHeteroMinRelativePerformance = (__int64)Pool2;
    if ( !Pool2 )
    {
      goto LABEL_13;
    }
    v5 = (unsigned __int8)PpmMaxCoreClasses;
    if ( PpmMaxCoreClasses )
    {
      v6 = Pool2;
      while ( v5 )
      {
        *v6++ = 0x10000;
        --v5;
      }
    }
  }
  for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
  {
    if ( !*(_DWORD *)(i + 304) )
    {
      v3 = (unsigned __int8)PpmMaxCoreClasses;
      for ( j = 0LL; (unsigned int)j < v3; j = (unsigned int)(j + 1) )
      {
        if ( (unsigned int)j > *(unsigned __int8 *)(i + 300) )
        {
          break;
        }
        v1 = *(_DWORD *)(PpmHeteroMinRelativePerformance + 4 * j);
        if ( v1 >= *(_DWORD *)(**(_QWORD **)(i + 312) + 68LL) )
        {
          v1 = *(_DWORD *)(**(_QWORD **)(i + 312) + 68LL);
        }
        *(_DWORD *)(PpmHeteroMinRelativePerformance + 4 * j) = v1;
      }
    }
  }
LABEL_13:
  if ( !PpmHeteroMinRelativePerformance
    && (unsigned int)dword_140E075F8 > 5
    && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v7 = PpmMaxCoreClasses;
    v11 = 1LL;
    v10 = &v7;
    v8 = 0x1000000LL;
    v12 = &v8;
    v13 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, &byte_14004E9CF, 0LL, 0LL, 4, v9);
  }
}
