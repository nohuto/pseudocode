/*
 * XREFs of SepCaptureOctetStringArray
 * Callers:
 *     SepCaptureTokenSecurityAttributesInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     RtlCopyFromUser
 *     RtlULongLongToULong
 */

NTSTATUS __fastcall SepCaptureOctetStringArray(volatile void *Source, unsigned int a2, __int64 a3, _QWORD *a4)
{
  ULONGLONG v7; // rdi
  NTSTATUS result; // eax
  size_t v9; // r15
  _DWORD *Pool2; // rax
  _DWORD *v11; // rsi
  unsigned int i; // r8d
  unsigned int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // ebx
  _QWORD *v16; // rax
  _QWORD *v17; // r14
  char *v18; // r15
  unsigned int j; // edi
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp+18h] BYREF

  LODWORD(NumberOfBytes) = 0;
  v7 = 16LL * a2;
  result = RtlULongLongToULong(v7, (ULONG *)&NumberOfBytes);
  if ( result >= 0 )
  {
    v9 = (unsigned int)NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'tAeS');
    v11 = Pool2;
    if ( Pool2 )
    {
      if ( (_DWORD)v9 && ((unsigned __int8)Source & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(Pool2, Source, v9);
      for ( i = 0; i < a2; ++i )
      {
        v13 = v9;
        v14 = v9 + v11[4 * i + 2];
        LODWORD(v9) = -1;
        if ( v14 >= v13 )
        {
          LODWORD(v9) = v14;
        }
        v15 = v14 < v13 ? 0xC0000095 : 0;
        if ( v14 < v13 )
        {
          goto LABEL_15;
        }
      }
      v16 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v9, 'tAeS');
      v17 = v16;
      if ( !v16 )
      {
        v15 = -1073741670;
LABEL_15:
        ExFreePoolWithTag(v11, 0);
        return v15;
      }
      memmove(v16, v11, v7);
      v18 = (char *)&v17[v7 / 8];
      for ( j = 0; j < a2; ++j )
      {
        RtlCopyFromUser(v18, *(volatile void **)&v11[4 * j], (unsigned int)v11[4 * j + 2]);
        v17[2 * j] = v18;
        v18 += (unsigned int)v11[4 * j + 2];
      }
      ExFreePoolWithTag(v11, 0);
      *a4 = v17;
      return 0;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
