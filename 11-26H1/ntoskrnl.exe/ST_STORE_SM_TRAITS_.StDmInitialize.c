/*
 * XREFs of ?StDmInitialize@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 * Callers:
 *     ?StInitialize@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callees:
 *     memset_0
 *     SmHpChunkHeapInitialize
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmInitialize(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  unsigned int v4; // eax
  __int64 result; // rax
  int v6; // [rsp+60h] [rbp+8h] BYREF
  int v7; // [rsp+64h] [rbp+Ch]

  memset_0((void *)(a1 + 192), 0, 0x770uLL);
  v6 = 6;
  *(_OWORD *)a1 = 0LL;
  v7 = 2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_OWORD *)(a1 + 88) = 0LL;
  *(_OWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_OWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_OWORD *)(a1 + 152) = 0LL;
  *(_OWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  SmHpChunkHeapInitialize(a1 + 192, (__int64)&v6);
  memset_0((void *)(a1 + 1552), 0, 0x60uLL);
  *(_QWORD *)(a1 + 1624) = a1 + 1616;
  *(_QWORD *)(a1 + 1616) = 0LL;
  *(_DWORD *)(a1 + 1604) = (__int64)(KeMaximumIncrement
                                   * (unsigned __int64)(unsigned int)((__int64)SharedUserData.TickCountQuad >> 12)) >> 17;
  *(_DWORD *)(a1 + 1648) = 0;
  *(_QWORD *)(a1 + 1680) = 0LL;
  memset_0((void *)(a1 + 1688), 0, 0x60uLL);
  *(_QWORD *)(a1 + 1760) = a1 + 1752;
  *(_QWORD *)(a1 + 1752) = 0LL;
  *(_DWORD *)(a1 + 1740) = (__int64)(KeMaximumIncrement
                                   * (unsigned __int64)(unsigned int)((__int64)SharedUserData.TickCountQuad >> 12)) >> 17;
  *(_DWORD *)(a1 + 1784) = 1;
  *(_QWORD *)(a1 + 1816) = 0LL;
  memset_0((void *)(a1 + 1824), 0, 0x60uLL);
  *(_QWORD *)(a1 + 1896) = a1 + 1888;
  *(_QWORD *)(a1 + 1888) = 0LL;
  *(_DWORD *)(a1 + 1876) = (__int64)(KeMaximumIncrement
                                   * (unsigned __int64)(unsigned int)((__int64)SharedUserData.TickCountQuad >> 12)) >> 17;
  *(_DWORD *)(a1 + 1784) = 2;
  *(_QWORD *)(a1 + 1816) = 0LL;
  *(_QWORD *)(a1 + 1664) = 1LL;
  *(_QWORD *)(a1 + 1800) = 0x20000000LL;
  v2 = 0LL;
  *(_QWORD *)(a1 + 1792) = 0x20000000LL;
  *(_QWORD *)(a1 + 1672) = 0x1FFFFFFFLL;
  *(_QWORD *)(a1 + 1656) = 1LL;
  *(_QWORD *)(a1 + 1808) = 0x3FFFFFFFLL;
  *(_QWORD *)(a1 + 1936) = 0LL;
  *(_QWORD *)(a1 + 1944) = 0LL;
  *(_QWORD *)(a1 + 1928) = 0LL;
  *(_QWORD *)(a1 + 16) = a1 + 1552;
  *(_QWORD *)(a1 + 80) = a1 + 1688;
  *(_QWORD *)(a1 + 144) = a1 + 1824;
  do
  {
    v3 = v2++;
    *(_DWORD *)(a1 + 16 * v3 + 1424) = -1;
  }
  while ( v2 != 8 );
  v4 = *(_DWORD *)(a1 + 856) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 864) = 2;
  result = v4 | 6;
  *(_BYTE *)(a1 + 776) = 2;
  *(_DWORD *)(a1 + 856) = result;
  return result;
}
