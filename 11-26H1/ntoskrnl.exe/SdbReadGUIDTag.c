/*
 * XREFs of SdbReadGUIDTag
 * Callers:
 *     KsepDbGetDriverShimsInternal
 *     KsepDbGetShimInfo
 * Callees:
 *     AslLogCallPrintf
 *     SdbReadBinaryTag
 */

_OWORD *__fastcall SdbReadGUIDTag(_OWORD *a1, __int64 a2, unsigned int a3, _OWORD *a4)
{
  *a1 = 0LL;
  if ( !(unsigned int)SdbReadBinaryTag(a2, a3, a1, 0x10u) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbReadGUIDTag", 196LL, (__int64)"Failed to read GUID");
    *a1 = *a4;
  }
  return a1;
}
