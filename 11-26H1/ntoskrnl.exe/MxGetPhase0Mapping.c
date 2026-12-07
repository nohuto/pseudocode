/*
 * XREFs of MxGetPhase0Mapping
 * Callers:
 *     MiFillPhysicalPages
 *     MiFillPhysicalPagesWithPtes
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 *     MiZeroAndConvertPage
 *     MiZeroPhysicalPage
 *     MxCopyPage
 * Callees:
 *     __security_check_cookie
 */

__int64 MxGetPhase0Mapping()
{
  unsigned __int64 v1; // r8
  unsigned int i; // r10d
  __int64 v3; // rcx
  unsigned int j; // r9d
  ULONG_PTR BugCheckParameter2[2]; // [rsp+20h] [rbp-10h] BYREF

  if ( qword_141020C58 )
  {
    return qword_141020C58 << 25 >> 16;
  }
  v1 = ((((unsigned __int64)BugCheckParameter2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) & 0xFFFFFFFFFFFFF000uLL;
  for ( i = 0; ; ++i )
  {
    if ( i >= 0x200 )
    {
      KeBugCheckEx(0x1Au, 0x303031BuLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
    }
    if ( (*(_QWORD *)v1 & 0x81) == 1 )
    {
      break;
    }
LABEL_10:
    v1 += 8LL;
  }
  v3 = (__int64)(v1 << 25) >> 16;
  for ( j = 0; ; ++j )
  {
    if ( j >= 0x200 )
    {
      goto LABEL_10;
    }
    if ( !*(_QWORD *)v3 )
    {
      break;
    }
    v3 += 8LL;
  }
  qword_141020C58 = v3;
  return v3 << 25 >> 16;
}
