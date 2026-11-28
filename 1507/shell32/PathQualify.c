/*
 * XREFs of PathQualify @ 0x18021E190
 * Callers:
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x18049D244 (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x18049E340 (-_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall PathQualify(PWSTR psz)
{
  __int64 v1; // rdx

  PathQualifyDef((char *)psz, v1, 0LL, 0);
}
