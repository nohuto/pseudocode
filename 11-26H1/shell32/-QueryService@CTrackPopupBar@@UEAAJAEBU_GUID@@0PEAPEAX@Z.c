/*
 * XREFs of ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180577920
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18055F860 (-QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180561BD0 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x1805620B0 (-Release@CAccessible@@UEAAKXZ.c)
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180577800 (-QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CTrackPopupBar::QueryService(CTrackPopupBar *this, GUID *rguid1, IID *riid, void **ppv)
{
  const GUID *v7; // r8
  void **v8; // r9
  const struct _GUID *v9; // r10
  HRESULT inited; // edi
  _DWORD *v11; // rbx
  __int16 v12; // cx
  __int64 v13; // rax

  *ppv = 0LL;
  if ( !IsEqualGUID(rguid1, (const GUID *)&SID_SMenuBandChild) )
    return CMenuDeskBar::QueryService(this, v9, v7, v8);
  if ( !IsEqualGUID(v7, &IID_IAccessible) )
    return CTrackPopupBar::QueryInterface((CTrackPopupBar *)((char *)this - 8), riid, ppv);
  inited = -2147024882;
  v11 = operator new(0x88uLL);
  if ( v11 )
  {
    v12 = *((_WORD *)this + 128);
    v13 = *((_QWORD *)this + 33);
    v11[32] &= 0xFFFFFFF3;
    v11[32] |= 2u;
    *(_QWORD *)v11 = &CAccessible::`vftable'{for `IAccessible'};
    *((_QWORD *)v11 + 1) = &CAccessible::`vftable'{for `IEnumVARIANT'};
    *((_QWORD *)v11 + 2) = &CAccessible::`vftable'{for `IOleWindow'};
    v11[6] = 1;
    *((_QWORD *)v11 + 7) = v13;
    *((_WORD *)v11 + 32) = v12;
    *((_QWORD *)v11 + 4) = 0LL;
    *((_QWORD *)v11 + 5) = 0LL;
    *((_QWORD *)v11 + 9) = 0LL;
    *((_QWORD *)v11 + 10) = 0LL;
    *((_QWORD *)v11 + 11) = 0LL;
    *((_QWORD *)v11 + 12) = 0LL;
    *((_QWORD *)v11 + 13) = 0LL;
    inited = CAccessible::InitAcc((CAccessible *)v11);
    if ( inited >= 0 )
      inited = QISearch(v11, &stru_180627920, riid, ppv);
    CAccessible::Release((CAccessible *)v11);
  }
  return inited;
}
