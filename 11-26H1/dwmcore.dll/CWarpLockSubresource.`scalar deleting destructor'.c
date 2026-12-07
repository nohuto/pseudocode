/*
 * XREFs of ??_GCWarpLockSubresource@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWarpLockSubresource@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CWarpLockSubresource *__fastcall CWarpLockSubresource::`scalar deleting destructor'(
        CWarpLockSubresource *this,
        char a2)
{
  CWarpLockSubresource::~CWarpLockSubresource(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
