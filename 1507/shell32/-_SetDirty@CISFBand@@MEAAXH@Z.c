/*
 * XREFs of ?_SetDirty@CISFBand@@MEAAXH@Z @ 0x180539290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CISFBand::_SetDirty(CISFBand *this, int a2)
{
  *((_DWORD *)this + 90) &= ~4u;
  *((_DWORD *)this + 90) |= 4 * (a2 & 1);
  if ( a2 )
    IUnknown_Exec(*((_QWORD *)this - 12), &unk_1806B0370, 19LL, 1LL, 0LL, 0LL);
}
