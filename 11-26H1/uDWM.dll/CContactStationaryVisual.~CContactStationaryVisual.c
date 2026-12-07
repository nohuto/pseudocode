/*
 * XREFs of ??1CContactStationaryVisual@@MEAA@XZ
 * Callers:
 *     ??_ECContactStationaryVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ??1CTouchVisual@@MEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Stop@CContactStationaryVisual@@UEAAXXZ
 */

void __fastcall CContactStationaryVisual::~CContactStationaryVisual(CContactStationaryVisual *this)
{
  __int64 i; // rdi
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx

  *(_QWORD *)this = &CContactStationaryVisual::`vftable';
  CContactStationaryVisual::Stop((CTimelineBase **)this);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 84); i = (unsigned int)(i + 1) )
  {
    v3 = *(CBaseObject **)(*((_QWORD *)this + 39) + 8 * i);
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
  }
  v4 = (CBaseObject *)*((_QWORD *)this + 37);
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 39);
  CTouchVisual::~CTouchVisual((CBaseObject **)this);
}
