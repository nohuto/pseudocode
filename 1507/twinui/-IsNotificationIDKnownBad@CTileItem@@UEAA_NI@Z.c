/*
 * XREFs of ?IsNotificationIDKnownBad@CTileItem@@UEAA_NI@Z @ 0x180332340
 * Callers:
 *     ?MarkNotificationIDAsKnownBad@CTileItem@@UEAAXI@Z @ 0x180332390 (-MarkNotificationIDAsKnownBad@CTileItem@@UEAAXI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CTileItem::IsNotificationIDKnownBad(CTileItem *this, int a2)
{
  char result; // al
  int v3; // r8d
  _DWORD *i; // rcx

  result = 0;
  v3 = 0;
  for ( i = (_DWORD *)((char *)this + 304); *i != a2; ++i )
  {
    if ( (unsigned int)++v3 >= 5 )
      return result;
  }
  return 1;
}
