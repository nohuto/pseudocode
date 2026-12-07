/*
 * XREFs of ?_Initialize@GdiHandleManager@Cxx@@AEAA_NIPEAU_ENTRY@@IE@Z
 * Callers:
 *     ?Create@GdiHandleManager@Cxx@@SAPEAV12@IPEAU_ENTRY@@IE@Z
 * Callees:
 *     ?Create@GdiHandleEntryDirectory@Cxx@@SAPEAV12@PEAU_ENTRY@@I@Z
 *     ?Destroy@GdiHandleEntryDirectory@Cxx@@SAXPEAV12@@Z
 *     _guard_dispatch_icall
 */

bool __fastcall Cxx::GdiHandleManager::_Initialize(
        Cxx::GdiHandleManager *this,
        int a2,
        struct _ENTRY *a3,
        unsigned int a4,
        int a5)
{
  struct Cxx::GdiHandleEntryDirectory *v6; // rax
  unsigned int i; // edi
  unsigned __int8 (__fastcall **v8)(Cxx::GdiHandleManager *, int *); // rax

  *((_DWORD *)this + 4) = 0;
  _mm_mfence();
  *((_DWORD *)this + 6) = a2;
  *((_DWORD *)this + 5) = 0;
  *((_BYTE *)this + 40) = 10;
  *((_QWORD *)this + 4) = 0LL;
  v6 = Cxx::GdiHandleEntryDirectory::Create(a3, a4);
  *((_QWORD *)this + 1) = v6;
  if ( v6 )
  {
    for ( i = 0; i < 0xA; ++i )
    {
      v8 = *(unsigned __int8 (__fastcall ***)(Cxx::GdiHandleManager *, int *))this;
      a5 = 0;
      if ( !(*v8)(this, &a5) )
      {
        Cxx::GdiHandleEntryDirectory::Destroy(*((char ***)this + 1));
        *((_QWORD *)this + 1) = 0LL;
        break;
      }
    }
    LOBYTE(v6) = *((_QWORD *)this + 1) != 0LL;
  }
  return (char)v6;
}
