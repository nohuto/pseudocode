/*
 * XREFs of PfSnPrefetchFileMetadata
 * Callers:
 *     PfSnPrefetchMetadata
 * Callees:
 *     IopXxxControlFile
 *     memmove
 *     NtResetEvent
 *     NtWaitForSingleObject
 */

__int64 __fastcall PfSnPrefetchFileMetadata(
        __int64 a1,
        void *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        HANDLE EventHandle)
{
  unsigned int v10; // ebx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  __int64 v14; // r14
  unsigned int v15; // r15d
  void *v16; // r9
  int v17; // r13d
  int v18; // ebx
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-80h]
  SIZE_T Length; // [rsp+48h] [rbp-70h]
  __int64 v21[2]; // [rsp+60h] [rbp-58h] BYREF

  *(_OWORD *)v21 = 0LL;
  if ( a5 )
  {
    v10 = *(_DWORD *)(a3 + 4);
    if ( v10 <= a4 || v10 - a4 < a5 )
    {
      return (unsigned int)-1073741701;
    }
    else
    {
      v11 = *(_DWORD *)(a1 + 96) & 7 | (8 * (*(_DWORD *)(a1 + 100) & 7 | 8));
      if ( a4 || a5 > 0x300 )
      {
        v14 = *(_QWORD *)(a1 + 80);
        v15 = 0;
        *(_QWORD *)v14 = 3LL;
        *(_QWORD *)(v14 + 8) = v11;
        v16 = (void *)(v14 + 16);
        do
        {
          v17 = 768;
          if ( a5 - v15 < 0x300 )
          {
            v17 = a5 - v15;
          }
          *(_DWORD *)(v14 + 4) = v17;
          memmove(v16, (const void *)(a3 + 8 * (v15 + a4 + 2LL)), (unsigned int)(8 * v17));
          v18 = 8 * *(_DWORD *)(v14 + 4) + 16;
          NtResetEvent(EventHandle, 0LL);
          LODWORD(Length) = 0;
          LODWORD(NumberOfBytes) = v18;
          v12 = IopXxxControlFile(
                  a2,
                  EventHandle,
                  0LL,
                  0LL,
                  v21,
                  0x90120u,
                  (unsigned int *)v14,
                  NumberOfBytes,
                  0LL,
                  Length,
                  0);
          if ( v12 == 259 )
          {
            NtWaitForSingleObject(EventHandle, 0, 0LL);
            v12 = v21[0];
          }
          if ( v12 >> 30 == 3 )
          {
            break;
          }
          v15 += v17;
          v16 = (void *)(v14 + 16);
        }
        while ( v15 < a5 );
      }
      else
      {
        *(_DWORD *)(a3 + 4) = a5;
        *(_QWORD *)(a3 + 8) = v11;
        NtResetEvent(EventHandle, 0LL);
        LODWORD(Length) = 0;
        LODWORD(NumberOfBytes) = 8 * a5 + 16;
        v12 = IopXxxControlFile(
                a2,
                EventHandle,
                0LL,
                0LL,
                v21,
                0x90120u,
                (unsigned int *)a3,
                NumberOfBytes,
                0LL,
                Length,
                0);
        if ( v12 == 259 )
        {
          NtWaitForSingleObject(EventHandle, 0, 0LL);
          v12 = v21[0];
        }
        *(_DWORD *)(a3 + 4) = v10;
      }
    }
  }
  else
  {
    return 0;
  }
  return v12;
}
