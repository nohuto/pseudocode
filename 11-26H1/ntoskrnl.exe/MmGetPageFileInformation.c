/*
 * XREFs of MmGetPageFileInformation
 * Callers:
 *     ExpQuerySystemInformation
 *     MmManagePartitionQueryPageFileInformation
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     MiPartitionObjectToPartition
 *     PsDereferencePartition
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall MmGetPageFileInformation(
        ULONG_PTR **a1,
        int *a2,
        unsigned int a3,
        char a4,
        int a5,
        unsigned int *a6)
{
  char v6; // r12
  ULONG_PTR *v8; // rax
  ULONG_PTR *v9; // rsi
  unsigned int v10; // edi
  int *v11; // r14
  unsigned int v12; // ecx
  __int64 i; // rax
  ULONG_PTR v14; // r13
  unsigned int v15; // r15d
  unsigned __int16 v16; // di
  int v17; // eax
  unsigned int v18; // ecx
  int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // r9d
  size_t v22; // r8
  unsigned int v23; // eax
  int v24; // r12d
  unsigned __int16 v25; // r15
  volatile void *v26; // rdx
  _WORD *v27; // rcx
  unsigned int v28; // edi
  char v30[2]; // [rsp+20h] [rbp-98h] BYREF
  unsigned __int16 v31; // [rsp+22h] [rbp-96h]
  int v32; // [rsp+24h] [rbp-94h]
  unsigned int v33; // [rsp+28h] [rbp-90h]
  int v34; // [rsp+2Ch] [rbp-8Ch]
  ULONG_PTR *v35; // [rsp+30h] [rbp-88h]
  volatile void *Destination; // [rsp+38h] [rbp-80h]
  __int128 Source; // [rsp+40h] [rbp-78h] BYREF
  __int128 v38; // [rsp+50h] [rbp-68h]
  unsigned __int64 v39; // [rsp+60h] [rbp-58h]
  __int128 v40; // [rsp+68h] [rbp-50h]

  v6 = a4;
  v40 = 0LL;
  Source = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v30[0] = 0;
  v32 = a5 != 0 ? 40 : 32;
  *a6 = 0;
  v8 = MiPartitionObjectToPartition(a1, 0, v30);
  v9 = v8;
  v35 = v8;
  if ( !v8 )
  {
    return 3221226656LL;
  }
  v10 = 0;
  v11 = a2;
  v12 = *((_DWORD *)v8 + 5574);
  v33 = v12;
  if ( v6 )
  {
    RtlWriteULongToUser(a2 + 1, 0);
    v12 = v33;
  }
  else
  {
    a2[1] = 0;
  }
  for ( i = 0LL; ; i = (unsigned int)(v34 + 1) )
  {
    v34 = i;
    if ( (unsigned int)i >= v12 )
    {
      break;
    }
    v14 = v9[i + 2788];
    if ( (*(_BYTE *)(v14 + 172) & 0x50) == 0 )
    {
      v15 = v10 + v32;
      if ( v10 + v32 <= v10 || v15 > a3 )
      {
        *a6 = v15;
LABEL_39:
        v28 = -1073741820;
        goto LABEL_34;
      }
      v11 = (int *)((char *)a2 + v10);
      v40 = 0LL;
      v31 = *(_WORD *)(v14 + 64);
      v16 = v31 + 2;
      Destination = (char *)v11 + (a5 != 0 ? 40LL : 32LL);
      do
      {
        v17 = *(_DWORD *)v14;
        v18 = *(_DWORD *)(v14 + 12);
        v19 = *(_DWORD *)(v14 + 16);
        v20 = *(_DWORD *)(v14 + 8);
        v21 = *(_DWORD *)(v14 + 4);
      }
      while ( v18 >= *(_DWORD *)v14 );
      LODWORD(Source) = 0;
      DWORD1(Source) = v17;
      DWORD2(Source) = v17 - v18 - 2;
      HIDWORD(Source) = v19;
      v39 = __PAIR64__(v21, v20);
      LOWORD(v38) = v31;
      WORD1(v38) = v31 + 2;
      DWORD1(v38) = DWORD1(v40);
      *((_QWORD *)&v38 + 1) = (char *)v11 + (a5 != 0 ? 40LL : 32LL);
      v22 = 40LL;
      if ( !a5 )
      {
        v22 = 32LL;
      }
      if ( v6 )
      {
        RtlCopyToUser(v11, &Source, v22);
      }
      else
      {
        RtlCopyVolatileMemory(v11, &Source, v22);
      }
      v23 = (v16 + 7) & 0xFFFFFFF8;
      v10 = v23 + v15;
      if ( v23 + v15 <= v15 || v10 > a3 )
      {
        *a6 = v10;
        goto LABEL_39;
      }
      v24 = v23 + v32;
      v25 = v31 >> 1;
      v26 = *(volatile void **)(v14 + 72);
      if ( a4 )
      {
        RtlCopyToUser(Destination, v26, v31);
      }
      else
      {
        RtlCopyVolatileMemory(Destination, v26, v31);
      }
      v27 = (char *)Destination + 2 * v25;
      if ( a4 )
      {
        RtlWriteUShortToUser(v27, 0);
      }
      else
      {
        *v27 = 0;
      }
      if ( a4 )
      {
        RtlWriteULongToUser(v11, v24);
      }
      else
      {
        *v11 = v24;
      }
      v6 = a4;
      v12 = v33;
    }
  }
  if ( v6 )
  {
    RtlWriteULongToUser(v11, 0);
  }
  else
  {
    *v11 = 0;
  }
  *a6 = v10;
  v28 = 0;
LABEL_34:
  if ( v30[0] )
  {
    PsDereferencePartition(v9[32]);
  }
  return v28;
}
