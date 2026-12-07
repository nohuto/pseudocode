/*
 * XREFs of RssQueryPortProcessorInfo
 * Callers:
 *     RssCreateAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall RssQueryPortProcessorInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // r14d
  unsigned int v6; // edi
  unsigned int v7; // ebp
  __int64 result; // rax
  PVOID Pool2; // rax
  void *v10; // rbx
  unsigned int v11; // edi
  SIZE_T NumberOfBytes; // [rsp+88h] [rbp+10h] BYREF

  *a3 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v4 = (_DWORD)a2 != 0 ? 0xFA010102 : 0;
  v6 = (_DWORD)a2 != 0 ? 0xFFFFFFF9 : 0;
  v7 = a2;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, SIZE_T *))(RssControl + 8))(
             a1,
             a2,
             v6 + 14,
             v4,
             0LL,
             &NumberOfBytes);
  if ( (_DWORD)result == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'gssR');
    v10 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, (unsigned int)NumberOfBytes);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, void *, SIZE_T *))(RssControl + 8))(
                 a1,
                 v7,
                 v6 + 14,
                 v4,
                 v10,
                 &NumberOfBytes);
      v11 = result;
      if ( (int)result >= 0 )
      {
        *a3 = v10;
      }
      else
      {
        ExFreePoolWithTag(v10, 'gssR');
        return v11;
      }
    }
    else
    {
      return 3221225495LL;
    }
  }
  return result;
}
