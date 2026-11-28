/*
 * XREFs of ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x180342160
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803428E4 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x180343608 (-SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_3c8b75214d95e1d2b852c898ddbe5ffd_@@@CSafeElementProxy@@UEAAXXZ @ 0x180547FE0 (-DoInvoke@-$InvokeHelper@V_lambda_3c8b75214d95e1d2b852c898ddbe5ffd_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCShellItemThumbnailElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1803421AC (--$IsSubclassOf@VCShellItemThumbnailElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall ElementCast<CShellItemThumbnailElement>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CShellItemThumbnailElement>() )
    v2 = a1;
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
