/*
 * XREFs of ?bInit@W32PIDLOCK@@QEAA_NXZ
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 * Callees:
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 */

char __fastcall W32PIDLOCK::bInit(W32PIDLOCK *this)
{
  unsigned __int64 v2; // rax
  _KMUTANT *v3; // rax
  _KMUTANT *v4; // rdi
  __int64 v5; // rcx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = 0LL;
  v2 = Win32AllocPoolImpl(64LL, 0x48uLL, 1815229271LL);
  *((_QWORD *)this + 5) = v2;
  if ( v2 )
  {
    v3 = (_KMUTANT *)Win32AllocPoolImpl(64LL, 0x38uLL, 1836279367LL);
    v4 = v3;
    if ( v3 )
    {
      KeInitializeMutex(v3, 0);
    }
    *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) = v4;
    v5 = *((_QWORD *)this + 5);
    if ( *(_QWORD *)(v5 + 64) )
    {
      KeInitializeSemaphore((PRKSEMAPHORE)v5, 0, 0x7FFFFFFF);
      KeInitializeSemaphore((PRKSEMAPHORE)(*((_QWORD *)this + 5) + 32LL), 0, 0x7FFFFFFF);
      return 1;
    }
    W32PIDLOCK::vCleanUp(this);
  }
  return 0;
}
