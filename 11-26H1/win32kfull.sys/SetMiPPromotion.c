/*
 * XREFs of SetMiPPromotion
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     NtUserAutoPromoteMouseInPointer
 *     NtUserConvertPrimaryPointerToMouseDrag
 *     xxxDefPointerProc
 * Callees:
 *     ?SetMiPWakeBit@@YAXPEAUtagTHREADINFO@@@Z
 */

unsigned __int64 __fastcall SetMiPPromotion(struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 result; // rax
  int v5; // edi
  unsigned int *v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // ecx

  result = *((_QWORD *)a1 + 192);
  v5 = a2;
  if ( result )
  {
    if ( (*(_DWORD *)result & 4) == 0 )
    {
      SetMiPWakeBit(a1, a2, a3, a4);
    }
    if ( ((v5 - 578) & 0xFFFFFFFB) != 0 )
    {
      result = (unsigned int)(v5 - 577);
      if ( (unsigned int)result <= 3 || (result = (unsigned int)(v5 - 581), (unsigned int)result <= 0x12) )
      {
        v7 = (unsigned int *)*((_QWORD *)a1 + 192);
        v8 = *v7;
        if ( (v7[9] & 0x1F0) != 0 )
        {
          v9 = v8 & 0xFFFFFFFD;
        }
        else
        {
          v9 = v8 | 2;
        }
        *v7 = v9;
      }
    }
    else
    {
      **((_DWORD **)a1 + 192) |= 4u;
      **((_DWORD **)a1 + 192) &= ~0x10u;
      result = *((_QWORD *)a1 + 192);
      *(_DWORD *)result &= ~2u;
    }
  }
  return result;
}
