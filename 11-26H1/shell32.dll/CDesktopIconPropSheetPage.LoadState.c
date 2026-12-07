/*
 * XREFs of ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z
 * Callers:
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z
 * Callees:
 *     ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z
 *     ?SHPropertyBag_ReadIcon@@YAJPEAUIPropertyBag@@HIPEAGIPEAH@Z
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
               1LL,
               i,
               (unsigned __int16 *)((char *)this + v5 + 16),
               v7,
               (int *)((char *)this + v5 + 536));
    if ( (int)result >= 0 )
    {
      result = SHPropertyBag_ReadIcon(
                 a2,
                 0LL,
                 i,
                 (unsigned __int16 *)((char *)this + v5 + 540),
                 v7,
                 (int *)((char *)this + v5 + 1060));
    }
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return CDesktopIconPropSheetPage::_LoadDeskIconState(this, a2);
}
