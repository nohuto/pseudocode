/*
 * XREFs of KiKernelIstMceExit
 * Callers:
 *     <none>
 * Callees:
 *     KiKernelIstMceExitMceTailMceEnd
 */

__int64 __fastcall KiKernelIstMceExit(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int a6, __int16 a7)
{
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v13; // [rsp+18h] [rbp+8h]
  unsigned __int64 v14; // [rsp+20h] [rbp+10h]
  char v15; // [rsp+30h] [rbp+20h]

  v7 = v14;
  if ( (v14 & 1) != 0 )
  {
    if ( !_interlockedbittestandreset(MK_FP(__GS__, 45080LL), 0) )
    {
      v11 = __readcr3();
      if ( v11 == v14 )
      {
        goto LABEL_8;
      }
      v7 = v14 | 0x8000000000000000uLL;
    }
  }
  else
  {
    v8 = __readcr3();
    if ( v8 == v14 )
    {
      goto LABEL_8;
    }
  }
  __writecr3(v7);
LABEL_8:
  __writemsr(0xC0000101, v13);
  if ( (v15 & 4) != 0 )
  {
    return KiKernelIstMceExitMceTailMceEnd();
  }
  __writemsr(0x17Au, 0LL);
  return KiKernelIstMceExitMceTailMceBegin(378, 0, a3, a4, a5, a6, a7);
}
