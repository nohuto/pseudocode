/*
 * XREFs of MiValidateSectionSigningPolicy
 * Callers:
 *     MiReleaseImageSection
 *     MiValidateExistingImage
 * Callees:
 *     EtwTimLogProhibitNonMicrosoftBinaries
 *     MiValidateSectionCreate
 *     SeCompareSigningLevels
 */

__int64 __fastcall MiValidateSectionSigningPolicy(
        unsigned int a1,
        PFILE_OBJECT a2,
        __int64 *a3,
        int a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        char a9)
{
  int v13; // ecx
  _KPROCESS *Process; // r13
  int v15; // eax
  __int64 v16; // rdx
  int v17; // ebx
  __int64 v18; // rcx
  char v19; // di
  char v20; // r8
  char v21; // di
  int v22; // ecx

  if ( a1 < 2 )
  {
    if ( (a7 & 2) == 0 && (a7 & 4) == 0 )
    {
      return 0LL;
    }
    v13 = a6 | 0x2000000;
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( (a7 & 2) != 0 )
    {
      v13 = a6;
    }
    v15 = v13 | 0x800000;
    if ( (a7 & 8) == 0 )
    {
      v15 = v13;
    }
    v17 = MiValidateSectionCreate((__int64)a2, a3, a4, a5, v15, a8, a9);
    if ( v17 < 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = (a1 != 1) + 1;
    }
    v18 = *a3;
    v19 = *(_BYTE *)(*a3 + 15);
    if ( (a7 & 2) != 0 && v17 < 0 )
    {
      if ( v17 != -1073740760 || (a7 & 1) == 0 || (a7 & 8) != 0 )
      {
        return (unsigned int)v17;
      }
      v20 = a8;
      v21 = v19 & 0xF;
      v22 = 2;
    }
    else
    {
      if ( (a7 & 4) == 0 )
      {
        return (unsigned int)v17;
      }
      if ( v17 < 0 )
      {
        return 0;
      }
      v21 = v19 & 0xF;
      LOBYTE(v16) = a9;
      LOBYTE(v18) = v21;
      if ( (unsigned int)SeCompareSigningLevels(v18, v16) )
      {
        return (unsigned int)v17;
      }
      v20 = a9;
      v22 = 1;
    }
    EtwTimLogProhibitNonMicrosoftBinaries(v22, (__int64)Process, v20, v21, &a2->FileName.Length);
    return (unsigned int)v17;
  }
  return 3221225485LL;
}
