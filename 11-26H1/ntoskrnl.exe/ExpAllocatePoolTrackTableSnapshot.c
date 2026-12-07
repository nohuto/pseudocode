/*
 * XREFs of ExpAllocatePoolTrackTableSnapshot
 * Callers:
 *     ExpCapturePoolTrackTables
 *     ExpCapturePoolTrackTablesPrecise
 * Callees:
 *     ExAllocatePool3
 */

__int64 __fastcall ExpAllocatePoolTrackTableSnapshot(POOL_FLAGS a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 v4; // rax
  _QWORD *Pool3; // rax

  v4 = 80 * a2;
  if ( !is_mul_ok(0x50uLL, a2) )
  {
    return 3221225626LL;
  }
  if ( v4 + 8 < v4 )
  {
    return 3221225626LL;
  }
  Pool3 = ExAllocatePool3(a1, v4 + 8, 'ofnI', 0LL, 0);
  if ( !Pool3 )
  {
    return 3221225626LL;
  }
  *Pool3 = a2;
  *a3 = Pool3;
  return 0LL;
}
