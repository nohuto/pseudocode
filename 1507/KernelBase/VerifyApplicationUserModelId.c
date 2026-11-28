/*
 * XREFs of VerifyApplicationUserModelId @ 0x1800B3AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180038788 (-ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 */

LONG __stdcall VerifyApplicationUserModelId(PCWSTR applicationUserModelId)
{
  LONG result; // eax
  int v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( !applicationUserModelId )
    return 87;
  v3 = 0;
  v2 = 0;
  result = ARI::Internal::ParseApplicationUserModelId(
             (ARI::Internal *)applicationUserModelId,
             (unsigned __int16 *)&v3,
             0LL,
             (unsigned __int16 *)&v2,
             0LL);
  if ( result == 122 )
    return 0;
  return result;
}
