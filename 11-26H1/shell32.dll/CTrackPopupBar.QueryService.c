/*
 * XREFs of ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?InitAcc@CAccessible@@QEAAJXZ
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Release@CAccessible@@UEAAKXZ
 *     IsEqualGUID
 */

HRESULT __fastcall CTrackPopupBar::QueryService(CTrackPopupBar *this, struct _GUID *a2, struct _GUID *a3, void **a4)
{
  struct _GUID *v7; // r8
  void **v8; // r9
  struct _GUID *v9; // r10
  HRESULT inited; // edi
  _DWORD *v11; // rbx
  __int16 v12; // cx
  __int64 v13; // rax

  *a4 = 0LL;
  if ( !IsEqualGUID(a2, &SID_SMenuBandChild) )
  {
    return CMenuDeskBar::QueryService(this, v9, v7, v8);
  }
  if ( !IsEqualGUID(v7, &IID_IAccessible) )
  {
    return CTrackPopupBar::QueryInterface((CTrackPopupBar *)((char *)this - 8), a3, a4);
  }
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
    {
      inited = QISearch(v11, &stru_180627920, a3, a4);
    }
    CAccessible::Release((CAccessible *)v11);
  }
  return inited;
}
