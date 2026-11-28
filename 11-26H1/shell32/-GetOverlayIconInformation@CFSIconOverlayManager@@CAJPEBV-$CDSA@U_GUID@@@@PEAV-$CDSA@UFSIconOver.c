/*
 * XREFs of ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x180068484
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180037DD8 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x180068578 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z.c)
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x18015B228 (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$IconOverlayHandlers_SizeLimitExceed@H@CloudFilesTelemetry@@SAX$$QEAH@Z @ 0x180320040 (--$IconOverlayHandlers_SizeLimitExceed@H@CloudFilesTelemetry@@SAX$$QEAH@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetOverlayIconInformation(__int64 a1, int **a2, __int64 a3, char a4, char a5)
{
  int i; // ebx
  struct _GUID *v11; // rdi
  int v12; // r8d
  int v13; // r9d
  int v14[4]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v15[80]; // [rsp+40h] [rbp-88h] BYREF

  for ( i = 0; i < *(_DWORD *)a3; ++i )
  {
    if ( *a2 && **a2 >= 11 )
    {
      v14[0] = *(_DWORD *)a3 - i;
      CloudFilesTelemetry::IconOverlayHandlers_SizeLimitExceed<int>(v14);
      return 0LL;
    }
    v11 = 0LL;
    if ( i >= 0 )
      v11 = (struct _GUID *)(*(_QWORD *)(a3 + 8) + (unsigned int)(*(_DWORD *)(a3 + 20) * i));
    SHStringFromGUIDW(v11, v15, 39LL);
    if ( !a1 || (int)CDSA_Base<_GUID>::Search(a1, v11) < 0 )
    {
      LOBYTE(v13) = a5;
      LOBYTE(v12) = a4;
      CreateAndCacheIconOverlay((_DWORD)a2, a3, v12, v13, i, v11);
    }
  }
  return 0LL;
}
