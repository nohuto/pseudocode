/*
 * XREFs of XmEmulateStream
 * Callers:
 *     XmEmulateInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _setjmp
 *     XmGetCodeByte
 */

__int64 __fastcall XmEmulateStream(__int64 a1, __int16 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned int v4; // edx
  unsigned __int8 CodeByte; // al
  __int16 v7; // cx

  dword_140E10F58 = *(_DWORD *)a4;
  dword_140E10F5C = *(_DWORD *)(a4 + 4);
  dword_140E10F60 = *(_DWORD *)(a4 + 8);
  dword_140E10F64 = *(_DWORD *)(a4 + 12);
  dword_140E10F6C = *(_DWORD *)(a4 + 16);
  dword_140E10F70 = *(_DWORD *)(a4 + 20);
  dword_140E10F74 = *(_DWORD *)(a4 + 24);
  word_140E10F7E = *(_WORD *)(a4 + 28);
  word_140E10F78 = *(_WORD *)(a4 + 30);
  word_140E10F7A = a2;
  dword_140E10F54 = a3;
  v4 = setjmp(Buf);
  for ( XmStatus = v4; !XmStatus; v4 = XmStatus )
  {
    *((_DWORD *)&XmContext + 29) = 3;
    *((_QWORD *)&XmContext + 17) = 0LL;
    XmContext = XmOpcodeControlTable1;
    do
    {
      CodeByte = XmGetCodeByte((__int64)&XmContext);
      *((_DWORD *)&XmContext + 28) = CodeByte;
      v7 = *(_WORD *)(XmContext + 2LL * CodeByte);
      *((_WORD *)&XmContext + 40) = v7;
      *((_DWORD *)&XmContext + 31) = (unsigned __int8)v7;
    }
    while ( !(unsigned int)guard_dispatch_icall_no_overrides((__int64)&XmContext) );
    guard_dispatch_icall_no_overrides((__int64)&XmContext);
  }
  *(_DWORD *)a4 = *((_DWORD *)&XmContext + 6);
  *(_DWORD *)(a4 + 4) = *((_DWORD *)&XmContext + 7);
  *(_DWORD *)(a4 + 8) = *((_DWORD *)&XmContext + 8);
  *(_DWORD *)(a4 + 12) = *((_DWORD *)&XmContext + 9);
  *(_DWORD *)(a4 + 16) = *((_DWORD *)&XmContext + 11);
  *(_DWORD *)(a4 + 20) = *((_DWORD *)&XmContext + 12);
  *(_DWORD *)(a4 + 24) = *((_DWORD *)&XmContext + 13);
  return v4;
}
