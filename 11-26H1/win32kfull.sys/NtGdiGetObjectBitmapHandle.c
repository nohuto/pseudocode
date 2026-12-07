/*
 * XREFs of NtGdiGetObjectBitmapHandle
 * Callers:
 *     <none>
 * Callees:
 *     GreGetObjectBitmapHandle
 */

__int64 __fastcall NtGdiGetObjectBitmapHandle(__int64 a1, __int64 a2)
{
  __int64 ObjectBitmapHandle; // rbx
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  if ( (a1 & 0x7F0000) != 0x100000 && (a1 & 0x7F0000) != 0x500000 )
  {
    return a1;
  }
  ObjectBitmapHandle = GreGetObjectBitmapHandle(a1, &v5);
  if ( ObjectBitmapHandle )
  {
    GreProbeAndWriteToUntrustedVa(a2, 4LL, (__int64)&v5, 4LL, 1LL);
  }
  return ObjectBitmapHandle;
}
