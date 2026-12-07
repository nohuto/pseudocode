/*
 * XREFs of ?Create@GdiHandleManager@Cxx@@SAPEAV12@IPEAU_ENTRY@@IE@Z
 * Callers:
 *     HmgCreate
 * Callees:
 *     ?_Initialize@GdiHandleManager@Cxx@@AEAA_NIPEAU_ENTRY@@IE@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     EngBugCheckEx
 *     GreDeleteFastMutex
 */

struct Cxx::GdiHandleManager *__fastcall Cxx::GdiHandleManager::Create(
        unsigned int a1,
        struct _ENTRY *a2,
        unsigned int a3)
{
  struct Cxx::GdiHandleManager *result; // rax
  char *v7; // rbx
  int v8; // [rsp+20h] [rbp-18h]

  if ( a3 < 0x10000 && a3 < a1 )
  {
    EngBugCheckEx(0x164u, 0x3CuLL, 0LL, 0LL, 0LL);
  }
  result = (struct Cxx::GdiHandleManager *)Win32AllocPoolImpl(256LL, 0x30uLL, 1668114503LL);
  v7 = (char *)result;
  if ( result )
  {
    *(_QWORD *)result = &Cxx::GdiHandleManager::`vftable';
    *((_DWORD *)result + 4) = 0;
    if ( !Cxx::GdiHandleManager::_Initialize(result, a1, a2, a3, v8) )
    {
      GreDeleteFastMutex(v7);
      return 0LL;
    }
    return (struct Cxx::GdiHandleManager *)v7;
  }
  return result;
}
