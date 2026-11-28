/*
 * XREFs of NlsCheckPolicy @ 0x18009E260
 * Callers:
 *     <none>
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x18009D0E0 (CheckGroupPolicyEnabled.c)
 *     CheckRestrictedLocaleList @ 0x18009D61C (CheckRestrictedLocaleList.c)
 */

__int64 __fastcall NlsCheckPolicy(WCHAR *a1, int a2)
{
  int v3; // edx
  int v4; // eax
  int v5; // edx

  switch ( a2 )
  {
    case 256:
      v5 = 1;
      goto LABEL_11;
    case 257:
      v5 = 0;
LABEL_11:
      v4 = CheckGroupPolicyEnabled(a1, v5);
      return v4 != 0 ? 0x4EC : 0;
    case 258:
      v3 = 1;
      break;
    case 259:
      v3 = 0;
      break;
    default:
      return 87LL;
  }
  v4 = CheckRestrictedLocaleList((__int16 *)a1, v3);
  return v4 != 0 ? 0x4EC : 0;
}
