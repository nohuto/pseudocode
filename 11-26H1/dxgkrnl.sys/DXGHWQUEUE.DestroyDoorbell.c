/*
 * XREFs of ?DestroyDoorbell@DXGHWQUEUE@@QEAAXXZ
 * Callers:
 *     ??1DXGHWQUEUE@@IEAA@XZ
 *     ?CreateDoorbell@DXGHWQUEUE@@QEAAJU_D3DDDI_CREATEHWQUEUEFORUSERMODESUBMISSION_FLAGS@@@Z
 * Callees:
 *     ??1DXGDOORBELL@@IEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall DXGHWQUEUE::DestroyDoorbell(DXGHWQUEUE *this)
{
  void *v1; // rbx

  v1 = (void *)*((_QWORD *)this + 19);
  if ( v1 )
  {
    DXGDOORBELL::~DXGDOORBELL(*((DXGDOORBELL **)this + 19));
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v1);
    *((_QWORD *)this + 19) = 0LL;
  }
}
