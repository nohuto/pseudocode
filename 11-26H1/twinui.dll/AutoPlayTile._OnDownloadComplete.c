/*
 * XREFs of ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ
 * Callers:
 *     ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z
 * Callees:
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AutoPlayTile::_OnDownloadComplete(CAutoPlayHandlerChooser **this)
{
  int v2; // ebx
  CAutoPlayHandlerChooser *v3; // rbx
  bool v4; // zf
  CAutoPlayHandlerChooser *v5; // rax
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF
  CAutoPlayHandlerChooser *v12; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv);
  if ( v2 >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, CAutoPlayHandlerChooser *))(*(_QWORD *)ppv + 24LL))(ppv, this[53]) < 0 )
    {
      v2 = AutoPlayTile::_OnDownloadError(this, 0x26BFu);
    }
    else
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, CAutoPlayHandlerChooser *))(*(_QWORD *)ppv + 128LL))(ppv, this[52]);
      if ( v2 >= 0 )
      {
        v3 = (CAutoPlayHandlerChooser *)ppv;
        if ( this[48] != ppv )
        {
          v12 = (CAutoPlayHandlerChooser *)ppv;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
          v12 = this[48];
          this[48] = v3;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        }
        v2 = AutoPlayTile::_Init((AutoPlayTile *)this, this[48], 0LL);
        if ( v2 >= 0 )
        {
          v4 = *((_DWORD *)this + 99) == 0;
          v5 = this[51];
          *((_DWORD *)this + 98) = 0;
          if ( v4 )
          {
            *((_DWORD *)v5 + 38) = 1;
            v6 = StrToID((__int64)L"eProgress");
            Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
            if ( Descendent )
            {
              DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
            }
            v8 = StrToID((__int64)L"eProvider");
            v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
            if ( v9 )
            {
              DirectUI::Element::SetLayoutPos(v9, 1LL);
            }
          }
          else
          {
            CAutoPlayHandlerChooser::SelectTile(v5, (struct AutoPlayTile *)this);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
