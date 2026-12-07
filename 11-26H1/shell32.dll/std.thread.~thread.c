/*
 * XREFs of ??1thread@std@@QEAA@XZ
 * Callers:
 *     ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z
 *     _ExecuteTranscoderInContainerAndWait_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall std::thread::~thread(std::thread *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    _o_terminate();
    __debugbreak();
  }
}
