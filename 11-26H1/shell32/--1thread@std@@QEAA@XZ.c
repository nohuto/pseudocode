/*
 * XREFs of ??1thread@std@@QEAA@XZ @ 0x18023967C
 * Callers:
 *     ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z @ 0x180086E64 (-ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z.c)
 *     _ExecuteTranscoderInContainerAndWait_::_1_::dtor$1 @ 0x1805CD641 (_ExecuteTranscoderInContainerAndWait_--_1_--dtor$1.c)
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
