/*
 * XREFs of ?LockInitialize@tagDomLock@@QEBAJXZ
 * Callers:
 *     ?InitDomainLocks@@YAJXZ
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

NTSTATUS __fastcall tagDomLock::LockInitialize(tagDomLock *this)
{
  _ERESOURCE *v2; // rax

  v2 = (_ERESOURCE *)Win32AllocPoolZInitImpl(64LL, 0x68uLL, 1919251285LL);
  *(_QWORD *)this = v2;
  if ( v2 )
  {
    return ExInitializeResourceLite(v2);
  }
  else
  {
    return STATUS_NO_MEMORY;
  }
}
