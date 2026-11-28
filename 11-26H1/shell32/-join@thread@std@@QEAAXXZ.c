/*
 * XREFs of ?join@thread@std@@QEAAXXZ @ 0x1801F2A10
 * Callers:
 *     ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z @ 0x180086E64 (-ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::thread::join(std::thread *this)
{
  int v2; // ebx
  _Thrd_t v3; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 2) )
  {
    std::_Throw_Cpp_error(1);
    __debugbreak();
  }
  v2 = *((_DWORD *)this + 2);
  if ( v2 == _Thrd_id() )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
  }
  v3 = *(_Thrd_t *)this;
  if ( _Thrd_join(&v3, 0LL) )
  {
    std::_Throw_Cpp_error(2);
    __debugbreak();
  }
  *(_OWORD *)this = 0LL;
}
