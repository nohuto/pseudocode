/*
 * XREFs of ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z @ 0x1800C14E0
 * Callers:
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x1800C145C (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x18016327C (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAutoPlayHandlerChooser::_CountHandlerTypes(
        CAutoPlayHandlerChooser *this,
        unsigned int *a2,
        unsigned int *a3)
{
  DirectUI::Value *v3; // r14
  wchar_t **v4; // r15
  CAutoPlayHandlerChooser *v7; // rax
  unsigned int i; // edi
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v13; // rbx
  _QWORD *v14; // rdx
  DirectUI::Value *v15; // rsi
  _QWORD *v16; // rax
  __int64 v17; // [rsp+30h] [rbp-18h]
  DirectUI::Value *v18[2]; // [rsp+38h] [rbp-10h] BYREF
  int v20; // [rsp+98h] [rbp+50h] BYREF
  int v21; // [rsp+A0h] [rbp+58h] BYREF
  struct IAutoplayHandler *v22; // [rsp+A8h] [rbp+60h] BYREF

  v3 = 0LL;
  v4 = off_1803D5960;
  *a2 = 0;
  *a3 = 0;
  v7 = this;
  for ( i = 0; i < 6; ++i )
  {
    v9 = (DirectUI::Element *)*((_QWORD *)v7 + 29);
    v10 = StrToID(*v4);
    Descendent = DirectUI::Element::FindDescendent(v9, v10);
    if ( Descendent )
    {
      v18[0] = v3;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, v18);
      v13 = Children;
      if ( Children && (*Children & 0xFFFFFFF) != 0 )
      {
        v14 = Children + 2;
        v15 = v3;
        v17 = *Children & 0xFFFFFFF;
        do
        {
          if ( (*v13 & 0x10000000) != 0 )
            v16 = (_QWORD *)*v14;
          else
            v16 = v14;
          v3 = *(DirectUI::Value **)((char *)v16 + (_QWORD)v15);
          if ( v3 )
          {
            v22 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
            AutoPlayTile::GetHandler(v3, &v22);
            v3 = 0LL;
            if ( v22 )
            {
              v20 = 0;
              v21 = 0;
              if ( (*(int (__fastcall **)(struct IAutoplayHandler *, int *, int *, _QWORD))(*(_QWORD *)v22 + 216LL))(
                     v22,
                     &v20,
                     &v21,
                     0LL) >= 0 )
              {
                if ( v20 )
                  ++*a2;
                if ( v21 )
                  ++*a3;
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
            v14 = v13 + 2;
          }
          v15 = (DirectUI::Value *)((char *)v15 + 8);
          --v17;
        }
        while ( v17 );
      }
      CValuePtr::Release(v18);
    }
    v7 = this;
    ++v4;
  }
}
