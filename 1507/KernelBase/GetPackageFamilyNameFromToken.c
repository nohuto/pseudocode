/*
 * XREFs of GetPackageFamilyNameFromToken @ 0x18006D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18000EDE8 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18000EE68 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18005E5C8 (-GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@.c)
 */

LONG __stdcall GetPackageFamilyNameFromToken(HANDLE token, UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  LONG v5; // ebx
  LONG v6; // eax
  ARI::ProcessToken::SysAppId *v8[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !token || !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  *(_OWORD *)v8 = 0LL;
  v5 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)v8, token);
  if ( v5 )
  {
    if ( v5 == 1168 )
      v5 = 15700;
  }
  else
  {
    v6 = ARI::ProcessToken::SysAppId::GetPackageFamilyName(
           v8[1],
           (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)*packageFamilyNameLength,
           &v9,
           (unsigned int *)packageFamilyName);
    v5 = v6;
    if ( !v6 || v6 == 122 )
      *packageFamilyNameLength = v9;
  }
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v8);
  return v5;
}
