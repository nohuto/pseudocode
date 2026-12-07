/*
 * XREFs of ??1CAutoPlayUI@@EEAA@XZ
 * Callers:
 *     ??_GCAutoPlayUI@@EEAAPEAXI@Z
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ
 */

void __fastcall CAutoPlayUI::~CAutoPlayUI(CAutoPlayUI *this)
{
  CAutoPlayHandlerChooser *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  *(_QWORD *)this = &CAutoPlayUI::`vftable';
  v2 = (CAutoPlayHandlerChooser *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CAutoPlayHandlerChooser::Release(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 8);
  if ( v3 != (void *)-1LL && v3 )
  {
    CloseHandle(v3);
  }
  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 != (void *)-1LL && v4 )
  {
    CloseHandle(v4);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_DWORD *)this + 3) = -1073741823;
}
