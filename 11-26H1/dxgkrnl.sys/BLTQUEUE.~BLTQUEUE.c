/*
 * XREFs of ??1BLTQUEUE@@QEAA@XZ
 * Callers:
 *     ??_GBLTQUEUE@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$CCachedData@VBLTENTRY@@$02@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ?Cleanup@BLTQUEUE@@QEAAXXZ
 */

void __fastcall BLTQUEUE::~BLTQUEUE(BLTQUEUE *this)
{
  BLTQUEUE::Cleanup(this);
  CCachedData<BLTENTRY,3>::~CCachedData<BLTENTRY,3>((char *)this + 1088);
  DXGFASTMUTEX::~DXGFASTMUTEX((BLTQUEUE *)((char *)this + 832));
}
