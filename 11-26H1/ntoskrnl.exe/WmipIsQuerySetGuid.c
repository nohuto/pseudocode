/*
 * XREFs of WmipIsQuerySetGuid
 * Callers:
 *     WmipOpenBlock
 * Callees:
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

char __fastcall WmipIsQuerySetGuid(__int64 a1)
{
  __int64 ***v2; // rbx
  __int64 **i; // rcx
  char v4; // bl

  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v2 = (__int64 ***)(a1 + 56);
  for ( i = *v2; i != (__int64 **)v2; i = (__int64 **)*i )
  {
    if ( ((_DWORD)i[2] & 0x89000) == 0 )
    {
      v4 = 1;
      goto LABEL_5;
    }
  }
  v4 = 0;
LABEL_5:
  KeReleaseMutex(&WmipSMMutex, 0);
  return v4;
}
