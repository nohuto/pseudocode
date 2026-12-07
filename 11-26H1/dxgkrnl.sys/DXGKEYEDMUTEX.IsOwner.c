/*
 * XREFs of ?IsOwner@DXGKEYEDMUTEX@@QEAAEI@Z
 * Callers:
 *     ?SignalAbandonedInternal@DXGKEYEDMUTEX@@QEAAXIH@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 */

bool __fastcall DXGKEYEDMUTEX::IsOwner(DXGKEYEDMUTEX *this, __int64 a2)
{
  struct DXGPROCESS *v2; // rbx
  bool result; // al

  result = 0;
  if ( !*((_DWORD *)this + 14) )
  {
    if ( (_DWORD)a2 )
    {
      if ( *((_DWORD *)this + 15) == (_DWORD)a2 )
      {
        v2 = (struct DXGPROCESS *)*((_QWORD *)this + 8);
        if ( v2 == DXGPROCESS::GetCurrent((__int64)this, a2) )
        {
          return 1;
        }
      }
    }
  }
  return result;
}
