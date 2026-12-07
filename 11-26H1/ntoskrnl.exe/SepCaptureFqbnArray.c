/*
 * XREFs of SepCaptureFqbnArray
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

NTSTATUS __fastcall SepCaptureFqbnArray(volatile void *Source, unsigned int a2, __int64 a3, _QWORD *a4)
{
  ULONGLONG v7; // rsi
  NTSTATUS result; // eax
  __int64 v9; // r15
  size_t v10; // rbx
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v12; // rdi
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  SIZE_T v15; // rdx
  unsigned int v16; // ecx
  _QWORD *v17; // rax
  _QWORD *v18; // r14
  int v19; // ebx
  char *v20; // rsi
  size_t v21; // rax
  volatile void *v22; // rdx
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp+18h] BYREF

  LODWORD(NumberOfBytes) = 0;
  v7 = 24LL * a2;
  result = RtlULongLongToULong(v7, (ULONG *)&NumberOfBytes);
  if ( result >= 0 )
  {
    v9 = (unsigned int)NumberOfBytes;
    v10 = (unsigned int)NumberOfBytes;
    Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'tAeS');
    v12 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    if ( (_DWORD)v9 && ((unsigned __int8)Source & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(Pool2, Source, v10);
    if ( ((v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) < v10 )
    {
LABEL_21:
      v19 = -1073741675;
      goto LABEL_22;
    }
    v13 = 0;
    v14 = 0;
    v15 = ((_DWORD)v9 + 1) & 0xFFFFFFFE;
    while ( v14 < a2 )
    {
      v16 = v15 + v12[12 * v14 + 4];
      if ( v16 < (unsigned int)v15 )
      {
        goto LABEL_21;
      }
      ++v14;
      v15 = v16;
    }
    v17 = ExAllocatePool2(POOL_FLAG_PAGED, v15, 'tAeS');
    v18 = v17;
    if ( !v17 )
    {
      v19 = -1073741670;
LABEL_22:
      ExFreePoolWithTag(v12, 0);
      return v19;
    }
    memmove(v17, v12, v7);
    v20 = (char *)(((unsigned __int64)&v18[v7 / 8] + 1) & 0xFFFFFFFFFFFFFFFEuLL);
    while ( v13 < a2 )
    {
      v21 = v12[12 * v13 + 4];
      v22 = *(volatile void **)&v12[12 * v13 + 8];
      if ( (_WORD)v21 )
      {
        if ( ((unsigned __int8)v22 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
      }
      RtlCopyFromUser(v20, v22, v21);
      v18[3 * v13 + 2] = v20;
      v20 += v12[12 * v13++ + 4];
    }
    ExFreePoolWithTag(v12, 0);
    *a4 = v18;
    return 0;
  }
  return result;
}
