/*
 * XREFs of MiUnloadSystemImageSoftWsles
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     MiGetAnyMultiplexedVm
 */

__int64 MiUnloadSystemImageSoftWsles()
{
  char *AnyMultiplexedVm; // rax
  __int64 v1; // rdx
  __int64 v2; // r10
  __int64 v3; // r9
  __int64 result; // rax
  _BYTE *i; // r10

  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v3 = qword_140E37FF0 + 0x8000000000LL;
  if ( (*((_DWORD *)AnyMultiplexedVm + 46) & 0xF) != 0 )
  {
    v3 = qword_140E37FF0;
  }
  result = 0xFFFFFFFFFLL;
  for ( i = (_BYTE *)(v3 + (((unsigned __int64)(v2 << 25 >> 16) >> 12) & 0xFFFFFFFFFLL)); v1; --v1 )
  {
    *i++ = 10;
  }
  return result;
}
