/*
 * XREFs of IpRssComputeToeplitzHash @ 0x14001A384
 * Callers:
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpRssComputeToeplitzHash(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v4; // si
  unsigned int v6; // edi
  int v7; // ebx
  int v8; // eax
  __int64 v9; // r9
  int v10; // edi
  int v11; // eax
  __int64 v12; // r9
  __int16 v13; // [rsp+30h] [rbp-38h] BYREF
  _WORD v14[24]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a1;
  v13 = 0;
  v14[0] = 0;
  if ( !IpRssUseLocalHashContext )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _WORD))IpRssHash)(a1, a2, a3, 0LL, 0);
  v6 = 4;
  if ( (_WORD)a1 != 2 )
    v6 = 16;
  v7 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a2, v6, v6);
  v8 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a3, v6, 0LL);
  v9 = 8LL;
  v10 = v7 ^ v8;
  if ( v4 != 2 )
    v9 = 32LL;
  v11 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v13, 2LL, v9);
  v12 = 10LL;
  if ( v4 != 2 )
    v12 = 34LL;
  return v10 ^ v11 ^ (unsigned int)RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v14, 2LL, v12);
}
