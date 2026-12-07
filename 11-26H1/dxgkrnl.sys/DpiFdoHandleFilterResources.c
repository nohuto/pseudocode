/*
 * XREFs of DpiFdoHandleFilterResources
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     memset
 */

__int64 __fastcall DpiFdoHandleFilterResources(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  _IRP *v4; // rbp
  __int64 v5; // r14
  __int64 Status; // rsi
  unsigned int *Information; // rbx
  unsigned int v8; // r8d
  char *i; // rax
  unsigned int v10; // ecx
  unsigned int j; // edx
  __int64 v12; // rcx
  unsigned int v13; // edi
  _OWORD *Pool2; // rax
  _OWORD *v15; // r14
  unsigned int v16; // r12d
  unsigned int *v17; // r15
  __int128 v18; // xmm1
  unsigned int *v19; // rdi
  __int64 v20; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = a2;
  v5 = *(_QWORD *)(v2 + 40);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 160), a2);
  Status = v4->IoStatus.Status;
  if ( (int)Status >= 0 )
  {
    Information = (unsigned int *)v4->IoStatus.Information;
    if ( !*(_QWORD *)(v5 + 184) )
    {
      if ( Information )
      {
        v8 = 0;
        for ( i = (char *)(Information + 8); v8 < Information[7]; i += (32LL * v10) | 8 )
        {
          v10 = *((_DWORD *)i + 1);
          for ( j = 0; j < v10; ++j )
          {
            v12 = 32LL * j;
            if ( i[v12 + 9] == 2 )
            {
              i[v12 + 9] = 0;
            }
            v10 = *((_DWORD *)i + 1);
          }
          ++v8;
        }
      }
    }
    if ( *(_BYTE *)(v2 + 1155) == 1 )
    {
      v13 = *Information + 96 * Information[7];
      if ( v13 >= *Information )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13, 'trpD');
        v15 = Pool2;
        if ( Pool2 )
        {
          memset(Pool2, 0, v13);
          v16 = 0;
          v17 = Information + 8;
          v18 = *((_OWORD *)Information + 1);
          *v15 = *(_OWORD *)Information;
          v15[1] = v18;
          *(_DWORD *)v15 = v13;
          v19 = (unsigned int *)(v15 + 2);
          if ( Information[7] )
          {
            do
            {
              memmove(v19, v17, (32LL * v17[1]) | 8);
              v20 = 8LL * v19[1];
              ++v16;
              LOWORD(v19[v20 + 2]) = 257;
              BYTE2(v19[v20 + 2]) = 3;
              LOWORD(v19[v20 + 3]) = 1;
              v19[v20 + 4] = 12;
              v19[v20 + 5] = 1;
              *(_QWORD *)&v19[v20 + 6] = 944LL;
              *(_QWORD *)&v19[v20 + 8] = 955LL;
              LOWORD(v19[v20 + 10]) = 257;
              BYTE2(v19[v20 + 10]) = 3;
              LOWORD(v19[v20 + 11]) = 1;
              v19[v20 + 12] = 32;
              v19[v20 + 13] = 1;
              *(_QWORD *)&v19[v20 + 14] = 960LL;
              *(_QWORD *)&v19[v20 + 16] = 991LL;
              LOWORD(v19[v20 + 19]) = 0;
              LOWORD(v19[v20 + 18]) = 769;
              BYTE2(v19[v20 + 18]) = 3;
              v19[v20 + 20] = 0x20000;
              v19[v20 + 21] = 1;
              *(_QWORD *)&v19[v20 + 22] = 655360LL;
              *(_QWORD *)&v19[v20 + 24] = 786431LL;
              v19[1] += 3;
              v17 = (unsigned int *)((char *)v17 + ((32LL * v17[1]) | 8));
              v19 = (unsigned int *)((char *)v19 + ((32LL * v19[1]) | 8));
            }
            while ( v16 < Information[7] );
            v4 = a2;
          }
          ExFreePoolWithTag(Information, 0);
          v4->IoStatus.Information = (ULONG_PTR)v15;
        }
        else
        {
          LODWORD(Status) = -1073741801;
          WdLogSingleEntry1(6LL, -1073741801LL);
          WdLogGlobalForLineNumber = 6849;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, Status);
        WdLogGlobalForLineNumber = 6830;
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, a1);
      WdLogGlobalForLineNumber = 6768;
    }
  }
  else if ( !*(_BYTE *)(v2 + 480) && !*(_BYTE *)(v2 + 2719) && !*(_BYTE *)(v2 + 1158) && !*(_BYTE *)(v2 + 2716) )
  {
    WdLogSingleEntry1(2LL, v4->IoStatus.Status);
    WdLogGlobalForLineNumber = 6740;
  }
  v4->IoStatus.Status = Status;
  IofCompleteRequest(v4, 1);
  return (unsigned int)Status;
}
