/*
 * XREFs of SepSecureBootBuildRules
 * Callers:
 *     SeSecureBootRegisterPolicy
 * Callees:
 *     <none>
 */

__int64 SepSecureBootBuildRules()
{
  unsigned int v0; // ecx
  unsigned int v1; // r9d
  char *v2; // r10
  int v3; // r8d
  __int64 v4; // rax

  v0 = *((unsigned __int16 *)qword_140E68268 + 18);
  if ( (_WORD)v0 )
  {
    v1 = 0;
    v2 = (char *)qword_140E68268 + *((unsigned int *)qword_140E68268 + 10) + 60;
    qword_140E68250 = (__int64)v2;
    v3 = dword_140E68248;
    do
    {
      v4 = v1++;
      v3 |= 1 << (HIBYTE(*(_DWORD *)&v2[12 * v4 + 4]) & 0xF);
    }
    while ( v1 < v0 );
    dword_140E68248 = v3;
  }
  if ( *((_WORD *)qword_140E68268 + 19) )
  {
    qword_140E68258 = (__int64)qword_140E68268 + *((unsigned int *)qword_140E68268 + 11) + 60;
  }
  return 0LL;
}
