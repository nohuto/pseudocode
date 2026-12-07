/*
 * XREFs of GetUTF32
 * Callers:
 *     punycode_encode
 * Callees:
 *     <none>
 */

__int64 __fastcall GetUTF32(unsigned __int16 *a1)
{
  if ( (unsigned __int16)(*a1 + 10240) <= 0x7FFu )
  {
    return (*a1 << 10) + (unsigned int)a1[1] - 56613888;
  }
  else
  {
    return *a1;
  }
}
