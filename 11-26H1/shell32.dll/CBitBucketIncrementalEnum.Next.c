/*
 * XREFs of ?Next@CBitBucketIncrementalEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z
 *     ?EnsureEnumerator@CBitBucketIncrementalEnum@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBitBucketIncrementalEnum::Next(
        CBitBucket **this,
        __int64 a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  unsigned int v8; // ebp
  int v9; // ecx
  _OWORD v10[2]; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  CBitBucketIncrementalEnum::EnsureEnumerator((CBitBucketIncrementalEnum *)this);
  result = *((unsigned int *)this + 7);
  if ( !(_DWORD)result )
  {
    do
    {
      memset(v10, 0, sizeof(v10));
      v8 = (*(__int64 (__fastcall **)(CBitBucket *, __int64, _OWORD *))(*(_QWORD *)this[5] + 24LL))(this[5], 1LL, v10);
      *((_DWORD *)this + 7) = v8;
      if ( v8 )
      {
        UnInitDeletedItem((__int64)v10);
        return v8;
      }
      *a3 = CBitBucket::DataEntryToIDList(this[2], (const struct tagDELETEDITEM *)v10);
      UnInitDeletedItem((__int64)v10);
    }
    while ( !*a3 );
    v9 = *((_DWORD *)this + 14);
    *((_DWORD *)this + 14) = v9 + 1;
    if ( !v9 )
    {
      *((_DWORD *)this + 13) = GetTickCount();
    }
    if ( a4 )
    {
      *a4 = 1;
    }
    return 0LL;
  }
  return result;
}
