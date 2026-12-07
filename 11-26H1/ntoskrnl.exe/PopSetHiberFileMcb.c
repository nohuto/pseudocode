/*
 * XREFs of PopSetHiberFileMcb
 * Callers:
 *     PopCreateHiberFile
 *     PopResizeHiberFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall PopSetHiberFileMcb(PVOID P, SIZE_T NumberOfBytes)
{
  SIZE_T v2; // rdi
  PVOID Pool2; // rax

  v2 = (unsigned int)NumberOfBytes;
  if ( !P )
  {
    return 3221225485LL;
  }
  if ( qword_140F11338 )
  {
    ExFreePoolWithTag(qword_140F11338, 'rbih');
  }
  LODWORD(dword_140F11340) = v2;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2, 'rbih');
  qword_140F11338 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memmove(Pool2, P, (unsigned int)dword_140F11340);
  ExFreePoolWithTag(P, 0);
  return 0LL;
}
