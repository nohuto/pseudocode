/*
 * XREFs of ??1CExtensionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007160
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CExtensionManager::~CExtensionManager(
        Microsoft::Diagnostics::CExtensionManager *this)
{
  HMODULE *v1; // rbx
  __int64 v3; // rbp
  unsigned __int64 v4; // rsi
  void *v5; // rcx
  void *v6; // rcx

  v1 = (HMODULE *)*((_QWORD *)this + 4);
  v3 = 0LL;
  v4 = (unsigned __int64)(*((_QWORD *)this + 5) - (_QWORD)v1 + 7LL) >> 3;
  if ( (unsigned __int64)v1 > *((_QWORD *)this + 5) )
    v4 = 0LL;
  if ( v4 )
  {
    do
    {
      FreeLibrary(*v1);
      ++v3;
      ++v1;
    }
    while ( v3 != v4 );
  }
  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    operator delete(v5);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    operator delete(v6);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
