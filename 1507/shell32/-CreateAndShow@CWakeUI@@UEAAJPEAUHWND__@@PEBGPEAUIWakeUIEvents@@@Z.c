/*
 * XREFs of ?CreateAndShow@CWakeUI@@UEAAJPEAUHWND__@@PEBGPEAUIWakeUIEvents@@@Z @ 0x180467F60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ @ 0x1804688BC (-_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ.c)
 *     ?_CreateFlyout@CWakeUI@@AEAAJXZ @ 0x180468AF8 (-_CreateFlyout@CWakeUI@@AEAAJXZ.c)
 *     ?_CreateParser@CWakeUI@@AEAAJXZ @ 0x180468BB8 (-_CreateParser@CWakeUI@@AEAAJXZ.c)
 */

__int64 __fastcall CWakeUI::CreateAndShow(CWakeUI *this, HWND a2, const unsigned __int16 *a3, struct IWakeUIEvents *a4)
{
  const WCHAR *v4; // rsi
  int inited; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-18h]

  *((_QWORD *)this + 3) = a4;
  v4 = a3;
  *((_QWORD *)this + 2) = a2;
  LOBYTE(v11) = 1;
  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, a3);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited < 0 )
      UnInitProcessPriv(&_ImageBase);
    else
      *((_BYTE *)this + 32) = 1;
  }
  if ( inited >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 8));
    v9 = -1LL;
    do
      ++v9;
    while ( v4[v9] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v4, v9, v11, (char **)this + 8);
    if ( inited >= 0 )
    {
      inited = CWakeUI::_CreateParser(this);
      if ( inited >= 0 )
      {
        inited = CWakeUI::_CreateFlyout(this);
        if ( inited >= 0 )
        {
          inited = CWakeUI::_CreateAndSetFlyoutContent(this);
          if ( inited >= 0 )
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 272LL))(*((_QWORD *)this + 9));
        }
      }
    }
  }
  return (unsigned int)inited;
}
