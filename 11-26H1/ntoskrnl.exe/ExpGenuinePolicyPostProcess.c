/*
 * XREFs of ExpGenuinePolicyPostProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpOsProductCacheProviderHelper
 *     sub_140845710
 *     ZwQueryLicenseValue
 */

__int64 __fastcall ExpGenuinePolicyPostProcess(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        unsigned int a4,
        _DWORD *a5,
        _BYTE *a6)
{
  void *v6; // rsi
  int v10; // ebx
  bool v11; // zf
  __int64 v12; // rcx
  unsigned int v13; // ebx
  PVOID Pool2; // rax
  __int64 v15; // rcx
  int v16; // eax
  _BYTE v18[4]; // [rsp+40h] [rbp-40h] BYREF
  SIZE_T NumberOfBytes; // [rsp+44h] [rbp-3Ch] BYREF
  int v20; // [rsp+4Ch] [rbp-34h] BYREF
  ULONG ResultDataSize; // [rsp+50h] [rbp-30h] BYREF
  _DWORD *v22; // [rsp+58h] [rbp-28h]
  __int128 v23; // [rsp+60h] [rbp-20h]

  v6 = 0LL;
  v22 = a5;
  v20 = 0;
  *a6 = 0;
  ResultDataSize = 4;
  v23 = 0LL;
  NumberOfBytes = 0LL;
  if ( *a1 )
  {
    v10 = sub_140845710(a2, a3, a4, a5, 2);
    *a6 = 1;
    return (unsigned int)v10;
  }
  if ( a3 )
  {
    v10 = 0;
    if ( a4 == 1 )
    {
      v11 = *(_BYTE *)a3 == 1;
    }
    else
    {
      if ( a4 != 2 )
      {
        if ( *a3 == 1 )
        {
          return (unsigned int)v10;
        }
        goto LABEL_11;
      }
      v11 = *(_WORD *)a3 == 1;
    }
    if ( v11 )
    {
      return (unsigned int)v10;
    }
  }
LABEL_11:
  v10 = ZwQueryLicenseValue(&stru_140BE5F98, 0LL, (char *)&NumberOfBytes + 4, 4u, &ResultDataSize);
  if ( v10 >= 0 && HIDWORD(NumberOfBytes) == 1 )
  {
    return (unsigned int)v10;
  }
  if ( !qword_140FD73C8 )
  {
    return (unsigned int)-1073741637;
  }
  v10 = guard_dispatch_icall_no_overrides((__int64)&v20);
  if ( v10 < 0 )
  {
    return (unsigned int)v10;
  }
  if ( !qword_140FD7388 )
  {
    return (unsigned int)-1073741637;
  }
  v10 = ExpOsProductCacheProviderHelper(v12, (UNICODE_STRING *)&qword_140BE5220, 0LL, 0LL, 0, &NumberOfBytes, v18);
  if ( v10 == -1073741789 )
  {
    v13 = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, ' SLS');
    v6 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v10 = ExpOsProductCacheProviderHelper(v15, (UNICODE_STRING *)&qword_140BE5220, 0LL, Pool2, v13, &NumberOfBytes, v18);
  }
  if ( v10 >= 0 )
  {
    v16 = guard_dispatch_icall_no_overrides(3LL, v6, 0LL);
    v10 = v16;
    if ( v16 < 0 )
    {
      if ( v16 == -1073741198 )
      {
        goto LABEL_23;
      }
    }
    else if ( (v23 & 0x40) != 0 )
    {
LABEL_23:
      v10 = 0;
      goto LABEL_26;
    }
    if ( v16 >= 0 )
    {
LABEL_26:
      if ( !v20 )
      {
        v10 = sub_140845710(a2, a3, a4, v22, 2);
        *a6 = 1;
      }
    }
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v10;
}
