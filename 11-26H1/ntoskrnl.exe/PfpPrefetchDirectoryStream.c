/*
 * XREFs of PfpPrefetchDirectoryStream
 * Callers:
 *     PfpVolumePrefetchMetadata
 * Callees:
 *     IopXxxControlFile
 *     MmQueryMemoryListInformation
 *     PfpAvailablePagesForPrefetch
 *     PfpCheckPrefetchAbort
 *     PfpOpenHandleClose
 *     PfpOpenHandleCreate
 *     PfpUpdateRepurposedByPrefetch
 */

__int64 PfpPrefetchDirectoryStream(_QWORD *a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // r12
  __int64 Address; // r14
  __int64 v7; // r8
  int v8; // ebx
  unsigned __int64 v9; // rsi
  unsigned int v10; // ebp
  unsigned int v12; // r8d
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r9
  int v17; // [rsp+28h] [rbp-A0h]
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-90h]
  SIZE_T Length; // [rsp+48h] [rbp-80h]
  __int64 v20[2]; // [rsp+60h] [rbp-68h] BYREF
  int v21[2]; // [rsp+70h] [rbp-58h] BYREF
  __int128 v22; // [rsp+78h] [rbp-50h]
  __int64 v23; // [rsp+88h] [rbp-40h]
  unsigned int v24; // [rsp+D0h] [rbp+8h]
  __int64 v25; // [rsp+E8h] [rbp+20h] BYREF
  va_list va; // [rsp+E8h] [rbp+20h]
  __int64 v27; // [rsp+F0h] [rbp+28h]
  __int64 v28; // [rsp+F8h] [rbp+30h]
  va_list va1; // [rsp+100h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v25 = va_arg(va1, _QWORD);
  v27 = va_arg(va1, _QWORD);
  v28 = va_arg(va1, _QWORD);
  v3 = a1[5];
  Address = a1[3];
  *(_QWORD *)v21 = 0LL;
  *(_OWORD *)v20 = 0LL;
  LODWORD(v25) = 0;
  v7 = v27;
  v22 = 0LL;
  v23 = 0x200000000LL;
  v24 = *(unsigned __int16 *)(*a1 + 30LL);
  *(_DWORD *)Address = 4;
  v17 = v28;
  *(_QWORD *)(Address + 8) = *(_DWORD *)(*a1 + 28LL) & 7 | (unsigned __int64)(8 * (v24 & 7));
  v8 = PfpOpenHandleCreate((__int64)v21, v3, *(_QWORD *)(v7 + 16), *(_QWORD *)(v7 + 8), 1048577, v17, 0, a2);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    if ( (*(_DWORD *)(*a1 + 80LL) & 4) != 0 )
    {
      MmQueryMemoryListInformation((ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL, a1 + 6, 0xB0u, 0, (__int64 *)va);
    }
    v10 = 0;
    while ( 1 )
    {
      if ( v10 >= *(_DWORD *)(a3 + 16) )
      {
        goto LABEL_7;
      }
      *(_DWORD *)(Address + 4) = 0;
      if ( v10 >= *(_DWORD *)(a3 + 16) )
      {
        goto LABEL_7;
      }
      v12 = 0;
      do
      {
        v13 = *(_QWORD *)(a3 + 24);
        v14 = *(_QWORD *)(v13 + 16LL * v10);
        v15 = v9;
        v16 = v14 + *(unsigned int *)(v13 + 16LL * v10 + 8);
        if ( v14 >= v9 )
        {
          v15 = *(_QWORD *)(v13 + 16LL * v10);
        }
        while ( v15 < v16 )
        {
          *(_QWORD *)(Address + 8LL * v12 + 16) = v15;
          v15 += 4096LL;
          v12 = ++*(_DWORD *)(Address + 4);
          if ( v12 >= *((_DWORD *)a1 + 8) )
          {
            v9 = v15;
            goto LABEL_18;
          }
        }
        if ( v12 >= *((_DWORD *)a1 + 8) )
        {
          break;
        }
        ++v10;
      }
      while ( v10 < *(_DWORD *)(a3 + 16) );
LABEL_18:
      if ( !v12 )
      {
        goto LABEL_7;
      }
      if ( PfpCheckPrefetchAbort(a1) || (*(_DWORD *)(*a1 + 80LL) & 4) != 0 && !PfpAvailablePagesForPrefetch(a1 + 6, v24) )
      {
        v8 = -1073741248;
        goto LABEL_8;
      }
      LODWORD(Length) = 0;
      LODWORD(NumberOfBytes) = 8 * *(_DWORD *)(Address + 4) + 16;
      v8 = IopXxxControlFile(
             *(void **)v21,
             0LL,
             0LL,
             0LL,
             v20,
             0x90120u,
             (unsigned int *)Address,
             NumberOfBytes,
             0LL,
             Length,
             0);
      if ( (*(_DWORD *)(*a1 + 80LL) & 4) != 0 )
      {
        PfpUpdateRepurposedByPrefetch((_OWORD *)a1 + 3, *(unsigned int *)(Address + 4));
      }
      if ( v8 < 0 )
      {
        break;
      }
      if ( v8 == 259 )
      {
        KeBugCheckEx(0x191u, 0x162AuLL, 0LL, 0LL, 0LL);
      }
    }
    if ( v8 == -1073741807 )
    {
LABEL_7:
      v8 = 0;
    }
  }
LABEL_8:
  if ( (v23 & 0x400000000LL) != 0 )
  {
    PfpOpenHandleClose(v21, v3);
  }
  return (unsigned int)v8;
}
