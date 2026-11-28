/*
 * XREFs of ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18017AC60
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18017AA00 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x18017AD40 (-Release@CPreviewHost@@UEAAKXZ.c)
 *     ?_CreateMsgWindow@CPreviewHost@@AEAAJXZ @ 0x18017AD84 (-_CreateMsgWindow@CPreviewHost@@AEAAJXZ.c)
 *     ?QueryInterface@CPreviewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017AE90 (-QueryInterface@CPreviewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPreviewHost::CreateInstance(
        IUnknown *a1,
        IUnknown *a2,
        IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  int MsgWindow; // edi
  IUnknown **v9; // rax
  IUnknown **v10; // rbx
  HDPA v12; // rax

  MsgWindow = -2147024882;
  *a5 = 0LL;
  v9 = (IUnknown **)operator new(0x50uLL);
  v10 = v9;
  if ( v9 )
  {
    *v9 = (IUnknown *)&CPreviewHost::`vftable'{for `IPreviewHost'};
    v9[1] = (IUnknown *)&CPreviewHost::`vftable'{for `IPreviewHost2'};
    *((_DWORD *)v9 + 4) = 1;
    v9[5] = (IUnknown *)1;
    v9[7] = 0LL;
    v12 = DPA_Create(4);
    v10[7] = (IUnknown *)v12;
    if ( v12 )
    {
      MsgWindow = CPreviewHost::_CreateMsgWindow((CPreviewHost *)v10);
      if ( MsgWindow >= 0 )
      {
        IUnknown_Set(v10 + 4, a3);
        v10[3] = a1;
        v10[9] = a2;
        MsgWindow = CPreviewHost::QueryInterface((CPreviewHost *)v10, &GUID_5d29f8fa_be60_4b5f_a8e4_8532cbc7db69, a5);
      }
    }
    CPreviewHost::Release((CPreviewHost *)v10);
  }
  return (unsigned int)MsgWindow;
}
