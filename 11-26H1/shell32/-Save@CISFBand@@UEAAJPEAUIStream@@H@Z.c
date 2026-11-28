/*
 * XREFs of ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x18055A170
 * Callers:
 *     ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z @ 0x18055CC30 (-Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180559C90 (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?SaveIsfToStream@@YAJPEAUIShellFolder@@PEAUIStream@@@Z @ 0x18055A354 (-SaveIsfToStream@@YAJPEAUIShellFolder@@PEAUIStream@@@Z.c)
 *     ?SavePidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180564B58 (-SavePidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CISFBand::Save(CISFBand *this, struct IStream *a2)
{
  __int64 v2; // rax
  int v4; // edx
  bool v6; // zf
  unsigned int v7; // r9d
  int v8; // ecx
  int v9; // eax
  struct IStreamVtbl *lpVtbl; // rax
  int result; // eax
  __int16 v12; // cx
  struct _DPA *v13; // rdx
  _BYTE v14[28]; // [rsp+30h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 35);
  *(_OWORD *)v14 = 0LL;
  v4 = 0;
  if ( v2 )
    v4 = 8;
  v6 = *((_QWORD *)this + 36) == 0LL;
  *(_DWORD *)&v14[4] = v4;
  *(_OWORD *)&v14[12] = 0LL;
  if ( !v6 && (*((_DWORD *)this + 110) & 0x20000) == 0 )
  {
    v4 = v2 != 0 ? 9 : 1;
    *(_DWORD *)&v14[4] = v4;
  }
  v7 = *((_DWORD *)this + 110);
  if ( (v7 & 0x400) != 0 && (*((_QWORD *)this + 44) || *((_QWORD *)this + 43)) )
  {
    v4 |= 0x100u;
    *(_DWORD *)&v14[4] = v4;
  }
  if ( (v7 & 1) != 0 )
  {
    v4 |= 2u;
    *(_DWORD *)&v14[4] = v4;
  }
  if ( (v7 & 0x100) != 0 )
  {
    v4 |= 0x40u;
    *(_DWORD *)&v14[4] = v4;
  }
  v8 = *((_DWORD *)this + 120);
  if ( (v8 & 8) != 0 )
  {
    v4 |= 0x80u;
    *(_DWORD *)&v14[4] = v4;
  }
  if ( (v8 & 0x80u) != 0 )
  {
    v4 |= 0x400u;
    *(_DWORD *)&v14[4] = v4;
  }
  if ( (v7 & 0x800) != 0 )
  {
    v4 |= 0x800u;
    *(_DWORD *)&v14[4] = v4;
  }
  if ( (v8 & 0x200) != 0 )
  {
    v4 |= 0x1000u;
    *(_DWORD *)&v14[4] = v4;
  }
  if ( (v8 & 0x20) != 0 )
  {
    v4 |= 0x200u;
    v9 = *((_DWORD *)this + 124);
    *(_DWORD *)&v14[4] = v4;
    *(_DWORD *)&v14[16] = v9;
  }
  if ( (v8 & 0x40) != 0 )
  {
    *(_DWORD *)&v14[20] = *((_DWORD *)this + 125);
    *(_DWORD *)&v14[24] = *((_DWORD *)this + 126);
    *(_DWORD *)&v14[4] = v4 | 0x2000;
  }
  *(_DWORD *)&v14[8] = *((_DWORD *)this + 127);
  lpVtbl = a2->lpVtbl;
  *(_DWORD *)v14 = 1835042;
  *(_WORD *)&v14[12] = (v7 >> 27) & 3;
  result = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64, _QWORD))lpVtbl->Write)(a2, v14, 28LL, 0LL);
  if ( result >= 0 )
  {
    v12 = *(_WORD *)&v14[4];
    if ( (v14[4] & 8) != 0 )
    {
      result = SavePidlAsLink(*((struct IUnknown **)this - 3), a2, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 35));
      if ( result < 0 )
        return result;
      v12 = *(_WORD *)&v14[4];
    }
    if ( (v12 & 1) != 0 )
    {
      result = SaveIsfToStream(*((struct IShellFolder **)this + 36), a2);
      if ( result < 0 )
        return result;
      v12 = *(_WORD *)&v14[4];
    }
    if ( (v12 & 0x100) != 0 )
    {
      v13 = (struct _DPA *)*((_QWORD *)this + 44);
      if ( !v13 )
        v13 = (struct _DPA *)*((_QWORD *)this + 43);
      return OrderList_SaveToStream(a2, v13, *((struct IShellFolder **)this + 36));
    }
  }
  return result;
}
