/*
 * XREFs of SrpCreateEnterpriseContext @ 0x1C004C04C
 * Callers:
 *     GetEnterpriseContext @ 0x1C004BF14 (GetEnterpriseContext.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C004BDDC (CalcEnterpriseIdsBufferSize.c)
 *     CopyEnterpriseIds @ 0x1C004BE40 (CopyEnterpriseIds.c)
 */

__int64 __fastcall SrpCreateEnterpriseContext(WCHAR *a1, unsigned int a2, UNICODE_STRING *a3, _UNICODE_STRING **a4)
{
  int v8; // ebx
  unsigned int v9; // ecx
  size_t v10; // r12
  _UNICODE_STRING *PoolWithTag; // rax
  _UNICODE_STRING *v12; // rsi
  unsigned int v14; // [rsp+68h] [rbp+20h] BYREF

  if ( !a4 || a2 && !a3 || ((unsigned __int64)a1 & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
    return 3221225485LL;
  *a4 = 0LL;
  v8 = CalcEnterpriseIdsBufferSize(a2, a3, &v14);
  if ( v8 >= 0 )
  {
    v9 = v14 + 32;
    if ( v14 + 32 < v14 )
    {
      return (unsigned int)-1073741675;
    }
    else
    {
      v8 = 0;
      if ( a2 )
        v9 = v14 + 16;
      v10 = v9;
      PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag(PagedPool, v9, 0x74436E45u);
      v12 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v10);
        *(_DWORD *)&v12->Length = 1;
        v12->Buffer = a1;
        *(_DWORD *)(&v12->MaximumLength + 1) = a2;
        CopyEnterpriseIds(v12 + 1, a3, a2);
        *a4 = v12;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)v8;
}
