/*
 * XREFs of ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 * Callees:
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromNewHandlerList(
        CAutoplayDialog *this,
        struct IAutoplayHandlerList *a2)
{
  int Instance; // ebx
  int v5; // eax
  struct IAutoplayHandler *ppv; // [rsp+60h] [rbp+30h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp+38h] BYREF

  CAutoPlayHandlerChooser::RemoveAllGroups(this);
  hMem = 0LL;
  Instance = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26B1u, (WCHAR *)&hMem);
  if ( Instance >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_AutoplayHandler,
                 0LL,
                 3u,
                 &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   *((_QWORD *)this + 43));
      if ( Instance >= 0 )
      {
        v5 = *((_QWORD *)this + 51)
           ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv)
           : (*(unsigned __int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 128LL))(
               ppv,
               *((_QWORD *)this + 2));
        Instance = v5;
        if ( v5 >= 0 )
        {
          Instance = CAutoPlayHandlerChooser::AddHandlerToNewGroup((__int64)this, ppv, (__int64)hMem, 1);
        }
      }
    }
    LocalFree(hMem);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( Instance >= 0 )
    {
      Instance = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26B2u, (WCHAR *)&hMem);
      if ( Instance >= 0 )
      {
        Instance = CAutoPlayHandlerChooser::AddHandlerGroup((__int64)this, (__int64 *)a2, (__int64)hMem, 2);
        LocalFree(hMem);
      }
    }
  }
  return (unsigned int)Instance;
}
