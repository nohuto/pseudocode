/*
 * XREFs of ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x1800A8364
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800A6630 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18019EBF0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIViewFrame::_ProfferToBrowser(CDUIViewFrame *this, char a2)
{
  int v2; // eax
  unsigned __int64 v4; // rbx

  v2 = *((_DWORD *)this + 74);
  if ( a2 )
  {
    if ( !v2 )
    {
      *((_DWORD *)this + 74) = 1;
      v4 = ((unsigned __int64)this + 56) & -(__int64)(this != 0LL);
      IUnknown_ProfferService(*((_QWORD *)this + 13), &IID_IFrameManager, v4, (char *)this + 288);
      IUnknown_ProfferService(*((_QWORD *)this + 13), &SID_PerLayoutPropertyBag, v4, (char *)this + 292);
    }
  }
  else if ( v2 )
  {
    if ( *((_DWORD *)this + 72) )
      IUnknown_ProfferService(*((_QWORD *)this + 13), &IID_IFrameManager, 0LL, (char *)this + 288);
    if ( *((_DWORD *)this + 73) )
      IUnknown_ProfferService(*((_QWORD *)this + 13), &SID_PerLayoutPropertyBag, 0LL, (char *)this + 292);
    *((_DWORD *)this + 74) = 0;
  }
}
