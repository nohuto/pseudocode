/*
 * XREFs of ?_HashStringToDWORD@@YAKPEBG@Z @ 0x18038D658
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18038B760 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18038CE90 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18038D16C (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _HashStringToDWORD(BYTE *a1)
{
  __int64 v1; // rdx
  unsigned int pbHash; // [rsp+38h] [rbp+10h] BYREF

  pbHash = 0;
  v1 = -1LL;
  do
    ++v1;
  while ( *(_WORD *)&a1[2 * v1] );
  HashData(a1, 2 * v1, (BYTE *)&pbHash, 4u);
  return pbHash;
}
