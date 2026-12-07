/*
 * XREFs of C2Idle
 * Callers:
 *     <none>
 * Callees:
 *     IssueVerw
 *     ReadGenAddr
 *     WriteGenAddr
 */

__int64 __fastcall C2Idle(unsigned __int8 *a1, int a2)
{
  unsigned __int16 v2; // bx
  int GenAddr; // eax
  unsigned __int64 v5; // rax
  __int64 v6; // r11
  __int16 v8; // [rsp+3Ah] [rbp+12h]

  v8 = HIWORD(a2);
  v2 = a2;
  if ( _InterlockedExchange(&ProcBmRldSet, 0) == 1 )
  {
    GenAddr = ReadGenAddr((unsigned __int8 *)&dword_1400192BC);
    WriteGenAddr((unsigned __int8 *)&dword_1400192BC, GenAddr & 0xFFFFFFFD);
    if ( qword_1400192CC )
    {
      v5 = ReadGenAddr((unsigned __int8 *)&dword_1400192C8);
      WriteGenAddr((unsigned __int8 *)&dword_1400192C8, v6 & v5);
    }
  }
  if ( v2 )
  {
    __writemsr(0x48u, 0LL);
  }
  if ( v8 )
  {
    IssueVerw(v8);
  }
  ReadGenAddr(a1);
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
