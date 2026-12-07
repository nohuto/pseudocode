/*
 * XREFs of ?_Create@GdiHandleEntryTable@Cxx@@CAPEAV12@I_N@Z
 * Callers:
 *     ?AcquireEntryIndex@GdiHandleManager@Cxx@@UEAA_NPEAI@Z
 *     ?Create@GdiHandleEntryDirectory@Cxx@@SAPEAV12@PEAU_ENTRY@@I@Z
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memset
 */

struct Cxx::GdiHandleEntryTable *__fastcall Cxx::GdiHandleEntryTable::_Create(unsigned int a1, char a2)
{
  unsigned int v2; // edi
  unsigned int v5; // eax
  unsigned __int64 v7; // rbx
  unsigned int v8; // r15d
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi

  v2 = 0;
  v5 = 32;
  if ( a2 )
  {
    v2 = 24 * a1;
    if ( 24 * (unsigned __int64)a1 > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v5 = v2 + 32;
    if ( v2 + 32 < v2 )
    {
      return 0LL;
    }
  }
  v7 = Win32AllocPoolImpl(256LL, v5, 1668572487LL);
  if ( v7 )
  {
    v8 = 8 * ((a1 + 255) >> 8);
    if ( v8 >= 0xFFFFFFF0 )
    {
      *(_QWORD *)v7 = 0LL;
    }
    else
    {
      v9 = Win32AllocPoolImpl(256LL, v8 + 16, 1953260871LL);
      v10 = v9;
      if ( v9 )
      {
        *(_QWORD *)v9 = v9 + 16;
        *(_DWORD *)(v9 + 8) = a1;
        memset((void *)(v9 + 16), 0, v8);
      }
      *(_QWORD *)v7 = v10;
      if ( v10 )
      {
        if ( a2 )
        {
          *(_QWORD *)(v7 + 8) = v7 + 32;
          memset((void *)(v7 + 32), 0, v2);
        }
        *(_DWORD *)(v7 + 28) = a1;
        *(_DWORD *)(v7 + 20) = -1;
        *(_DWORD *)(v7 + 16) = 0;
        _mm_mfence();
        *(_DWORD *)(v7 + 24) = 0;
        return (struct Cxx::GdiHandleEntryTable *)v7;
      }
    }
    GreDeleteFastMutex((char *)v7);
    return 0LL;
  }
  return (struct Cxx::GdiHandleEntryTable *)v7;
}
