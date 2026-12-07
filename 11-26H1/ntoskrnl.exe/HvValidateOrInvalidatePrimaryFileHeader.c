/*
 * XREFs of HvValidateOrInvalidatePrimaryFileHeader
 * Callers:
 *     CmpFlushHive
 *     HvpPerformLogFileRecovery
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFileFlushAndPurge
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpHeaderCheckSum
 */

__int64 __fastcall HvValidateOrInvalidatePrimaryFileHeader(__int64 a1, char a2, char a3)
{
  _DWORD *Pool2; // rsi
  int v7; // ecx
  int v8; // eax
  int v9; // ebx
  _OWORD *v11; // rax
  __int64 v12; // rdx
  _OWORD *v13; // rcx
  __int128 v14; // xmm1
  __int128 v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+40h] [rbp-38h]

  v15 = 0LL;
  v16 = 0;
  if ( *(_QWORD *)(a1 + 1544) )
  {
    if ( a3 )
    {
      Pool2 = *(_DWORD **)(a1 + 1784);
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'oIMC');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      v11 = *(_OWORD **)(a1 + 64);
      v12 = 4LL;
      v13 = Pool2;
      do
      {
        *v13 = *v11;
        v13[1] = v11[1];
        v13[2] = v11[2];
        v13[3] = v11[3];
        v13[4] = v11[4];
        v13[5] = v11[5];
        v13[6] = v11[6];
        v14 = v11[7];
        v11 += 8;
        v13[7] = v14;
        v13 += 8;
        --v12;
      }
      while ( v12 );
    }
    v7 = *(_DWORD *)(a1 + 172);
    v8 = v7 - 1;
    if ( a2 )
    {
      v8 = *(_DWORD *)(a1 + 172);
    }
    Pool2[2] = v8;
    Pool2[1] = v7;
    Pool2[127] = HvpHeaderCheckSum((__int64)Pool2);
    LODWORD(v15) = 0;
    *((_QWORD *)&v15 + 1) = Pool2;
    v16 = 4096;
    v9 = guard_dispatch_icall_no_overrides(a1, 0LL, &v15);
    if ( v9 >= 0 )
    {
      v9 = CmpFileFlushAndPurge(a1, 0);
      if ( v9 >= 0 )
      {
        *(_BYTE *)(a1 + 194) = a2;
        v9 = 0;
        *(_DWORD *)(a1 + 184) = Pool2[2];
      }
    }
    if ( !a3 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v9;
}
