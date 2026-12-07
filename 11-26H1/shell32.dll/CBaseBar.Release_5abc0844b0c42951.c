/*
 * XREFs of ?Release@CBaseBar@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z
 *     ?Release@CBaseBar@@W7EAAKXZ
 *     ?Release@CBaseBar@@WBA@EAAKXZ
 *     ?Release@CBaseBar@@WBI@EAAKXZ
 *     ?Release@CBaseBar@@WCA@EAAKXZ
 *     ?Release@CBaseBar@@WCI@EAAKXZ
 *     ?Release@CMenuDeskBar@@UEAAKXZ
 *     ?v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseBar::Release(CBaseBar *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 14))-- == 1;
  result = *((unsigned int *)this + 14);
  if ( v1 )
  {
    (*(void (__fastcall **)(CBaseBar *, _QWORD))(*(_QWORD *)this + 64LL))(this, 0LL);
    (*(void (__fastcall **)(CBaseBar *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
