/*
 * XREFs of ExpFreeOwnerEntry
 * Callers:
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     SepFilterCheck
 * Callees:
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PsBoostThreadIo
 */

__int64 __fastcall ExpFreeOwnerEntry(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned __int64 v3; // rdi
  __int64 result; // rax
  volatile signed __int64 *v5; // r14
  signed __int64 v6; // rbp
  bool v7; // cc
  signed __int64 BugCheckParameter4; // rbp
  unsigned int v9; // [rsp+50h] [rbp+8h]

  v9 = *(_DWORD *)(a1 + 8);
  v2 = v9;
  v3 = *(_QWORD *)a1;
  result = v9 >> 1;
  if ( (v9 & 2) != 0 )
  {
    v3 &= 0xFFFFFFFFFFFFFFFCuLL;
  }
  else if ( (v3 & 3) != 0 )
  {
    goto LABEL_16;
  }
  if ( v3 )
  {
    if ( (v9 & 1) != 0 )
    {
      PsBoostThreadIo((LegacyAutoBoost *)v3);
      v2 = v9 & 0xFFFFFFFE;
      v9 &= ~1u;
    }
    if ( (v2 & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 1508));
      v2 &= ~4u;
      v9 = v2;
    }
    if ( (v2 & 2) != 0 )
    {
      v5 = (volatile signed __int64 *)(v3 - 48);
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v3 - 48, 0xFFFFFFFFLL, 1953261124LL);
      }
      v6 = _InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v6 <= 1;
      BugCheckParameter4 = v6 - 1;
      if ( v7 )
      {
        if ( *(_QWORD *)(v3 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v3 - 24) ^ BYTE1(v5))],
            v3,
            3uLL,
            *(_QWORD *)(v3 - 40));
        }
        if ( BugCheckParameter4 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, v3, 4uLL, BugCheckParameter4);
        }
        ObpDeferObjectDeletion(v3 - 48);
      }
      v9 = v2 & 0xFFFFFFFD;
    }
    result = v9;
    *(_DWORD *)(a1 + 8) = v9;
  }
LABEL_16:
  *(_QWORD *)a1 = 0LL;
  return result;
}
