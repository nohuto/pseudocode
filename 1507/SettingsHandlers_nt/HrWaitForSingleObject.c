/*
 * XREFs of HrWaitForSingleObject @ 0x1801EECEC
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1801EE9B8 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     WaitForSingleObject_0 @ 0x18000D95C (WaitForSingleObject_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall HrWaitForSingleObject(void *a1)
{
  unsigned int v1; // ebx
  DWORD v2; // eax

  v1 = -2147467259;
  v2 = WaitForSingleObject_0(a1, 0x7530u);
  if ( v2 )
  {
    if ( v2 == 258 )
    {
      return (unsigned int)-2147023436;
    }
    else if ( v2 == -1 )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  else
  {
    return 0;
  }
  return v1;
}
