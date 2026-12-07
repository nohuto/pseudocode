/*
 * XREFs of SepCaptureInt64Array
 * Callers:
 *     SepCaptureTokenSecurityAttributesInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyFromUser
 *     RtlULongLongToULong
 */

NTSTATUS __fastcall SepCaptureInt64Array(volatile void *Source, unsigned int a2, __int64 a3, _QWORD *a4)
{
  NTSTATUS result; // eax
  int v7; // ebx
  size_t v8; // rsi
  PVOID Pool2; // rax
  void *v10; // rdi
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+18h] BYREF
  _QWORD *v12; // [rsp+68h] [rbp+20h]

  v12 = a4;
  LODWORD(NumberOfBytes) = 0;
  result = RtlULongLongToULong(8LL * a2, (ULONG *)&NumberOfBytes);
  v7 = result;
  if ( result >= 0 )
  {
    v8 = (unsigned int)NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'tAeS');
    v10 = Pool2;
    if ( Pool2 )
    {
      if ( v8 && ((unsigned __int8)Source & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(Pool2, Source, v8);
      if ( v7 >= 0 )
      {
        *a4 = v10;
      }
      else
      {
        ExFreePoolWithTag(v10, 0);
      }
      return v7;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
