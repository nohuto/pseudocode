/*
 * XREFs of HvpMapHiveImage
 * Callers:
 *     HvpMapHiveImageFromFile
 * Callees:
 *     HvpAllocateBin
 *     HvpFreeBin
 *     HvpPointMapEntriesToBuffer
 *     HvpProtectBinPartial
 *     HvpReadHiveDataFromFile
 *     memmove
 *     SetFailureLocation
 */

__int64 HvpMapHiveImage(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned int a3, ...)
{
  __int64 v3; // r15
  int v5; // r14d
  int v6; // eax
  int Bin; // ebx
  unsigned int i; // edi
  const void *v9; // r12
  __int64 v10; // r8
  int v11; // eax
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+18h] BYREF
  void *v15; // [rsp+78h] [rbp+20h] BYREF
  __int64 v16; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]

  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, void *);
  v16 = va_arg(va1, _QWORD);
  v14 = a3;
  v3 = *(_QWORD *)(BugCheckParameter2 + 56);
  v13 = 0LL;
  v5 = 0;
  v14 = 0;
  v15 = 0LL;
LABEL_2:
  v6 = HvpReadHiveDataFromFile(v16, &v13, &v14);
  Bin = v6;
  if ( v6 >= 0 )
  {
    for ( i = 0; ; i += 4096 )
    {
      if ( i >= v14 )
      {
        goto LABEL_2;
      }
      v9 = (const void *)(v13 + i);
      Bin = HvpAllocateBin(BugCheckParameter2, 4096LL, 0, 0x31334D43u, (__int64 *)va);
      if ( Bin < 0 )
      {
        break;
      }
      memmove(v15, v9, 0x1000uLL);
      Bin = HvpProtectBinPartial(BugCheckParameter2, (unsigned __int64)v15, v10, 0, 0x1000u, 0);
      if ( Bin < 0 )
      {
        v11 = 32;
        goto LABEL_10;
      }
      HvpPointMapEntriesToBuffer(BugCheckParameter2, (__int64)v15, 0x1000u, v5, 1, 0LL);
      v5 += 4096;
      v15 = 0LL;
    }
    v11 = 16;
LABEL_10:
    SetFailureLocation(v3, 0, 7, Bin, v11);
    if ( v15 )
    {
      HvpFreeBin(BugCheckParameter2, 0x1000u, (unsigned __int64)v15);
    }
    return (unsigned int)Bin;
  }
  if ( v6 == -1073741807 )
  {
    return 0;
  }
  else
  {
    SetFailureLocation(v3, 0, 7, v6, 0);
  }
  return (unsigned int)Bin;
}
