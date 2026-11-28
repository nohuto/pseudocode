/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateTextLength @ 0x1803495BC
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject @ 0x180349168 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--ValidateGuidedTourStepObject.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateTextLength(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned int v2; // eax

  v2 = 0;
  if ( *(_QWORD *)a1 )
    v2 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  return v2 <= a2;
}
