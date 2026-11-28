/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::Utils::m_wtsapi32Module__ @ 0x1800EF180
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

int dynamic_atexit_destructor_for__Microsoft::Diagnostics::Utils::m_wtsapi32Module__()
{
  void **v0; // rax
  signed int LastError; // eax
  unsigned __int64 v2; // rcx

  v0 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  Microsoft::Diagnostics::Utils::m_wtsapi32Module = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  if ( hLibModule )
  {
    LODWORD(v0) = FreeLibrary(hLibModule);
    if ( !(_DWORD)v0 )
    {
      LastError = GetLastError();
      v2 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v2 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v2);
      JUMPOUT(0x1800EF1CELL);
    }
    hLibModule = 0LL;
  }
  return (int)v0;
}
