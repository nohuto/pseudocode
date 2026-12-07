/*
 * XREFs of RtlGetSetBootStatusData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlpGetSetBootStatusData
 */

NTSTATUS RtlGetSetBootStatusData(
        HANDLE FileHandle,
        BOOLEAN Read,
        RTL_BSD_ITEM_TYPE DataClass,
        PVOID Buffer,
        ULONG BufferSize,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax
  unsigned int v11; // edx
  char v12; // cl
  __int64 v13; // r8
  __int64 v14; // r9
  _BYTE v15[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v17[208]; // [rsp+40h] [rbp-C0h] BYREF

  v15[0] = 0;
  LODWORD(v16) = 0;
  memset_thunk_772440563353939046(v17, 0, 0xC8uLL);
  if ( Read )
  {
    return RtlpGetSetBootStatusData(FileHandle, 1, DataClass, Buffer, BufferSize, ReturnLength);
  }
  if ( DataClass == RtlBsdItemChecksum )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpGetSetBootStatusData(FileHandle, 1, 0xFu, v15, 1u, 0LL);
  if ( result >= 0 )
  {
    result = RtlpGetSetBootStatusData(FileHandle, 1, DataClass, v17, 0xC8u, 0LL);
    if ( result >= 0 )
    {
      result = RtlpGetSetBootStatusData(FileHandle, 0, DataClass, Buffer, BufferSize, &v16);
      if ( result >= 0 )
      {
        v11 = v16;
        if ( ReturnLength )
        {
          *ReturnLength = v16;
        }
        v12 = v15[0];
        v13 = 0LL;
        if ( v11 )
        {
          do
          {
            v12 += v17[v13];
            v13 = (unsigned int)(v13 + 1);
          }
          while ( (unsigned int)v13 < v11 );
          v15[0] = v12;
        }
        v14 = 0LL;
        if ( v11 )
        {
          do
          {
            v12 -= *((_BYTE *)Buffer + v14);
            v14 = (unsigned int)(v14 + 1);
          }
          while ( (unsigned int)v14 < v11 );
          v15[0] = v12;
        }
        return RtlpGetSetBootStatusData(FileHandle, 0, 0xFu, v15, 1u, 0LL);
      }
    }
  }
  return result;
}
