/*
 * XREFs of PsQuerySectionSignatureInformation
 * Callers:
 *     PsCheckProcessFileSigningLevel
 *     PsConvertToGuiThread
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     MiSectionControlArea
 */

__int64 __fastcall PsQuerySectionSignatureInformation(_KPROCESS *a1, _BYTE *a2)
{
  _EX_RUNDOWN_REF *p_Blink; // rdi
  BOOLEAN v5; // r8
  __int64 v6; // rcx
  unsigned int v7; // ebx

  p_Blink = (_EX_RUNDOWN_REF *)&a1[1].ProfileListHead.Blink;
  if ( a1 == KeGetCurrentThread()->Process )
  {
    v5 = 0;
  }
  else
  {
    v5 = ExAcquireRundownProtection_0(p_Blink);
    if ( !v5 )
    {
      return (unsigned int)-1073741558;
    }
  }
  v6 = a1[1].Padding[4];
  if ( v6 )
  {
    *a2 = *(_BYTE *)(*(_QWORD *)MiSectionControlArea(v6) + 15LL) & 0xF;
    v7 = 0;
  }
  else
  {
    v7 = -1073741823;
  }
  if ( v5 )
  {
    ExReleaseRundownProtection_0(p_Blink);
  }
  return v7;
}
