/*
 * XREFs of RssQueryPortProcessorInfo @ 0x1402649B0
 * Callers:
 *     RssCreateAdapter @ 0x14026440C (RssCreateAdapter.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall RssQueryPortProcessorInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // r14d
  unsigned int v6; // edi
  unsigned int v7; // ebp
  __int64 result; // rax
  void *Pool2; // rax
  void *v10; // rbx
  unsigned int v11; // edi
  size_t Size; // [rsp+88h] [rbp+10h] BYREF

  *a3 = 0LL;
  LODWORD(Size) = 0;
  v4 = (_DWORD)a2 != 0 ? 0xFA010102 : 0;
  v6 = (_DWORD)a2 != 0 ? 0xFFFFFFF9 : 0;
  v7 = a2;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, size_t *))(RssControl + 8))(
             a1,
             a2,
             v6 + 14,
             v4,
             0LL,
             &Size);
  if ( (_DWORD)result == -1073741789 )
  {
    Pool2 = (void *)ExAllocatePool2(64LL, (unsigned int)Size, 1735619410LL);
    v10 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, (unsigned int)Size);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, void *, size_t *))(RssControl + 8))(
                 a1,
                 v7,
                 v6 + 14,
                 v4,
                 v10,
                 &Size);
      v11 = result;
      if ( (int)result >= 0 )
      {
        *a3 = v10;
      }
      else
      {
        ExFreePoolWithTag(v10, 0x67737352u);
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
