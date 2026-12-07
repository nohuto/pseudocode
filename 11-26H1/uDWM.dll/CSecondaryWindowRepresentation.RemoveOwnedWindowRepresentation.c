/*
 * XREFs of ?RemoveOwnedWindowRepresentation@CSecondaryWindowRepresentation@@AEAAXI@Z
 * Callers:
 *     ??1CSecondaryWindowRepresentation@@MEAA@XZ
 *     ?OnEligibleOwnedWindowAddedOrRemoved@CSecondaryWindowRepresentation@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

void __fastcall CSecondaryWindowRepresentation::RemoveOwnedWindowRepresentation(
        CSecondaryWindowRepresentation *this,
        unsigned int a2)
{
  unsigned int v3; // edi
  CBaseObject *v4; // rsi
  struct CVisualProxy **v5; // rdx
  unsigned int v6; // ecx
  __int64 i; // r8
  __int64 v8; // rcx
  CBaseObject *v9; // rcx
  CBaseObject *v10; // rcx

  v3 = a2;
  v4 = *(CBaseObject **)(*((_QWORD *)this + 16) + 8LL * a2);
  v5 = (struct CVisualProxy **)*((_QWORD *)v4 + 6);
  if ( v5 )
  {
    CContainerVisual::RemoveChild(*((CContainerVisual **)this + 6), v5);
  }
  v6 = *((_DWORD *)this + 38);
  if ( v3 < v6 )
  {
    for ( i = *((_QWORD *)this + 16); v3 < v6 - 1; v6 = *((_DWORD *)this + 38) )
    {
      v8 = v3++;
      *(_QWORD *)(i + 8 * v8) = *(_QWORD *)(i + 8LL * v3);
    }
    *((_DWORD *)this + 38) = v6 - 1;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x19Au, 0LL);
  }
  CBaseObject::Release(v4);
  if ( !*((_DWORD *)this + 38) && !*((_BYTE *)this + 256) )
  {
    v9 = (CBaseObject *)*((_QWORD *)this + 6);
    if ( v9 )
    {
      CBaseObject::Release(v9);
      *((_QWORD *)this + 6) = 0LL;
    }
    v10 = (CBaseObject *)*((_QWORD *)this + 7);
    if ( v10 )
    {
      CBaseObject::Release(v10);
      *((_QWORD *)this + 7) = 0LL;
    }
  }
}
