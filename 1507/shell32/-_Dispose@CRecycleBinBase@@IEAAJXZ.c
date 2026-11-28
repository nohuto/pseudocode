/*
 * XREFs of ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x18003559C
 * Callers:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800353C0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x180035640 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::_Dispose(CRecycleBinBase *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  HKEY v5; // rcx
  void *v6; // rcx
  HCRYPTPROV v7; // rcx

  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 5) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 6) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 4) = 0LL;
  }
  v5 = (HKEY)*((_QWORD *)this + 9);
  if ( v5 )
  {
    RegCloseKey(v5);
    *((_QWORD *)this + 9) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 15);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 15) = 0LL;
  }
  v7 = *((_QWORD *)this + 17);
  if ( v7 )
  {
    CryptReleaseContext(v7, 0);
    *((_QWORD *)this + 17) = 0LL;
  }
  *((_DWORD *)this + 14) = 0;
  return 0LL;
}
