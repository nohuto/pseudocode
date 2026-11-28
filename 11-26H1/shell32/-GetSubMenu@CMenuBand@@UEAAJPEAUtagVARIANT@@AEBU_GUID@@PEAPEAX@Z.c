/*
 * XREFs of ?GetSubMenu@CMenuBand@@UEAAJPEAUtagVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x180555F50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::GetSubMenu(CMenuBand *this, struct tagVARIANT *a2, const struct _GUID *a3, void **a4)
{
  __int64 lVal; // rdx
  unsigned int v7; // ebx
  HWND *v8; // rdi
  unsigned int ButtonCmd; // eax

  lVal = a2->lVal;
  v7 = -2147467259;
  v8 = *(HWND **)((char *)this + ((lVal >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + 96);
  ButtonCmd = GetButtonCmd(v8[2], ((unsigned int)lVal & 0x7FFFFFFF) - 1);
  *a4 = 0LL;
  if ( ButtonCmd != -1 )
    return (*((unsigned int (__fastcall **)(HWND *, _QWORD, SID *, const struct _GUID *, void **))*v8 + 11))(
             v8,
             ButtonCmd,
             &SID_SMenuBandChild,
             a3,
             a4);
  return v7;
}
