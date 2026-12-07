/*
 * XREFs of HalpIommuCloneDeviceId
 * Callers:
 *     HalpIommuCreateDevice
 *     HalpIommuCreateIncreaseAliasTrack
 * Callees:
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IidCloneDeviceId
 *     IidGetDeviceIdBufferSize
 */

__int64 __fastcall HalpIommuCloneDeviceId(_DWORD *Src, __int64 *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  _OWORD *v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  size_t v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  result = IidGetDeviceIdBufferSize((__int64)Src, (__int64 *)&v9);
  if ( (int)result >= 0 )
  {
    v6 = (_OWORD *)HalpMmAllocCtxAlloc(v5, v9);
    *a2 = (__int64)v6;
    if ( v6 )
    {
      v8 = IidCloneDeviceId(Src, v6, v9);
      if ( v8 < 0 )
      {
        HalpMmAllocCtxFree(v7, *a2);
        *a2 = 0LL;
      }
      return (unsigned int)v8;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
