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
  __int64 v13; // rax
  __int64 v14; // rdx
  ULONG_PTR v15; // r13
  unsigned int v16; // r15d
  unsigned __int16 v17; // di
  int v18; // eax
  unsigned int v19; // ecx
  int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  size_t v23; // r8
  unsigned int v24; // eax
  int v25; // r12d
  unsigned __int16 v26; // r15
  volatile void *v27; // rdx
  _WORD *v28; // rcx
  unsigned int v29; // edi
  char v31[2]; // [rsp+20h] [rbp-98h] BYREF
  unsigned __int16 v32; // [rsp+22h] [rbp-96h]
  int v33; // [rsp+24h] [rbp-94h]
  unsigned int v34; // [rsp+28h] [rbp-90h]
  int v35; // [rsp+2Ch] [rbp-8Ch]
  ULONG_PTR *v36; // [rsp+30h] [rbp-88h]
  volatile void *Destination; // [rsp+38h] [rbp-80h]
  __int128 Source; // [rsp+40h] [rbp-78h] BYREF
  __int128 v39; // [rsp+50h] [rbp-68h]
  unsigned __int64 v40; // [rsp+60h] [rbp-58h]
  __int128 v41; // [rsp+68h] [rbp-50h]

  v6 = a4;
  v41 = 0LL;
  Source = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v31[0] = 0;
  v33 = a5 != 0 ? 40 : 32;
  *a6 = 0;
  v8 = MiPartitionObjectToPartition(a1, 0, v31);
  v9 = v8;
  v36 = v8;
  if ( !v8 )
  {
    return 3221226656LL;
  }
  v10 = 0;
  v11 = a2;
  v12 = *((_DWORD *)v8 + 5574);
  v34 = v12;
  if ( v6 )
  {
    RtlWriteULongToUser(a2 + 1, 0);
    v12 = v34;
  }
  else
  {
    a2[1] = 0;
  }
  v13 = 0LL;
  v14 = 2LL;
  while ( 1 )
  {
    v35 = v13;
    if ( (unsigned int)v13 >= v12 )
    {
      break;
    }
    v15 = v9[v13 + 2788];
    if ( (*(_BYTE *)(v15 + 172) & 0x50) == 0 )
    {
      v16 = v10 + v33;
      if ( v10 + v33 <= v10 || v16 > a3 )
      {
        *a6 = v16;
LABEL_39:
        v29 = -1073741820;
        goto LABEL_34;
      }
      v11 = (int *)((char *)a2 + v10);
      v41 = 0LL;
      v32 = *(_WORD *)(v15 + 64);
      v17 = v32 + 2;
      Destination = (char *)v11 + (a5 != 0 ? 40LL : 32LL);
      do
      {
        v18 = *(_DWORD *)v15;
        v19 = *(_DWORD *)(v15 + 12);
        v20 = *(_DWORD *)(v15 + 16);
        v21 = *(_DWORD *)(v15 + 8);
        v22 = *(_DWORD *)(v15 + 4);
      }
      while ( v19 >= *(_DWORD *)v15 );
      LODWORD(Source) = 0;
      DWORD1(Source) = v18;
      DWORD2(Source) = v18 - v19 - 2;
      HIDWORD(Source) = v20;
      v40 = __PAIR64__(v22, v21);
      LOWORD(v39) = v32;
      WORD1(v39) = v32 + 2;
      DWORD1(v39) = DWORD1(v41);
      *((_QWORD *)&v39 + 1) = (char *)v11 + (a5 != 0 ? 40LL : 32LL);
      v23 = 40LL;
      if ( !a5 )
      {
        v23 = 32LL;
      }
      if ( v6 )
      {
        RtlCopyToUser(v11, &Source, v23);
      }
      else
      {
        RtlCopyVolatileMemory(v11, &Source, v23);
      }
      v24 = (v17 + 7) & 0xFFFFFFF8;
      v10 = v24 + v16;
      if ( v24 + v16 <= v16 || v10 > a3 )
      {
        *a6 = v10;
        goto LABEL_39;
      }
      v25 = v24 + v33;
      v26 = v32 >> 1;
      v27 = *(volatile void **)(v15 + 72);
      if ( a4 )
      {
        RtlCopyToUser(Destination, v27, v32);
      }
      else
      {
        RtlCopyVolatileMemory(Destination, v27, v32);
      }
      v28 = (char *)Destination + 2 * v26;
      if ( a4 )
      {
        RtlWriteUShortToUser(v28, 0);
      }
      else
      {
        *v28 = 0;
      }
      if ( a4 )
      {
        RtlWriteULongToUser(v11, v25);
      }
      else
      {
        *v11 = v25;
      }
      v6 = a4;
      v12 = v34;
      v14 = 2LL;
    }
    v13 = (unsigned int)(v35 + 1);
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
  v29 = 0;
LABEL_34:
  if ( v31[0] )
  {
    PsDereferencePartition(v9[32], v14);
  }
  return v29;
}
