/*
 * XREFs of CcAdjustThrottleForExternalCache
 * Callers:
 *     CcAdjustThrottleForVolume
 * Callees:
 *     <none>
 */

__int64 __fastcall CcAdjustThrottleForExternalCache(__int64 a1)
{
  char v1; // r9
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  __int64 result; // rax

  v1 = dword_140FC022C;
  v2 = *(_QWORD *)(a1 + 1080) + *(_QWORD *)(a1 + 1088);
  *(_QWORD *)(a1 + 1096) = 0LL;
  v3 = v2 >> 2;
  v4 = v2 >> 1;
  v5 = v3;
  if ( v1 )
  {
    v5 = v4;
  }
  v6 = 512LL;
  v7 = 4 * v5 / 5;
  if ( v3 < v7 )
  {
    v7 = v3;
  }
  if ( v7 >= 0x200 )
  {
    v6 = v7;
    result = 0xFFFFFFFFLL;
    if ( v7 - (v7 >> 2) <= 0xFFFFFFFF )
    {
      result = v7 - (v7 >> 2);
    }
  }
  else
  {
    result = 384LL;
  }
  *(_QWORD *)(a1 + 1016) = v6;
  *(_DWORD *)(a1 + 1040) = result;
  return result;
}
