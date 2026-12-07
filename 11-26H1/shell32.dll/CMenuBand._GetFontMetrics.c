/*
 * XREFs of ?_GetFontMetrics@CMenuBand@@AEAAXXZ
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMenuBand::_GetFontMetrics(CMenuBand *this)
{
  CMenuBandMetrics **v1; // rbx
  CMenuBandMetrics *v2; // rax
  __int64 v4; // rcx
  HWND v5; // rdx
  CMenuBandMetrics *v6; // rdx
  CMenuBandMetrics *v7; // rdx
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-50h]
  VARIANTARG pvarg; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v13; // [rsp+60h] [rbp-10h] BYREF

  v1 = (CMenuBandMetrics **)((char *)this + 280);
  v2 = (CMenuBandMetrics *)*((_QWORD *)this + 35);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    if ( v2 )
    {
      goto LABEL_6;
    }
    v2 = (CMenuBandMetrics *)operator new(0x78uLL);
    v13 = (unsigned __int64)v2;
    if ( v2 )
    {
      *((_DWORD *)v2 + 29) = 1;
      *(_QWORD *)v2 = &CMenuBandMetrics::`vftable';
    }
    *v1 = v2;
    if ( v2 )
    {
LABEL_6:
      v4 = *((_QWORD *)this + 27);
      if ( v4 )
      {
        v5 = *(HWND *)(v4 + 16);
        if ( v5 )
        {
          CMenuBandMetrics::Init(v2, v5);
          v6 = *v1;
          LODWORD(v13) = 0;
          LODWORD(v12) = 0;
          LODWORD(v13) = *((_DWORD *)v6 + 22);
          LODWORD(v12) = *((_DWORD *)v6 + 24);
          if ( !(unsigned int)CMenuBand::_CallCB(this, 0x38u, (__int64)&v13, (__int64)&v12) )
          {
            v7 = *v1;
            v8 = v12;
            *((_DWORD *)v7 + 22) = v13;
            *((_DWORD *)v7 + 24) = v8;
          }
        }
      }
    }
  }
  else if ( !v2 )
  {
    v9 = *((_QWORD *)this + 1);
    LODWORD(v10) = 0;
    memset(&pvarg, 0, sizeof(pvarg));
    if ( (int)IUnknown_QueryServiceExec(
                v9,
                (__int64)&SID_SMenuBandTop,
                (__int64)&CLSID_MenuBand,
                1LL,
                v10,
                0LL,
                (__int64)&pvarg) >= 0 )
    {
      if ( pvarg.vt == 13 && pvarg.llVal )
      {
        (**(void (__fastcall ***)(LONGLONG, _QWORD *, CMenuBandMetrics **))pvarg.llVal)(
          pvarg.llVal,
          qword_180683D28,
          v1);
      }
      VariantClear(&pvarg);
    }
  }
}
