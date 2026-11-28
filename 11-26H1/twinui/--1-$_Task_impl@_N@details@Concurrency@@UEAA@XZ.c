/*
 * XREFs of ??1?$_Task_impl@_N@details@Concurrency@@UEAA@XZ @ 0x1801E59D8
 * Callers:
 *     ??_G?$_Task_impl@_N@details@Concurrency@@UEAAPEAXI@Z @ 0x1801E6D50 (--_G-$_Task_impl@_N@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801E5738 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1801EF024 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl<bool>::~_Task_impl<bool>(Concurrency::details::_Task_impl_base *this)
{
  __int64 v2; // rdx

  *(_QWORD *)this = &Concurrency::details::_Task_impl<bool>::`vftable';
  Concurrency::details::_Task_impl_base::_DeregisterCancellation(this);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)this + 376, v2);
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
