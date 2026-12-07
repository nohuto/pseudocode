/*
 * XREFs of _dynamic_atexit_destructor_for__CManipulationContext::s_ParticipatingInteractionMap__
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void dynamic_atexit_destructor_for__CManipulationContext::s_ParticipatingInteractionMap__()
{
  if ( CManipulationContext::s_ParticipatingInteractionMap )
  {
    operator delete(CManipulationContext::s_ParticipatingInteractionMap);
    CManipulationContext::s_ParticipatingInteractionMap = 0LL;
  }
  if ( qword_1803F95D8 )
  {
    operator delete(qword_1803F95D8);
    qword_1803F95D8 = 0LL;
  }
  dword_1803F95E0 = 0;
}
