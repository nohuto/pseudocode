/*
 * XREFs of ??_GJointResizeAcc@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1JointResizeAcc@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

VARIANTARG *__fastcall JointResizeAcc::`scalar deleting destructor'(VARIANTARG *this, char a2)
{
  JointResizeAcc::~JointResizeAcc(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
