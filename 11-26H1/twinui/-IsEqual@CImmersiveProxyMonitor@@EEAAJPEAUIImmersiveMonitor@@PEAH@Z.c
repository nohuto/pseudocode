/*
 * XREFs of ?IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x18000A8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18000A97C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsEqual(struct IUnknown *this, struct IUnknown *a2, int *a3)
{
  unsigned int v6; // edi
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rcx

  AcquireSRWLockShared(&SRWLock);
  v6 = 0;
  AddRef = this[10].AddRef;
  if ( AddRef )
    v6 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, int *))(**((_QWORD **)AddRef + 2) + 184LL))(
           *((_QWORD *)AddRef + 2),
           a2,
           a3);
  else
    *a3 = SHIsSameObject(a2, this - 9);
  ReleaseSRWLockShared(&SRWLock);
  return v6;
}
