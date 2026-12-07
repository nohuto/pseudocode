/*
 * XREFs of KiInitIptState
 * Callers:
 *     KiRestoreThreadIptState
 * Callees:
 *     <none>
 */

__int64 KiInitIptState()
{
  int v0; // r9d
  unsigned int i; // r10d
  __int64 result; // rax

  __writemsr(0x570u, 0LL);
  v0 = KiIptMsrMask;
  if ( (KiIptMsrMask & 2) != 0 )
  {
    __writemsr(0x560u, 0LL);
  }
  if ( (KiIptMsrMask & 4) != 0 )
  {
    __writemsr(0x561u, 0LL);
  }
  __writemsr(0x571u, 0LL);
  if ( (KiIptMsrMask & 0x10) != 0 )
  {
    __writemsr(0x572u, 0LL);
  }
  for ( i = 0; i < 4; ++i )
  {
    result = (unsigned __int8)(i + 5);
    if ( !_bittest(&v0, result) )
    {
      break;
    }
    result = 0LL;
    __writemsr(2 * i + 1408, 0LL);
    __writemsr(2 * i + 1409, 0LL);
  }
  return result;
}
