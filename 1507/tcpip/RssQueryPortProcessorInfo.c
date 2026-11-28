/*
 * XREFs of RssQueryPortProcessorInfo @ 0x1C01E6068
 * Callers:
 *     RssUpdateAdapterProcessorInfo @ 0x1C01E5E3C (RssUpdateAdapterProcessorInfo.c)
 *     RssUpdateActiveProcessorCount @ 0x1C01F08A8 (RssUpdateActiveProcessorCount.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall RssQueryPortProcessorInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // r14d
  unsigned int v6; // esi
  unsigned int v7; // ebp
  __int64 result; // rax
  PVOID PoolWithTag; // rax
  void *v10; // rbx
  unsigned int v11; // esi
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp+10h] BYREF

  *a3 = 0LL;
  v4 = a2;
  if ( (_DWORD)a2 )
  {
    v6 = 7;
    v7 = -100597502;
  }
  else
  {
    v6 = 14;
    v7 = 0;
  }
  LODWORD(NumberOfBytes) = 0;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, SIZE_T *))(RssControl + 8))(
             a1,
             a2,
             v6,
             v7,
             0LL,
             &NumberOfBytes);
  if ( (_DWORD)result == -1073676266 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x67737352u);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, (unsigned int)NumberOfBytes);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, void *, SIZE_T *))(RssControl + 8))(
                 a1,
                 v4,
                 v6,
                 v7,
                 v10,
                 &NumberOfBytes);
      v11 = result;
      if ( (int)result < 0 )
      {
        ExFreePoolWithTag(v10, 0x67737352u);
        return v11;
      }
      else
      {
        *a3 = v10;
      }
    }
    else
    {
      return 3221225495LL;
    }
  }
  return result;
}
