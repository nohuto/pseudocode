/*
 * XREFs of ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x180244E8C
 * Callers:
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18023FDEC (--1shared_count@detail@boost@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall boost::detail::sp_counted_base::release(boost::detail::sp_counted_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(boost::detail::sp_counted_base *))(*(_QWORD *)this + 8LL))(this);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(boost::detail::sp_counted_base *))(*(_QWORD *)this + 16LL))(this);
  }
}
