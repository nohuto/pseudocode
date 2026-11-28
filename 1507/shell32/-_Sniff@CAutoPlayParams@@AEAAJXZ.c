/*
 * XREFs of ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802704A4
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18026CAF8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z @ 0x18000AF00 (-DestroyCallback@-$CDPA@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180035C84 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18026EA4C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18026F318 (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x180270608 (-_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoPlayParams::_Sniff(CAutoPlayParams *this)
{
  unsigned int v1; // ebp
  HDPA *v3; // rbx
  const unsigned __int16 *v4; // r8
  HDPA v5; // rax
  bool v6; // zf
  __int64 v7; // rax
  int i; // edi
  _DWORD *v9; // rax
  const unsigned __int16 *Ptr; // rax

  v1 = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoPlay_Sniff_Start);
  if ( !*((_DWORD *)this + 4) && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
  {
    v3 = (HDPA *)((char *)this + 88);
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 11, 8)
      && CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 12, 8) )
    {
      CAutoPlayParams::_ParseIntent(this, *((PCWSTR *)this + 3), v4);
      v5 = *v3;
      if ( *v3 )
        LODWORD(v5) = *(_DWORD *)v5;
      if ( (_DWORD)v5 )
      {
        for ( i = 0; ; ++i )
        {
          v9 = *v3;
          if ( *v3 )
            LODWORD(v9) = *v9;
          if ( i >= (int)v9 )
            break;
          Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(*v3, i);
          v1 = CAutoPlayParams::_SniffPath(this, Ptr);
        }
      }
      else
      {
        v1 = CAutoPlayParams::_SniffPath(this, *((const unsigned __int16 **)this + 3));
      }
    }
    CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
      (struct _DPA **)this + 11,
      (int (__stdcall *)(void *, void *))DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
    CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
      (struct _DPA **)this + 12,
      (int (__stdcall *)(void *, void *))DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
  }
  v6 = (unsigned int)CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x40000000) == 0;
  v7 = **((_QWORD **)this + 7);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD))(v7 + 80))(*((_QWORD *)this + 7));
  else
    (*(void (__fastcall **)(_QWORD, _QWORD))(v7 + 72))(*((_QWORD *)this + 7), *((unsigned int *)this + 4));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoPlay_Sniff_Stop);
  return v1;
}
