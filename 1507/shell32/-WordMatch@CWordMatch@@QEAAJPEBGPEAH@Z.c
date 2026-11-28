/*
 * XREFs of ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x180519CF0
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18051A628 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHBreakText @ 0x1804FED14 (SHBreakText.c)
 */

__int64 __fastcall CWordMatch::WordMatch(CWordMatch *this, const unsigned __int16 *a2, int *a3)
{
  __int64 v5; // rax
  const struct _GUID *v6; // rcx
  __int64 result; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v8[1] = a2;
  v9 = 0LL;
  v8[0] = CWordMatch::s_FillTextBuffer;
  v5 = -1LL;
  *((_DWORD *)this + 136) = 0;
  do
    ++v5;
  while ( a2[v5] );
  v6 = (const struct _GUID *)*((unsigned int *)this + 138);
  LODWORD(v9) = v5;
  result = SHBreakText(v6, (__int64)v8, (__int64)this);
  *a3 = *((_DWORD *)this + 136);
  return result;
}
