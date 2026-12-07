/*
 * XREFs of EtwpRegisterPartitionPages
 * Callers:
 *     EtwpAllocatePartitionMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     RtlULongLongToULong
 */

char __fastcall EtwpRegisterPartitionPages(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // r14
  KIRQL v8; // r15
  char v9; // si
  __int64 v10; // rbx
  char *v11; // r8
  char i; // cl
  unsigned __int64 v13; // rcx
  char v14; // cl
  int v15; // r14d
  __int64 v16; // rdi
  __int64 v17; // r10
  _QWORD *v18; // r15
  _QWORD *v19; // r9
  __int64 v20; // rax
  int v21; // ecx
  PVOID v22; // rax
  unsigned int v23; // r8d
  int v24; // ecx
  _QWORD *v25; // rdi
  ULONG pulResult; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v28[2]; // [rsp+28h] [rbp-20h] BYREF
  _QWORD *v29; // [rsp+38h] [rbp-10h]
  KIRQL v30; // [rsp+A8h] [rbp+60h]
  __int64 v31; // [rsp+A8h] [rbp+60h]

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'OwtE');
  v29 = Pool2;
  v7 = Pool2;
  if ( !Pool2 )
  {
    return (char)Pool2;
  }
  Pool2[1] = a3;
  Pool2[2] = a2;
  Pool2[3] = a1;
  v8 = ExAcquireSpinLockExclusive(&dword_140F03D50);
  v30 = v8;
  v9 = 1;
  pulResult = 0;
  if ( EtwpMdlTable >= 2 * ((unsigned int)dword_140F03D44 >> 5)
    && RtlULongLongToULong(2LL * ((unsigned int)dword_140F03D44 >> 5), &pulResult) >= 0 )
  {
    v10 = pulResult;
    if ( pulResult < 4 )
    {
      v10 = 4LL;
    }
    v11 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)v10, 'BwtE');
    if ( v11 )
    {
      if ( (((_DWORD)v10 - 1) & (unsigned int)v10) != 0 )
      {
        for ( i = -1; (_DWORD)v10; LODWORD(v10) = (unsigned int)v10 >> 1 )
        {
          ++i;
        }
        v10 = (unsigned int)(1 << i);
      }
      if ( (unsigned int)v10 > 0x4000000 )
      {
        v10 = 0x4000000LL;
      }
      v13 = (unsigned int)v10;
      pulResult = v10;
      if ( v11 > &v11[8 * v10] )
      {
        v13 = 0LL;
      }
      if ( v13 )
      {
        memset64(v11, (unsigned __int64)&EtwpMdlTable + 1, v13);
      }
      v14 = dword_140F03D44;
      if ( (unsigned int)dword_140F03D44 >> 5 )
      {
        v15 = v10 - 1;
        v16 = 0LL;
        v17 = -1LL << (dword_140F03D44 & 0x1F);
        do
        {
          v18 = qword_140F03D48;
          while ( 1 )
          {
            v19 = (_QWORD *)v18[v16];
            if ( ((unsigned __int8)v19 & 1) != 0 )
            {
              break;
            }
            v18[v16] = *v19;
            v20 = v17 & v19[1];
            v28[1] = v28;
            v28[0] = v20;
            v21 = 37
                * (37
                 * (37
                  * (37 * (37 * (37 * (37 * (unsigned __int8)v20 + BYTE1(v20)) + BYTE2(v20)) + BYTE3(v20)) + BYTE4(v20))
                  + BYTE5(v20))
                 + BYTE6(v20))
                + HIBYTE(v20)
                - 877075889;
            *v19 = *(_QWORD *)&v11[8 * (v21 & v15)];
            *(_QWORD *)&v11[8 * (v21 & v15)] = v19;
          }
          v14 = dword_140F03D44;
          v16 = (unsigned int)(v16 + 1);
          LODWORD(v10) = pulResult;
        }
        while ( (unsigned int)v16 < (unsigned int)dword_140F03D44 >> 5 );
        v7 = v29;
        v8 = v30;
      }
      v22 = qword_140F03D48;
      qword_140F03D48 = v11;
      dword_140F03D44 = (32 * v10) | v14 & 0x1F;
      if ( v22 )
      {
        ExFreePoolWithTag(v22, 'BwtE');
      }
    }
    else if ( !((unsigned int)dword_140F03D44 >> 5) )
    {
      v9 = 0;
      goto LABEL_27;
    }
  }
  v23 = (unsigned int)dword_140F03D44 >> 5;
  v31 = v7[1] & (-1LL << (dword_140F03D44 & 0x1F));
  v24 = 37
      * (37
       * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v31 + BYTE1(v31)) + BYTE2(v31)) + BYTE3(v31)) + BYTE4(v31))
        + BYTE5(v31))
       + BYTE6(v31))
      + HIBYTE(v31)
      - 877075889;
  v25 = qword_140F03D48;
  *v7 = *((_QWORD *)qword_140F03D48 + (v24 & (((unsigned int)dword_140F03D44 >> 5) - 1)));
  v25[v24 & (v23 - 1)] = v7;
  ++EtwpMdlTable;
LABEL_27:
  ExReleaseSpinLockExclusive(&dword_140F03D50, v8);
  if ( !v9 )
  {
    ExFreePoolWithTag(v7, 'OwtE');
  }
  LOBYTE(Pool2) = v9;
  return (char)Pool2;
}
