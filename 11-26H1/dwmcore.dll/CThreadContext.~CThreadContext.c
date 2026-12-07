/*
 * XREFs of ??1CThreadContext@@AEAA@XZ
 * Callers:
 *     ?FreeCurrent@CThreadContext@@SAXXZ
 * Callees:
 *     ??1?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@QEAA@XZ
 *     ?Destroy@CObjectCache@@QEAAXXZ
 */

void __fastcall CThreadContext::~CThreadContext(CThreadContext *this)
{
  CObjectCache::Destroy((CThreadContext *)((char *)this + 432));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 416));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 400));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 384));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 368));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 352));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 336));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 320));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 304));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 288));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 272));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 256));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 240));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 224));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 208));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 192));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 176));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 160));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 144));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 128));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 112));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 96));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 80));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 64));
  CObjectCache::Destroy((CThreadContext *)((char *)this + 48));
  detail::vector_facade<void const *,detail::pointer_buffer_impl<void const *,0>>::~vector_facade<void const *,detail::pointer_buffer_impl<void const *,0>>((__int64 *)this + 4);
}
