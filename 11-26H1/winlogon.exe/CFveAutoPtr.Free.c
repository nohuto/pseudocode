/*
 * XREFs of ?Free@CFveAutoPtr@@AEAAXXZ
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     LockAndRebootDevice
 * Callees:
 *     ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CFveAutoPtr::Free(CFveAutoPtr *this)
{
  void *v2; // rdi
  HANDLE ProcessHeap; // rax
  void *v4; // rdi
  HANDLE v5; // rax

  if ( *((_QWORD *)this + 15) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16));
    *((_QWORD *)this + 15) = 0LL;
  }
  memset_0((char *)this + 40, 0, 0x44uLL);
  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 4) = 0;
  if ( v4 )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v4);
    *((_QWORD *)this + 3) = 0LL;
  }
  EncryptHandle::DestroyEncryptHandle(*((struct EncryptHandle **)this + 16));
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 27) = 0;
}
