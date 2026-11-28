/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors__ @ 0x1800EF8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors__()
{
  void **v0; // rbx
  void **v1; // rdi

  v0 = (void **)Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors;
  if ( (_QWORD)Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors )
  {
    v1 = (void **)*((_QWORD *)&Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors + 1);
    if ( (_QWORD)Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors != *((_QWORD *)&Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors
                                                                                       + 1) )
    {
      do
      {
        if ( *v0 )
          operator delete(*v0);
        ++v0;
      }
      while ( v0 != v1 );
      v0 = (void **)Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors;
    }
    operator delete(v0);
    qword_180144990 = 0LL;
    Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors = 0LL;
  }
}
