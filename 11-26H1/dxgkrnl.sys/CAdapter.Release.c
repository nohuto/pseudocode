/*
 * XREFs of ?Release@CAdapter@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCAdapter@@IEAAPEAXI@Z
 */

__int64 __fastcall CAdapter::Release(CAdapter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 48);
  if ( !v1 && this )
  {
    CAdapter::`scalar deleting destructor'((D3DKMT_HANDLE *)this);
  }
  return v1;
}
