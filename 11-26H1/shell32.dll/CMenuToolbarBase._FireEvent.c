/*
 * XREFs of ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z
 * Callers:
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMenuToolbarBase::_FireEvent(CMenuToolbarBase *this, unsigned __int8 a2)
{
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h]

  if ( (*((_DWORD *)this + 30) & 0x20001) == 1 )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 5) + 272LL);
    if ( v3 )
    {
      v4 = byte_180684080[3 * *(unsigned __int8 *)(v3 + 8) + a2];
      *(_BYTE *)(v3 + 8) = v4;
      if ( v4 == 10 )
      {
        KillTimer(*((HWND *)this + 2), 0x8008uLL);
        v5 = *((_QWORD *)this + 5);
        if ( (*(_BYTE *)(v5 + 336) & 0x10) != 0 )
        {
          LODWORD(v6) = 0;
          IUnknown_QueryServiceExec(
            *(_QWORD *)(v5 + 312),
            (__int64)&SID_SMenuBandChild,
            (__int64)&CLSID_MenuBand,
            20LL,
            v6,
            0LL,
            0LL);
        }
        else
        {
          (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
        }
        *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5) + 272LL) + 8LL) = 0;
      }
      else if ( v4 == 11 )
      {
        KillTimer(*((HWND *)this + 2), 0x8008uLL);
        (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 336LL))(this);
      }
    }
  }
}
