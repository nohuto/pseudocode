/*
 * XREFs of ??1CFormatEngine@@AEAA@XZ @ 0x1802D3930
 * Callers:
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x180230C30 (-Release@CFormatEngine@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFormatEngine::~CFormatEngine(CFormatEngine *this)
{
  HMODULE v2; // rcx
  HMODULE v3; // rcx
  void *v4; // rcx
  unsigned int i; // edi

  *(_QWORD *)this = &CFormatEngine::`vftable';
  v2 = (HMODULE)*((_QWORD *)this + 3);
  if ( v2 )
    FreeLibrary(v2);
  v3 = (HMODULE)*((_QWORD *)this + 11);
  if ( v3 )
    FreeLibrary(v3);
  v4 = (void *)*((_QWORD *)this + 85);
  if ( v4 )
    CloseHandle(v4);
  if ( *((_QWORD *)this + 106) )
  {
    for ( i = 0; i < *((_DWORD *)this + 214); ++i )
      CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 106) + 208LL * i + 200));
    CoTaskMemFree(*((LPVOID *)this + 106));
  }
}
