/*
 * XREFs of PfSnIsHostingApplication
 * Callers:
 *     PfSnBeginAppLaunch
 *     PfSnCalculateScenarioNameAndHash
 * Callees:
 *     PfLockSharedAcquire
 *     PfLockSharedRelease
 *     wcsstr
 */

char __fastcall PfSnIsHostingApplication(wchar_t *SubStr)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  char v4; // si
  wchar_t *v5; // rbx
  const wchar_t *i; // rcx
  wchar_t *v7; // rax
  wchar_t *v9; // rdx

  v1 = -1LL;
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( SubStr[v3] );
  v4 = 0;
  PfLockSharedAcquire((struct _KTHREAD *)&qword_140E67448);
  do
  {
    ++v1;
  }
  while ( word_140E67340[v1] );
  v5 = &word_140E67340[v1];
  for ( i = word_140E67340; ; i = v7 + 1 )
  {
    v7 = wcsstr(i, SubStr);
    if ( !v7 || v7 < word_140E67340 || v7 >= v5 )
    {
      break;
    }
    if ( v7 == word_140E67340 || *(v7 - 1) == 44 )
    {
      v9 = &v7[(unsigned int)v3];
      if ( v9 == v5 || *v9 == 44 )
      {
        v4 = 1;
        break;
      }
    }
  }
  PfLockSharedRelease((volatile signed __int64 *)&qword_140E67448);
  return v4;
}
