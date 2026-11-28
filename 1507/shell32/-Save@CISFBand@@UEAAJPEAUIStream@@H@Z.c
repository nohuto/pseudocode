/*
 * XREFs of ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x180537AC0
 * Callers:
 *     ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z @ 0x180535F40 (-Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18051270C (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?SaveIsfToStream@@YAJPEAUIShellFolder@@PEAUIStream@@@Z @ 0x180537CAC (-SaveIsfToStream@@YAJPEAUIShellFolder@@PEAUIStream@@@Z.c)
 *     ?SavePidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180541D70 (-SavePidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __fastcall CISFBand::Save(CISFBand *this, struct IStream *a2)
{
  bool v3; // zf
  int v5; // ecx
  unsigned int v6; // r9d
  int v7; // edx
  int v8; // eax
  struct IStreamVtbl *lpVtbl; // rax
  int result; // eax
  __int16 v11; // cx
  struct _DPA *v12; // rdx
  _DWORD v13[8]; // [rsp+20h] [rbp-30h] BYREF

  v3 = *((_QWORD *)this + 34) == 0LL;
  memset((char *)v13 + 2, 0, 26);
  v5 = 0;
  if ( !v3 )
  {
    v5 = 8;
    v13[1] = 8;
  }
  if ( *((_QWORD *)this + 35) && (*((_DWORD *)this + 108) & 0x20000) == 0 )
  {
    v5 |= 1u;
    v13[1] = v5;
  }
  v6 = *((_DWORD *)this + 108);
  if ( (v6 & 0x400) != 0 && (*((_QWORD *)this + 43) || *((_QWORD *)this + 42)) )
  {
    v5 |= 0x100u;
    v13[1] = v5;
  }
  if ( (v6 & 1) != 0 )
  {
    v5 |= 2u;
    v13[1] = v5;
  }
  if ( (v6 & 0x100) != 0 )
  {
    v5 |= 0x40u;
    v13[1] = v5;
  }
  v7 = *((_DWORD *)this + 118);
  if ( (v7 & 8) != 0 )
  {
    v5 |= 0x80u;
    v13[1] = v5;
  }
  if ( (v7 & 0x80u) != 0 )
  {
    v5 |= 0x400u;
    v13[1] = v5;
  }
  if ( (v6 & 0x800) != 0 )
  {
    v5 |= 0x800u;
    v13[1] = v5;
  }
  if ( (v7 & 0x200) != 0 )
  {
    v5 |= 0x1000u;
    v13[1] = v5;
  }
  if ( (v7 & 0x20) != 0 )
  {
    v5 |= 0x200u;
    v8 = *((_DWORD *)this + 122);
    v13[1] = v5;
    v13[4] = v8;
  }
  if ( (v7 & 0x40) != 0 )
  {
    *(_QWORD *)&v13[5] = *(_QWORD *)((char *)this + 492);
    v13[1] = v5 | 0x2000;
  }
  v13[2] = *((_DWORD *)this + 125);
  lpVtbl = a2->lpVtbl;
  v13[0] = 1835042;
  LOWORD(v13[3]) = (v6 >> 27) & 3;
  result = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, __int64, _QWORD))lpVtbl->Write)(a2, v13, 28LL, 0LL);
  if ( result >= 0 )
  {
    v11 = v13[1];
    if ( (v13[1] & 8) != 0 )
    {
      result = SavePidlAsLink(*((struct IUnknown **)this - 3), a2, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 34));
      v11 = v13[1];
    }
    if ( result >= 0 )
    {
      if ( (v11 & 1) != 0 )
      {
        result = SaveIsfToStream(*((struct IShellFolder **)this + 35), a2);
        v11 = v13[1];
      }
      if ( result >= 0 && (v11 & 0x100) != 0 )
      {
        v12 = (struct _DPA *)*((_QWORD *)this + 43);
        if ( !v12 )
          v12 = (struct _DPA *)*((_QWORD *)this + 42);
        return OrderList_SaveToStream(a2, v12, *((struct IShellFolder **)this + 35));
      }
    }
  }
  return result;
}
