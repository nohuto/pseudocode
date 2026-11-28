/*
 * XREFs of ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z @ 0x180164DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x18016327C (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CountHandlers(CAutoPlayHandlerChooser *this, int a2, int a3)
{
  unsigned int v3; // edi
  wchar_t **v4; // r12
  unsigned int v5; // r15d
  CAutoPlayHandlerChooser *v6; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // r13
  _DWORD *v14; // rax
  AutoPlayTile *v15; // r14
  int v17; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-24h]
  struct IAutoplayHandler *v19; // [rsp+38h] [rbp-20h] BYREF
  DirectUI::Value *v20; // [rsp+40h] [rbp-18h] BYREF
  wchar_t **v21; // [rsp+48h] [rbp-10h]
  int v25; // [rsp+B8h] [rbp+60h] BYREF

  v3 = 0;
  v4 = off_1803D5960;
  v5 = 0;
  v21 = off_1803D5960;
  v18 = 0;
  v6 = this;
  do
  {
    v7 = (DirectUI::Element *)*((_QWORD *)v6 + 29);
    v8 = StrToID(*v4);
    Descendent = DirectUI::Element::FindDescendent(v7, v8);
    if ( Descendent )
    {
      v20 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v20);
      v11 = Children;
      if ( Children && (*Children & 0xFFFFFFF) != 0 )
      {
        v12 = 0LL;
        v13 = *Children & 0xFFFFFFF;
        do
        {
          if ( (*v11 & 0x10000000) != 0 )
            v14 = (_DWORD *)*((_QWORD *)v11 + 1);
          else
            v14 = v11 + 2;
          v15 = *(AutoPlayTile **)&v14[v12];
          if ( v15 )
          {
            v19 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
            AutoPlayTile::GetHandler(v15, &v19);
            if ( v19 )
            {
              v25 = 0;
              v17 = 0;
              if ( (*(int (__fastcall **)(struct IAutoplayHandler *, int *, _QWORD, int *))(*(_QWORD *)v19 + 216LL))(
                     v19,
                     &v25,
                     0LL,
                     &v17) >= 0
                && v25 == a2
                && (!a3 || v17 == 1) )
              {
                ++v3;
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
          }
          v12 += 2LL;
          --v13;
        }
        while ( v13 );
        v5 = v18;
        v4 = v21;
      }
      CValuePtr::Release(&v20);
    }
    v6 = this;
    ++v5;
    ++v4;
    v18 = v5;
    v21 = v4;
  }
  while ( v5 < 6 );
  return v3;
}
