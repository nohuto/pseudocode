/*
 * XREFs of ?xxxHandleVolumeUpDownCombo@@YAXXZ
 * Callers:
 *     ?xxxHandleVolumeUpDownKey@@YAXE_N@Z
 * Callees:
 *     ?VolumeUpDownComboSupported@@YA_NXZ
 *     ?xxxUserBeep@@YAHKK_N@Z
 */

void xxxHandleVolumeUpDownCombo(void)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  int v4; // edx
  LONGLONG v5; // rcx
  __int64 UserSessionState; // rdi
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  UserSessionState = W32GetUserSessionState(v2, v1, v3);
  v8 = *(_DWORD *)(UserSessionState + 68120);
  if ( v8 )
  {
    if ( PerformanceCounter.QuadPart <= *(_QWORD *)(UserSessionState + 68128) )
    {
      goto LABEL_6;
    }
    LODWORD(v5) = gliQpcFreq;
    *(_QWORD *)(UserSessionState + 68128) = PerformanceCounter.QuadPart + 2LL * gliQpcFreq;
  }
  else
  {
    v4 = gliQpcFreq;
    v5 = PerformanceCounter.QuadPart + 2LL * gliQpcFreq;
    *(_QWORD *)(UserSessionState + 68128) = v5;
  }
  v8 = 0;
LABEL_6:
  v9 = v8 + 1;
  *(_DWORD *)(UserSessionState + 68120) = v9;
  if ( v9 >= 3 )
  {
    if ( VolumeUpDownComboSupported(v5, v4, v7) )
    {
      LOBYTE(v10) = 1;
      xxxUserBeep(494LL, 200LL, v10, v11);
      LOBYTE(v12) = 1;
      LOBYTE(v13) = 1;
      xxxDisplayDiagBlackScreenDetected(2LL, v13, v12, 0LL, 0LL);
    }
    *(_DWORD *)(UserSessionState + 68120) = 0;
  }
}
