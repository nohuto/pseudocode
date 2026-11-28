/*
 * XREFs of ?GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180535C20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180536CB0 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 */

__int64 __fastcall CQuickLinks::GetBandInfo(HWND *this, unsigned int a2, unsigned int a3, struct DESKBANDINFO *a4)
{
  unsigned int BandInfo; // eax
  HWND v7; // rcx
  unsigned int v8; // esi
  LRESULT v9; // rax

  BandInfo = CISFBand::GetBandInfo((CISFBand *)this, a2, a3, a4);
  v7 = this[40];
  v8 = BandInfo;
  if ( v7 && ((_BYTE)this[66] & 2) != 0 )
  {
    v9 = SendMessageW(v7, 0x43Au, 0LL, 0LL);
    a4->dwModeFlags &= ~8u;
    a4->ptMinSize.y = WORD1(v9);
  }
  return v8;
}
