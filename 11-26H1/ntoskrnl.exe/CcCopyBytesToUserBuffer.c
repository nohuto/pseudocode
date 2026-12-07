/*
 * XREFs of CcCopyBytesToUserBuffer
 * Callers:
 *     CcMapAndCopyFromCache
 * Callees:
 *     CcCopyReadExceptionFilter
 *     CcLockSystemCacheBuffer
 *     FsRtlIsNtstatusExpected
 *     HviEnterKernelAperture
 *     HviLeaveKernelAperture
 *     IoFreeMdl
 *     memmove
 *     MmUnlockPages
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall CcCopyBytesToUserBuffer(char *Destination, __int64 Source, size_t Length, char a4)
{
  char v4; // r12
  unsigned int v5; // ebx
  char *v6; // r14
  unsigned int v8; // r13d
  char *v9; // rdi
  __int64 v10; // rsi
  char v11; // al
  char *v12; // rax
  struct _MDL *v13; // rdi
  unsigned int v15; // r13d
  char *v16; // r12
  unsigned int v17; // edi
  int v18[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-40h]
  char *v20; // [rsp+40h] [rbp-38h]
  PMDL MemoryDescriptorList; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+18h]

  v22 = Length;
  v4 = a4;
  v5 = Length;
  v6 = (char *)Source;
  v8 = 0;
  v19 = 0;
  v18[1] = 0;
  v9 = 0LL;
  MemoryDescriptorList = 0LL;
  v20 = 0LL;
  v18[0] = 0;
  if ( !a4 || (v9 = (char *)CcLockSystemCacheBuffer(Source, &MemoryDescriptorList, Length, 0LL, v18), (v20 = v9) != 0LL) )
  {
    while ( v5 )
    {
      v10 = 0x40000LL;
      if ( v5 < 0x40000 )
      {
        v10 = v5;
      }
      if ( v4 )
      {
        v18[0] = 0;
        v15 = 0;
        v16 = v20;
        do
        {
          v17 = v10 - v15;
          if ( (unsigned int)v10 - v15 > 0x100000 )
          {
            v17 = 0x100000;
          }
          HviEnterKernelAperture();
          memmove(&Destination[v15], &v16[v15], v17);
          HviLeaveKernelAperture();
          v15 += 0x100000;
        }
        while ( v15 < (unsigned int)v10 );
        v5 = v22;
        v4 = a4;
        v8 = v19;
        v9 = v20;
      }
      else
      {
        if ( (unsigned __int64)Destination >= 0x7FFFFFFF0000LL )
        {
          v18[0] = 0;
          v11 = 0;
        }
        else
        {
          v18[0] = 1;
          v11 = 1;
        }
        if ( v11 )
        {
          RtlCopyToUser(Destination, v6, (unsigned int)v10);
        }
        else
        {
          RtlCopyVolatileMemory(Destination, v6, (unsigned int)v10);
        }
      }
      v5 -= v10;
      v22 = v5;
      Destination += (unsigned int)v10;
      v12 = &v9[v10];
      if ( !v4 )
      {
        v12 = v9;
      }
      v9 = v12;
      v20 = v12;
      if ( !v4 )
      {
        v6 += v10;
      }
    }
  }
  else
  {
    v8 = v18[0];
  }
  v13 = MemoryDescriptorList;
  if ( MemoryDescriptorList )
  {
    MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(v13);
  }
  return v8;
}
