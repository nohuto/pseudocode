/*
 * XREFs of ?_IsNewLayout@CDUIViewFrame@@AEAAHPEBGPEAI@Z @ 0x180068ABC
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180067FD0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     _CalculateHashKey @ 0x1800AACD8 (_CalculateHashKey.c)
 */

__int64 __fastcall CDUIViewFrame::_IsNewLayout(CDUIViewFrame *this, const unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v5; // edi
  unsigned int v6; // eax

  v5 = 0;
  v6 = CalculateHashKey(a2, 0LL);
  if ( v6 != *((_DWORD *)this + 73) )
  {
    v5 = 1;
    if ( a3 )
      *a3 = v6;
  }
  return v5;
}
