/*
 * XREFs of EtwpFindDebugId
 * Callers:
 *     EtwpCovSampContextGetModule
 *     EtwpLocateDbgIdForRegEntry
 * Callees:
 *     __security_check_cookie
 *     EtwpIsValidImageAddress
 *     ExAllocatePool2
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 *     RtlReadULongFromUser
 */

__int64 __fastcall EtwpFindDebugId(char *BaseOfImage, unsigned __int64 a2, char a3, volatile void **a4, _DWORD *a5)
{
  char *v7; // rsi
  _IMAGE_NT_HEADERS64 *v8; // r14
  char *v9; // rax
  char *v10; // rbx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  unsigned int i; // r14d
  unsigned int *v14; // rsi
  unsigned int ULongFromUser; // eax
  size_t v16; // rbx
  _DWORD *v17; // r14
  volatile void **v18; // rcx
  volatile void *v19; // rcx
  PVOID Pool2; // rax
  ULONG Size[2]; // [rsp+30h] [rbp-98h] BYREF
  volatile void **v23; // [rsp+38h] [rbp-90h]
  PVOID BaseOfImagea; // [rsp+40h] [rbp-88h]
  PIMAGE_NT_HEADERS NtHeaders; // [rsp+48h] [rbp-80h]
  _DWORD *v26; // [rsp+50h] [rbp-78h]
  char *v27; // [rsp+58h] [rbp-70h]
  _OWORD Destination[2]; // [rsp+60h] [rbp-68h] BYREF

  v23 = a4;
  v7 = BaseOfImage;
  BaseOfImagea = BaseOfImage;
  v26 = a5;
  memset(Destination, 0, 28);
  v8 = RtlImageNtHeader(BaseOfImage);
  NtHeaders = v8;
  if ( !v8 )
  {
    return 3221225595LL;
  }
  Size[0] = 0;
  v9 = (char *)RtlImageDirectoryEntryToData(v7, 1u, 6u, Size);
  v10 = v9;
  v27 = v9;
  if ( !v9 || Size[0] < 0x1C )
  {
    return 3221225485LL;
  }
  v11 = Size[0];
  if ( !EtwpIsValidImageAddress(v8, v7, a2, (unsigned __int64)v9, Size[0]) )
  {
    return 3221225595LL;
  }
  v12 = v11 / 0x1C;
  for ( i = 0; ; ++i )
  {
    Size[1] = i;
    if ( i >= (unsigned int)v12 )
    {
      return 3221226021LL;
    }
    if ( a3 )
    {
      RtlCopyFromUser(Destination, v10, 0x1CuLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, v10, 0x1CuLL);
    }
    if ( DWORD1(Destination[1]) > a2
      || LODWORD(Destination[1]) > a2
      || DWORD1(Destination[1]) > a2 - LODWORD(Destination[1]) )
    {
      return 3221225485LL;
    }
    if ( HIDWORD(Destination[0]) == 2 )
    {
      break;
    }
LABEL_32:
    v10 += 28;
    v27 = v10;
  }
  v14 = (unsigned int *)&v7[DWORD1(Destination[1])];
  if ( !EtwpIsValidImageAddress(NtHeaders, BaseOfImagea, a2, (unsigned __int64)v14, LODWORD(Destination[1])) )
  {
    return 3221225595LL;
  }
  if ( a3 )
  {
    ULongFromUser = RtlReadULongFromUser(v14);
  }
  else
  {
    ULongFromUser = *v14;
  }
  if ( ULongFromUser != 1396986706 )
  {
    v7 = (char *)BaseOfImagea;
    goto LABEL_32;
  }
  v16 = LODWORD(Destination[1]);
  if ( LODWORD(Destination[1]) < 0x1C )
  {
    return 3221225595LL;
  }
  v17 = v26;
  if ( *v26 < LODWORD(Destination[1]) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, LODWORD(Destination[1]), 'bwtE');
    v18 = v23;
    *v23 = Pool2;
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
  }
  else
  {
    v18 = v23;
  }
  *v17 = v16;
  v19 = *v18;
  if ( a3 )
  {
    RtlCopyFromUser(v19, v14, v16);
  }
  else
  {
    RtlCopyVolatileMemory(v19, v14, v16);
  }
  return 0LL;
}
