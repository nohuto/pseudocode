/*
 * XREFs of SepSddlGetSidForString
 * Callers:
 *     SepSddlGetAclForString
 * Callees:
 *     _wcsnicmp_0
 */

__int64 __fastcall SepSddlGetSidForString(wchar_t *Str1, _QWORD *a2, _QWORD *a3)
{
  __int64 i; // rbx
  bool v7; // zf
  __int64 v8; // rax

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 0xE )
    {
      *a2 = 0LL;
      return 3221225587LL;
    }
    if ( !wcsnicmp_0(Str1, (const wchar_t *)&unk_140169200 + 12 * i + 6, *((unsigned int *)&unk_140169200 + 6 * i + 5)) )
    {
      break;
    }
  }
  v7 = *((_DWORD *)&unk_140169200 + 6 * i + 2) == 1;
  *a3 = &Str1[*((unsigned int *)&unk_140169200 + 6 * i + 5)];
  if ( !v7 || IoIsWdmVersionAvailable(1u, 0x20u) )
  {
    _mm_lfence();
    v8 = *(__int64 *)((char *)&SeExports->SeCreateTokenPrivilege + *((_QWORD *)&unk_140169200 + 3 * i));
  }
  else
  {
    v8 = 0LL;
  }
  *a2 = v8;
  return 0LL;
}
