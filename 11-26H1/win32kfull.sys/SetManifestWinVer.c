/*
 * XREFs of SetManifestWinVer
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SbGetProcessSwitchContext
 */

__int64 SetManifestWinVer()
{
  struct tagTHREADINFO *v0; // rsi
  unsigned __int16 v1; // di
  __int64 *v2; // rcx
  char *v3; // rbx
  unsigned int *v4; // rcx
  unsigned int *ProcessSwitchContext; // rax
  _QWORD *v6; // r9
  int v7; // edx
  unsigned int i; // ecx
  __int64 v9; // r10
  __int64 v10; // r8
  __int64 result; // rax
  __int64 ProcessWow64Process; // [rsp+68h] [rbp+10h]

  v0 = PtiCurrent();
  v1 = -26368;
  v2 = (__int64 *)*((_QWORD *)v0 + 57);
  if ( v2 )
  {
    v3 = 0LL;
    ProcessWow64Process = PsGetProcessWow64Process(*v2);
    v4 = ProcessWow64Process
       ? (unsigned int *)*(unsigned int *)(ProcessWow64Process + 488)
       : *(unsigned int **)(PsGetProcessPeb(**((_QWORD **)v0 + 57)) + 728);
    ProcessSwitchContext = SbGetProcessSwitchContext(v4);
    if ( ProcessSwitchContext )
    {
      v6 = ProcessSwitchContext + 12;
      v7 = 0;
      if ( ProcessSwitchContext != (unsigned int *)-48LL )
      {
        for ( i = 0; i < 5; ++i )
        {
          v9 = 32LL * i;
          v10 = *v6 - *(_QWORD *)((char *)&SbSupportedOsList + v9 + 4);
          if ( *v6 == *(_QWORD *)((char *)&SbSupportedOsList + v9 + 4) )
          {
            v10 = *((_QWORD *)ProcessSwitchContext + 7) - *(_QWORD *)((char *)&SbSupportedOsList + v9 + 12);
          }
          if ( !v10 )
          {
            v7 = 1;
            v3 = (char *)&SbSupportedOsList + v9;
            break;
          }
        }
      }
      if ( v7 )
      {
        v1 = *((_WORD *)v3 + 11) | (*((_WORD *)v3 + 10) << 8);
      }
    }
  }
  result = v1;
  *((_DWORD *)v0 + 167) = v1;
  return result;
}
