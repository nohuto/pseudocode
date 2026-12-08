/*
 * XREFs of C3Idle
 * Callers:
 *     <none>
 * Callees:
 *     IssueVerw
 *     ReadGenAddr
 *     WriteGenAddr
 */

__int64 __fastcall C3Idle(unsigned __int8 *a1, int a2)
{
  unsigned __int16 v2; // bx
  unsigned int GenAddr; // eax
  unsigned int v5; // eax
  unsigned __int64 v6; // rdi
  __int16 v8; // [rsp+5Ah] [rbp+12h]

  v8 = HIWORD(a2);
  v2 = a2;
  _InterlockedExchange(&ProcBmRldSet, 1);
  GenAddr = ReadGenAddr((unsigned __int8 *)&dword_1400192BC);
  WriteGenAddr((unsigned __int8 *)&dword_1400192BC, GenAddr | 2LL);
  if ( qword_1400192CC )
  {
    v5 = ReadGenAddr((unsigned __int8 *)&dword_1400192C8);
    WriteGenAddr((unsigned __int8 *)&dword_1400192C8, v5 | 2LL);
  }
  v6 = (unsigned int)ReadGenAddr((unsigned __int8 *)&dword_1400192D4);
  WriteGenAddr((unsigned __int8 *)&dword_1400192D4, v6 | 1);
  if ( v2 )
  {
    __writemsr(0x48u, 0LL);
  }
  if ( v8 )
  {
    IssueVerw(v8);
  }
  ReadGenAddr(a1);
  WriteGenAddr((unsigned __int8 *)&dword_1400192D4, v6);
  if ( v2 )
  {
    __writemsr(0x48u, v2);
  }
  else
  {
    _mm_lfence();
  }
  return 0LL;
}
