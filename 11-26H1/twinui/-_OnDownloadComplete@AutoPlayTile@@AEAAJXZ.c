/*
 * XREFs of ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x180165078
 * Callers:
 *     ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z @ 0x180163610 (-OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x18009145C (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x180163BAC (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z @ 0x180165248 (-_OnDownloadError@AutoPlayTile@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AutoPlayTile::_OnDownloadComplete(struct IAutoplayHandler **this)
{
  int v2; // ebx
  struct IAutoplayHandler *v3; // rbx
  bool v4; // zf
  CAutoPlayHandlerChooser *v5; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF
  struct IAutoplayHandler *v12; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv);
  if ( v2 >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, struct IAutoplayHandler *))(*(_QWORD *)ppv + 24LL))(ppv, this[53]) < 0 )
    {
      v2 = AutoPlayTile::_OnDownloadError((AutoPlayTile *)this, 9919);
    }
    else
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, struct IAutoplayHandler *))(*(_QWORD *)ppv + 128LL))(ppv, this[52]);
      if ( v2 >= 0 )
      {
        v3 = (struct IAutoplayHandler *)ppv;
        if ( this[48] != ppv )
        {
          v12 = (struct IAutoplayHandler *)ppv;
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
            v6 = StrToID(L"eProgress");
            Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
            if ( Descendent )
              DirectUI::Element::SetLayoutPos(Descendent, -3);
            v8 = StrToID(L"eProvider");
            v9 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
            if ( v9 )
              DirectUI::Element::SetLayoutPos(v9, 1);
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
