/*
 * XREFs of ?OnModeChangeDone@CFindTileInStartBehavior@CTileController@@QEAAXXZ @ 0x18058D9D8
 * Callers:
 *     ?OnModeChangeDone@CTileController@@UEAAXXZ @ 0x18058DBC0 (-OnModeChangeDone@CTileController@@UEAAXXZ.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$SetHandler@V_lambda_542abf4f53ec4fce9abcc14dcd1715a7_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_542abf4f53ec4fce9abcc14dcd1715a7_@@@Z @ 0x18058A7A4 (--$SetHandler@V_lambda_542abf4f53ec4fce9abcc14dcd1715a7_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

void __fastcall CTileController::CFindTileInStartBehavior::OnModeChangeDone(
        CTileController::CFindTileInStartBehavior *this)
{
  __int64 v2; // rdi
  int v3; // xmm6_4
  int v4; // eax
  int v5; // xmm1_4
  unsigned int v6; // r14d
  __int64 v7; // r8
  __int64 v8; // rdx
  _DWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  _DWORD v12[6]; // [rsp+20h] [rbp-40h] BYREF
  void (__fastcall *v13)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-28h]
  char *v14; // [rsp+40h] [rbp-20h]
  unsigned int v15; // [rsp+80h] [rbp+20h] BYREF
  CTileController::CFindTileInStartBehavior *v16; // [rsp+88h] [rbp+28h] BYREF

  if ( *((_BYTE *)this + 40) && (v2 = *((_QWORD *)this + 2)) != 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, unsigned int *))(*(_QWORD *)v2 + 40LL))(
           *((_QWORD *)this + 2),
           1LL,
           &v15) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 120LL))(*((_QWORD *)this + 1), v15);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_Pin_To_Start_Stop, v15);
      if ( !*((_QWORD *)this + 6) )
      {
        v16 = this;
        DirectUI::SimpleTimer::SetHandler<_lambda_542abf4f53ec4fce9abcc14dcd1715a7_>((__int64)this + 48, &v16);
        v3 = *((_DWORD *)this + 16);
        DirectUI::SimpleTimer::Stop((CTileController::CFindTileInStartBehavior *)((char *)this + 48));
        v4 = *((_DWORD *)this + 17);
        v5 = *((_DWORD *)this + 16);
        v12[5] = -1;
        v12[4] = v4;
        v13 = DirectUI::SimpleTimer::s_ActionCallback;
        v12[1] = v3;
        v12[2] = 0;
        v12[3] = v5;
        v12[0] = 40;
        v14 = (char *)this + 48;
        *((_QWORD *)this + 6) = CreateAction(v12);
      }
    }
    *((_BYTE *)this + 40) = 0;
  }
  else
  {
    v6 = *((_DWORD *)this + 11);
    if ( v6 == -1 )
    {
      v9 = (_DWORD *)*((_QWORD *)this + 3);
      if ( v9 && *v9 )
      {
        v10 = *((_QWORD *)this + 4);
        if ( v10 )
          CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v10);
        v11 = *((_QWORD *)this + 3);
        if ( v11 )
          CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v11);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 120LL))(*((_QWORD *)this + 1), v6);
      LOBYTE(v7) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)this + 280LL))(
        *(_QWORD *)this,
        *((unsigned int *)this + 11),
        v7);
      LOBYTE(v8) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)this + 312LL))(*(_QWORD *)this, v8);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_Find_In_Start_Stop, *((_DWORD *)this + 11));
      *((_DWORD *)this + 11) = -1;
    }
  }
}
