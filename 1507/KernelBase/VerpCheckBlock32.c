/*
 * XREFs of VerpCheckBlock32 @ 0x180056300
 * Callers:
 *     VerpQueryValue @ 0x18005600C (VerpQueryValue.c)
 * Callees:
 *     StringCbLengthW @ 0x18005637C (StringCbLengthW.c)
 */

char *__fastcall VerpCheckBlock32(unsigned __int16 *a1, int a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // eax
  unsigned int v5; // ecx
  size_t pcbLength; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  if ( a2 < 8 )
    return 0LL;
  if ( *a1 < 8u )
    return 0LL;
  v4 = *a1;
  if ( v4 > a2 )
    return 0LL;
  if ( StringCbLengthW(a1 + 3, (int)(v4 - 6), &pcbLength) < 0 )
    return 0LL;
  v5 = a1[1] + ((pcbLength + 11) & 0xFFFFFFFC);
  if ( v5 > *a1 )
    return 0LL;
  if ( ((v5 + 3) & 0xFFFFFFFC) < v2 )
    v2 = (v5 + 3) & 0xFFFFFFFC;
  return (char *)a1 + v2;
}
