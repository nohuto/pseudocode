/*
 * XREFs of ?Create@GdiHandleEntryDirectory@Cxx@@SAPEAV12@PEAU_ENTRY@@I@Z
 * Callers:
 *     ?_Initialize@GdiHandleManager@Cxx@@AEAA_NIPEAU_ENTRY@@IE@Z
 * Callees:
 *     ?_Create@GdiHandleEntryTable@Cxx@@CAPEAV12@I_N@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memset
 */

struct Cxx::GdiHandleEntryDirectory *__fastcall Cxx::GdiHandleEntryDirectory::Create(
        struct _ENTRY *a1,
        unsigned int a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  struct Cxx::GdiHandleEntryTable *v6; // rax
  struct Cxx::GdiHandleEntryTable *v7; // rdi
  _QWORD *v8; // rcx
  struct Cxx::GdiHandleEntryDirectory *result; // rax

  v4 = Win32AllocPoolImpl(256LL, 0x10uLL, 1668572487LL);
  if ( v4 )
  {
    v5 = Win32AllocPoolImpl(256LL, 0x800uLL, 1668572487LL);
    if ( v5 )
    {
      *(_QWORD *)v4 = v5;
      v6 = Cxx::GdiHandleEntryTable::_Create(a2, 0);
      v7 = v6;
      if ( v6 )
      {
        *((_QWORD *)v6 + 1) = a1;
        memset(*(void **)v4, 0, 0x800uLL);
        v8 = *(_QWORD **)v4;
        result = (struct Cxx::GdiHandleEntryDirectory *)v4;
        *(_BYTE *)(v4 + 14) = 0;
        *(_DWORD *)(v4 + 8) = a2;
        *v8 = v7;
        *(_WORD *)(v4 + 12) = 1;
        return result;
      }
      GreDeleteFastMutex(*(char **)v4);
    }
    GreDeleteFastMutex((char *)v4);
  }
  return 0LL;
}
