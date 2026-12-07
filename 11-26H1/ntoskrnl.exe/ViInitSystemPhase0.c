/*
 * XREFs of ViInitSystemPhase0
 * Callers:
 *     VerifierInitSystem
 * Callees:
 *     ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 *     KeQueryPerformanceCounter
 *     RtlEqualUnicodeString
 *     strstr
 *     VfInitSetVerifyDriverTargets
 *     VfInitSystemNoRebootNeeded
 *     VfSetVerifierRunningMode
 *     VfTriageSystem
 *     ViDisableVerification
 *     ViInitPickRandomTargets
 */

void __fastcall ViInitSystemPhase0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  int v4; // edi
  int v5; // edi
  int v6; // eax
  const char *v7; // rcx
  char *v8; // rax
  bool v9; // zf
  unsigned int v10; // ecx
  LARGE_INTEGER v11; // rcx
  __int64 v12; // r12
  char *v13; // rdi
  unsigned __int64 v14; // rdx
  char *i; // rbx
  unsigned __int64 v16; // rdx
  int v17; // edx
  UNICODE_STRING String2; // [rsp+20h] [rbp-58h] BYREF

  v1 = *(_QWORD *)(a1 + 240);
  v3 = *(_QWORD *)(v1 + 280);
  v4 = *(_DWORD *)(v1 + 132);
  VfExtendedParameters.PreferredNode = 32;
  String2 = 0LL;
  *(_BYTE *)&VfExtendedParameters.0 = 1;
  KiInitializeMutant(&ViDriversLoadLock, 0, 1u, 0LL);
  qword_140F09638 = (__int64)&VfSuspectDriversList;
  VfSuspectDriversList = (__int64)&VfSuspectDriversList;
  qword_140F09338 = (__int64)&VfExcludedDriversList;
  VfExcludedDriversList = (__int64)&VfExcludedDriversList;
  qword_140F09328 = (__int64)&VfXdvExcludedDriversList;
  VfXdvExcludedDriversList = (__int64)&VfXdvExcludedDriversList;
  if ( VfVerifyMode == -1 )
  {
    VfVerifyMode = (VfRuleClasses & 0x400000) != 0 ? 2 : 4;
    dword_140F09004 = VfVerifyMode;
  }
  if ( MmVerifyDriverLevel == -1 )
  {
    if ( (_DWORD)VfRuleClasses )
    {
      ViDisableVerification(0);
      if ( (VfOptionFlags & 0x410) != 0 )
      {
        VfClearanceFlag = 1;
      }
      return;
    }
  }
  else
  {
    LODWORD(VfRuleClasses) = MmVerifyDriverLevel;
  }
  v5 = v4 & 3;
  if ( v5 != 3 && v3 )
  {
    *(_QWORD *)&VfBugcheckTmpData = *(unsigned int *)(v3 + 56);
    BugCheckParameter1 = *(_QWORD *)(v3 + 64);
    qword_140FF1F18 = *(_QWORD *)(v3 + 72);
    *(_OWORD *)&xmmword_140FF1F20 = *(_OWORD *)(v3 + 80);
  }
  VfRuleClassesRecord = VfRuleClasses;
  if ( (VfOptionFlags & 0x410) == 0 || (v6 = 1, v5 == 3) )
  {
    v6 = 0;
  }
  v7 = *(const char **)(a1 + 216);
  VfClearanceFlag = v6;
  v8 = strstr(v7, "SAFEBOOT:");
  v9 = v8 == 0LL;
  if ( v8 )
  {
LABEL_71:
    ViDisableVerification(!v9);
    return;
  }
  if ( VfClearanceFlag )
  {
    v9 = 1;
    goto LABEL_71;
  }
  VfTriageSystem(a1);
  if ( MmVerifyDriverLevel != -1 )
  {
    if ( !VfRandomVerifiedDrivers && (_DWORD)MmVerifyDriverBufferLength == -1 && (MmVerifyDriverLevel & 4) == 0 )
    {
      VfInitSetVerifyDriverTargets(L"*", 4u);
    }
    if ( MmVerifyDriverLevel != -1 && (MmVerifyDriverLevel & 0x400004) != 0 )
    {
      VfRandomVerifiedDrivers = 1;
    }
  }
  if ( VfRandomVerifiedDrivers )
  {
    v10 = HIWORD(VfRandomVerifiedDrivers);
    ViExpectedDriversCount = v10;
    HIWORD(VfRandomVerifiedDrivers) = 0;
    if ( v10 >= 3 )
    {
      if ( v10 > 0x200 )
      {
        ViExpectedDriversCount = 512;
      }
    }
    else
    {
      ViExpectedDriversCount = 256;
    }
  }
  ViRandomSeed = KeQueryPerformanceCounter(0LL).LowPart;
  if ( ViVerifyAllDrivers == 1 )
  {
    goto LABEL_30;
  }
  if ( ViVerifyAllDrivers == 2 )
  {
    ViVerifyAllDrivers = 1;
    KernelVerifier = 1;
    ViForceAllDriversSuspect = 1;
LABEL_30:
    LODWORD(MmVerifyDriverBufferLength) = 0;
    goto LABEL_31;
  }
  if ( (_DWORD)MmVerifyDriverBufferLength == -1 )
  {
    if ( !(unsigned int)ViInitPickRandomTargets() )
    {
      return;
    }
    LODWORD(MmVerifyDriverBufferLength) = 0;
    if ( VfVerifyMode > 2 )
    {
      VfSetVerifierRunningMode(2);
    }
    goto LABEL_32;
  }
