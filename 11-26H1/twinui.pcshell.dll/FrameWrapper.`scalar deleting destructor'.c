/*
 * XREFs of ??_GFrameWrapper@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FrameWrapper@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

FrameWrapper *__fastcall FrameWrapper::`scalar deleting destructor'(FrameWrapper *this, char a2)
{
  FrameWrapper::~FrameWrapper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
