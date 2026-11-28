/*
 * XREFs of ?_IsRealFolderSuggestion@CUNCBar@@IEAA_NPEAUIShellItem@@@Z @ 0x1804368A4
 * Callers:
 *     ?_CreateAutoCompleteObjectCollection@CUNCBar@@IEAAJPEAVCImmersiveLauncherSearchTaskBase@@PEAPEAUIObjectCollection@@@Z @ 0x180434D4C (-_CreateAutoCompleteObjectCollection@CUNCBar@@IEAAJPEAVCImmersiveLauncherSearchTaskBase@@PEAPEAU.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CUNCBar::_IsRealFolderSuggestion(CUNCBar *this, struct IShellItem *a2)
{
  int v2; // eax
  char v3; // cl
  CUNCBar *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  v2 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, CUNCBar **))a2->lpVtbl->GetAttributes)(
         a2,
         541130752LL,
         &v5);
  v3 = 0;
  if ( v2 >= 0 && ((unsigned int)v5 & 0x20000000) != 0 && ((unsigned int)v5 & 0x400000) == 0 )
    return ((unsigned int)v5 & 0x10000) == 0;
  return v3;
}
