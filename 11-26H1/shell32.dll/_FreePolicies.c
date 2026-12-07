/*
 * XREFs of ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z
 * Callers:
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z
 *     EasEngineIsEASInstalled
 * Callees:
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z
 */

void __fastcall _FreePolicies(int a1, struct _tagEASPolicy *a2)
{
  unsigned int v2; // r8d
  char *v3; // r10
  int v4; // r8d
  unsigned int v5; // r9d

  if ( a2 )
  {
    v2 = 0;
    if ( a1 )
    {
      v3 = (char *)a2 + 8;
      do
      {
        _myVariantClear((struct tagPROPVARIANT *)&v3[32 * v2]);
        v2 = v4 + 1;
      }
      while ( v2 < v5 );
    }
    LocalFree(a2);
  }
}
