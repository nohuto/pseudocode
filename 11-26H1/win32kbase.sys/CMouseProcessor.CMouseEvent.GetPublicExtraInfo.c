/*
 * XREFs of ?GetPublicExtraInfo@CMouseEvent@CMouseProcessor@@QEBA_KXZ
 * Callers:
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseProcessor::CMouseEvent::GetPublicExtraInfo(CMouseProcessor::CMouseEvent *this)
{
  _DWORD *v1; // rdx
  int v2; // eax

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  if ( (v1[32] & 0x20) != 0 && ((v2 = v1[30], v2 == 8) || v2 == 4) )
  {
    return (unsigned __int8)v1[10] | 0xFF515700LL;
  }
  else
  {
    return (unsigned int)v1[10];
  }
}
