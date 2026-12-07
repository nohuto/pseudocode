/*
 * XREFs of ??1USB4_POWERON_WORK_CONTEXT@@QEAA@XZ
 * Callers:
 *     ??_GUSB4_POWERON_WORK_CONTEXT@@QEAAPEAXI@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Release@CDisplayScenarioContextCarrier@@QEAAXXZ
 */

void __fastcall USB4_POWERON_WORK_CONTEXT::~USB4_POWERON_WORK_CONTEXT(USB4_POWERON_WORK_CONTEXT *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  }
  CDisplayScenarioContextCarrier::Release((USB4_POWERON_WORK_CONTEXT *)((char *)this + 8));
}
