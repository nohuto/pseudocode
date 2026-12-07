/*
 * XREFs of ?AllocateAndInitializeCriticalSection@DirectComposition@@YAJPEAPEAVCCriticalSection@1@@Z
 * Callers:
 *     ?OnSessionCreation@CConnection@DirectComposition@@SAJH@Z
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memset
 */

__int64 __fastcall DirectComposition::AllocateAndInitializeCriticalSection(
        DirectComposition *this,
        struct DirectComposition::CCriticalSection **a2)
{
  _ERESOURCE *v3; // rax
  _ERESOURCE *v4; // rdi
  NTSTATUS v5; // ebx

  *(_QWORD *)this = 0LL;
  v3 = (_ERESOURCE *)Win32AllocPoolImpl(64LL, 0x68uLL, 1935885124LL);
  v4 = v3;
  if ( v3 )
  {
    memset(v3, 0, sizeof(_ERESOURCE));
    v5 = ExInitializeResourceLite(v4);
    if ( v5 >= 0 )
    {
      *(_QWORD *)this = v4;
    }
    else
    {
      GreDeleteFastMutex((char *)v4);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v5;
}
