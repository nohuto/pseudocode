/*
 * XREFs of ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z @ 0x1804F8490
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x18050E7D0 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18050FA4C (-_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHPropertyBag_ReadIcon@@YAJPEAUIPropertyBag@@HIPEAGIPEAH@Z @ 0x1804F8B64 (-SHPropertyBag_ReadIcon@@YAJPEAUIPropertyBag@@HIPEAGIPEAH@Z.c)
 *     ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804F91B4 (-_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::LoadState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  unsigned int i; // ebx
  __int64 v5; // rbp
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-38h]

  for ( i = 0; i < 5; ++i )
  {
    v5 = 1048LL * i;
    result = SHPropertyBag_ReadIcon(
               a2,
               1,
               i,
               (unsigned __int16 *)((char *)this + v5 + 16),
               v7,
               (int *)((char *)this + v5 + 536));
    if ( (int)result >= 0 )
      result = SHPropertyBag_ReadIcon(
                 a2,
                 0,
                 i,
                 (unsigned __int16 *)((char *)this + v5 + 540),
                 v7,
                 (int *)((char *)this + v5 + 1060));
    if ( (int)result < 0 )
      return result;
  }
  return CDesktopIconPropSheetPage::_LoadDeskIconState(this, a2);
}
