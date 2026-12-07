/*
 * XREFs of ?GetDefaultWallpaperName@@YAXPEAGI@Z
 * Callers:
 *     LoadWallpaperFilenameFromRegistry
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 */

void __fastcall GetDefaultWallpaperName(char *a1, unsigned int a2)
{
  wchar_t *v4; // r8
  unsigned int v5; // esi
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rbx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  int v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0;
  RtlGetNtProductType((PNT_PRODUCT_TYPE)&v13);
  v4 = L"winnt";
  if ( v13 != 1 )
  {
    v4 = (wchar_t *)L"lanmannt";
  }
  v5 = a2;
  RtlStringCchCopyW(a1, a2, (char *)v4);
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 21040);
  if ( *(unsigned __int8 *)(*(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 21040) + 7002LL)
     * (unsigned int)*(unsigned __int8 *)(v9 + 7003) > 4 )
  {
    RtlStringCchCatW((unsigned __int16 *)a1, v5, (char *)L"256");
  }
}
