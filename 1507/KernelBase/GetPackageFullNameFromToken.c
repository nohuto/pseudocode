/*
 * XREFs of GetPackageFullNameFromToken @ 0x1800B4000
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18000EDE8 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18000EE68 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

LONG __stdcall GetPackageFullNameFromToken(HANDLE token, UINT32 *packageFullNameLength, PWSTR packageFullName)
{
  LONG v3; // edi
  int v6; // eax
  unsigned __int16 *v7; // rdx
  __int64 v8; // rax
  UINT32 v9; // ebp
  __int64 v10; // rbx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !token || !packageFullNameLength || *packageFullNameLength && !packageFullName )
    return 87;
  v12 = 0LL;
  v6 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&v12, token);
  if ( v6 )
  {
    if ( v6 == 1168 )
      v6 = 15700;
    v3 = v6;
  }
  else
  {
    v7 = *(unsigned __int16 **)(*((_QWORD *)&v12 + 1) + 32LL);
    v8 = *v7 >> 1;
    v9 = v8 + 1;
    if ( *packageFullNameLength >= (int)v8 + 1 )
    {
      v10 = v8;
      memcpy_0(packageFullName, *((const void **)v7 + 1), 2 * v8);
      packageFullName[v10] = 0;
    }
    else
    {
      v3 = 122;
    }
    *packageFullNameLength = v9;
  }
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v12);
  return v3;
}
