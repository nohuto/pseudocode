/*
 * XREFs of ??_GSha1@detail@Ro@@QEAAPEAXI@Z @ 0x18047B5F0
 * Callers:
 *     ??1Sha1Holder@detail@Ro@@QEAA@XZ @ 0x18047B2C4 (--1Sha1Holder@detail@Ro@@QEAA@XZ.c)
 *     ?GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z @ 0x18047BB4C (-GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z.c)
 * Callees:
 *     <none>
 */

Ro::detail::Sha1 *__fastcall Ro::detail::Sha1::`scalar deleting destructor'(Ro::detail::Sha1 *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
    BCryptDestroyHash(v2);
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
    BCryptCloseAlgorithmProvider(v3, 0);
  operator delete(*(void **)this);
  operator delete(this);
  return this;
}
