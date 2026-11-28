/*
 * XREFs of ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800094A4
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180009800 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 * Callees:
 *     ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180005BA8 (-s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x1801B68D8 (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 */

void __fastcall CRawInputProvider::_RegisterDigitizerRawInput(IUnknown *this, char a2)
{
  HWND v4; // rax
  const struct _GUID *v5; // rcx
  IUnknown **v6; // r14
  IUnknown_vtbl *v7; // r15
  RAWINPUTDEVICE pRawInputDevices; // [rsp+30h] [rbp-28h] BYREF

  if ( LOBYTE(this[17].__vftable) != a2 )
  {
    v4 = a2 ? (HWND)this[18].__vftable : 0LL;
    pRawInputDevices.dwFlags = ((unsigned __int8)-(a2 != 0) + 1) | 0x20;
    *(_DWORD *)&pRawInputDevices.usUsagePage = 13;
    pRawInputDevices.hwndTarget = v4;
    if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
    {
      if ( a2 )
      {
        v6 = (IUnknown **)&this[16];
        v7 = this[16].__vftable;
        if ( v7 )
        {
          *v6 = 0LL;
          (*((void (__fastcall **)(IUnknown_vtbl *))v7->QueryInterface + 2))(v7);
        }
        if ( (int)CRawTouchProcessor::s_CreateInstance(v5, (void **)&this[16].__vftable) < 0 )
        {
          CRawInputProvider::_RegisterForUsage((CRawInputProvider *)this, 0xDu, 0, 0x20u, 0);
        }
        else
        {
          IUnknown_SetSite(*v6, this);
          LOBYTE(this[17].__vftable) = a2;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&this[16]);
        LOBYTE(this[17].__vftable) = 0;
      }
    }
  }
}
