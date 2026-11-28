/*
 * XREFs of ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x180534ED4
 * Callers:
 *     SHCreateUserPictureFromPictureBytes @ 0x180535BB8 (SHCreateUserPictureFromPictureBytes.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbCopyW(unsigned __int16 *a1, unsigned __int64 a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // rax
  unsigned __int16 *v6; // rax

  v3 = a2 >> 1;
  if ( a2 < 2 )
  {
    result = 2147942487LL;
    if ( !v3 )
      return result;
    goto LABEL_12;
  }
  if ( v3 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
LABEL_12:
    *a1 = 0;
    return result;
  }
  v5 = 2147483646LL;
  do
  {
    if ( !v5 )
      break;
    if ( !*a3 )
      break;
    *a1++ = *a3++;
    --v5;
    --v3;
  }
  while ( v3 );
  v6 = a1 - 1;
  if ( v3 )
    v6 = a1;
  *v6 = 0;
  return v3 == 0 ? 0x8007007A : 0;
}
