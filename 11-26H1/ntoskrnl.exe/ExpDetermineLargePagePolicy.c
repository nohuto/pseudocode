/*
 * XREFs of ExpDetermineLargePagePolicy
 * Callers:
 *     ExInitializePoolHeapManagement
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpDetermineLargePagePolicy(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r8

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  result = (__int64)qword_140E2EF88;
  *(_BYTE *)(a1 + 16) = 80;
  v2 = *(_QWORD *)(*(_QWORD *)result + 22288LL);
  v3 = v2 >> 8;
  if ( v2 >> 8 >= 0x1000 )
  {
    if ( v3 >= 0x4000 )
    {
      v4 = v2 >> 13;
    }
    else
    {
      v5 = v2 >> 9;
      result = 0x47AE147AE147AE15LL * v5;
      v4 = v5 / 0x19;
    }
  }
  else
  {
    v4 = v2 >> 14;
  }
  *(_QWORD *)a1 = v4;
  *(_QWORD *)(a1 + 8) = -1LL;
  if ( v3 > 0x200 )
  {
    if ( v3 < 0x800 )
    {
      *(_QWORD *)(a1 + 8) = 2LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
