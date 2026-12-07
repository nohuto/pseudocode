/*
 * XREFs of HalpPicInitializeIoUnit
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpPicInitializeIoUnit(_DWORD *a1)
{
  unsigned __int16 v1; // dx
  unsigned __int8 v2; // r8
  unsigned __int16 v3; // cx

  if ( *a1 == 45056 )
  {
    v1 = 32;
    v2 = 4;
    v3 = 33;
  }
  else
  {
    v1 = 160;
    v2 = 2;
    v3 = 161;
  }
  __outbyte(v1, 0x11u);
  __outbyte(v3, 0xD8u);
  __outbyte(v3, v2);
  __outbyte(v3, 1u);
  __outbyte(v3, 0xFFu);
  return 0LL;
}