LABEL_31:
  VfRandomVerifiedDrivers = 0;
LABEL_32:
  if ( (VfOptionFlags & 1) != 0 && !VfRandomVerifiedDrivers )
  {
LABEL_66:
    ViVerifyAllDrivers = 1;
  }
  else if ( !ViVerifyAllDrivers && !VfRandomVerifiedDrivers )
  {
    v11.QuadPart = (LONGLONG)MmVerifyDriverBuffer;
    v12 = 0x100002601LL;
    v13 = (char *)MmVerifyDriverBuffer + 2 * (((unsigned __int64)(unsigned int)MmVerifyDriverBufferLength - 2) >> 1);
    while ( v11.QuadPart < (unsigned __int64)v13 )
    {
      v14 = *(unsigned __int16 *)v11.QuadPart;
      if ( (unsigned __int16)v14 <= 0x20u && _bittest64(&v12, v14) || (_WORD)v14 == 12288 )
      {
        v11.QuadPart += 2LL;
      }
      else
      {
        if ( (_DWORD)v14 == 42 )
        {
          goto LABEL_66;
        }
        if ( (_DWORD)v14 == 34 )
        {
          for ( i = (char *)(v11.QuadPart + 4); i < v13; i += 2 )
          {
            if ( *(_WORD *)i == 34 )
            {
              v11.QuadPart += 2LL;
              goto LABEL_60;
            }
          }
          break;
        }
        i = (char *)(v11.QuadPart + 2);
        if ( v11.QuadPart + 2 < (unsigned __int64)v13 )
        {
          do
          {
            v16 = *(unsigned __int16 *)i;
            if ( (unsigned __int16)v16 <= 0x20u && _bittest64(&v12, v16) )
            {
              break;
            }
            if ( (_WORD)v16 == 12288 )
            {
              break;
            }
            i += 2;
          }
          while ( i < v13 );
        }
LABEL_60:
        v17 = 2 * ((__int64)&i[-v11.QuadPart] >> 1);
        if ( v17 )
        {
          String2.Length = 2 * ((__int64)&i[-v11.QuadPart] >> 1);
          String2.MaximumLength = v17 + 2;
          if ( (unsigned __int16)(v17 + 2) < (unsigned __int16)v17 )
          {
            break;
          }
          String2.Buffer = (wchar_t *)v11.QuadPart;
          if ( RtlEqualUnicodeString(&VfKernelImageName, &String2, 1u) )
          {
            KernelVerifier = 1;
            break;
          }
        }
        v11.QuadPart = (LONGLONG)(i + 2);
      }
    }
  }
  if ( (VfOptionFlags & 0x2000) != 0 )
  {
    KernelVerifier = 1;
  }
  VfInitSystemNoRebootNeeded(v11.QuadPart, 1);
}
