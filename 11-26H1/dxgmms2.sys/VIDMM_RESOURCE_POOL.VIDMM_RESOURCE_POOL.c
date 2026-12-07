/*
 * XREFs of ??0VIDMM_RESOURCE_POOL@@QEAA@PEAUVIDMM_PARTITION@@0@Z
 * Callers:
 *     CreateAndInitializeResourcePool
 * Callees:
 *     RegisterResourcePool
 */

VIDMM_RESOURCE_POOL *__fastcall VIDMM_RESOURCE_POOL::VIDMM_RESOURCE_POOL(
        VIDMM_RESOURCE_POOL *this,
        struct VIDMM_PARTITION *a2,
        struct VIDMM_PARTITION *a3)
{
  *((_QWORD *)this + 5) = a2;
  *((_QWORD *)this + 6) = a3;
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 13);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  RegisterResourcePool((__int64)this, (__int64)a2, (__int64)a3);
  _InterlockedIncrement((volatile signed __int32 *)a2 + 25);
  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a3 + 25);
    *((_QWORD *)this + 7) += *((_QWORD *)a3 + 13);
  }
  return this;
}
