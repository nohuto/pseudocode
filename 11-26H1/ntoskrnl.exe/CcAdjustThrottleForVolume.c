/*
 * XREFs of CcAdjustThrottleForVolume
 * Callers:
 *     CcLazyWriteScanVolume
 * Callees:
 *     CcAdjustThrottleForExternalCache
 */

__int64 __fastcall CcAdjustThrottleForVolume(__int64 a1)
{
  unsigned int v2; // r9d
  char v3; // bl
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r10
  unsigned int v7; // r9d
  __int64 v8; // r11
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 1616) & 0x10) != 0 )
  {
    return CcAdjustThrottleForExternalCache(a1);
  }
  v2 = *(_DWORD *)(a1 + 1288);
  v3 = dword_140FC022C;
  if ( v2 < 0x200 )
  {
    v2 = 512;
  }
  if ( *(_QWORD *)(a1 + 1096) )
  {
    *(_QWORD *)(a1 + 1096) = 0LL;
  }
  v4 = *(_DWORD *)(a1 + 1552) * v2;
  v5 = *(_QWORD *)(a1 + 1016) - (*(_QWORD *)(a1 + 1016) >> 2);
  v6 = v5;
  if ( v4 >= v5 )
  {
    v6 = v4;
  }
  v7 = *(_DWORD *)(a1 + 1556) * v2;
  v8 = v5 >> 1;
  if ( v4 >= v5 )
  {
    v8 = v7;
  }
  v9 = *(_QWORD *)(a1 + 1088) + *(_QWORD *)(a1 + 1080);
  if ( v3 )
  {
    v10 = v9 >> 1;
  }
  else
  {
    v10 = v9 / (unsigned int)CcClientDTPDenominator;
  }
  v12 = 4 * v10 / 5;
  v11 = v12;
  if ( v6 < v12 )
  {
    v12 = v6;
  }
  *(_QWORD *)(a1 + 1016) = v12;
  result = v11 >> 1;
  if ( v6 < v11 )
  {
    result = v8;
  }
  *(_DWORD *)(a1 + 1040) = result;
  return result;
}
