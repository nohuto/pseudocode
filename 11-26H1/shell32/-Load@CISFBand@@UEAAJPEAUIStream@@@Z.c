/*
 * XREFs of ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x180558F80
 * Callers:
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x18055C6E0 (-Load@CQuickLinks@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180559BEC (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x18055AEB0 (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 *     ?LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056487C (-LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFBand::Load(CISFBand *this, struct IStream *a2)
{
  struct IStreamVtbl *lpVtbl; // rax
  HRESULT (__stdcall *Read)(IStream *, void *, ULONG, ULONG *); // rax
  HRESULT PidlAsLink; // esi
  __int16 v7; // r8
  int v8; // r9d
  __int16 v9; // ax
  unsigned __int16 v10; // cx
  int v11; // r8d
  int v13; // edx
  int v14; // eax
  int v15; // edx
  int v16; // eax
  _OWORD v17[2]; // [rsp+30h] [rbp-30h] BYREF
  int v18; // [rsp+50h] [rbp-10h] BYREF

  lpVtbl = a2->lpVtbl;
  v18 = 0;
  Read = lpVtbl->Read;
  memset(v17, 0, 28);
  PidlAsLink = ((__int64 (__fastcall *)(struct IStream *, _OWORD *, __int64, int *))Read)(a2, v17, 4LL, &v18);
  *((_DWORD *)this + 121) = 1;
  if ( PidlAsLink < 0 )
    return (unsigned int)PidlAsLink;
  if ( WORD1(v17[0]) )
  {
    v11 = WORD1(v17[0]);
    if ( WORD1(v17[0]) <= 0x1Cu )
    {
      if ( WORD1(v17[0]) < 4u )
        v11 = 4;
    }
    else
    {
      v11 = 28;
    }
    PidlAsLink = ((__int64 (__fastcall *)(struct IStream *, char *, _QWORD, int *))a2->lpVtbl->Read)(
                   a2,
                   (char *)v17 + 4,
                   (unsigned int)(v11 - 4),
                   &v18);
    if ( PidlAsLink < 0 )
      return (unsigned int)PidlAsLink;
    v10 = WORD6(v17[0]);
    v8 = DWORD2(v17[0]);
    v7 = WORD2(v17[0]);
    v9 = WORD1(v17[0]);
  }
  else
  {
    v7 = v17[0];
    v8 = -1;
    *(_QWORD *)((char *)v17 + 4) = LOWORD(v17[0]) | 0xFFFFFFFF00000000uLL;
    LODWORD(v17[0]) = 1835042;
    v9 = 28;
    if ( (v7 & 4) != 0 )
      v10 = 2;
    else
      v10 = 1;
    WORD6(v17[0]) = v10;
  }
  if ( v9 == 8 )
  {
    v8 = -1;
    WORD1(v17[0]) = 12;
    DWORD2(v17[0]) = -1;
    v9 = 12;
  }
  if ( v9 == 12 )
  {
    v10 = 2;
    if ( (v7 & 4) == 0 )
      v10 = 1;
    v9 = 28;
    WORD6(v17[0]) = v10;
    WORD1(v17[0]) = 28;
  }
  if ( v9 == 20 )
  {
    v9 = 28;
    WORD1(v17[0]) = 28;
  }
  if ( v9 == 16 )
  {
    v9 = 28;
    WORD1(v17[0]) = 28;
  }
  if ( (unsigned __int16)v9 < 0x1Cu )
    return 2147500037LL;
  if ( (v7 & 2) != 0 )
    *((_DWORD *)this + 110) |= 1u;
  if ( (v7 & 0x40) != 0 )
    *((_DWORD *)this + 110) |= 0x100u;
  if ( (v7 & 0x80u) != 0 )
    *((_DWORD *)this + 120) |= 8u;
  v13 = *((_DWORD *)this + 120);
  if ( (v7 & 0x400) != 0 )
    v13 |= 0x80u;
  v14 = v13;
  if ( (v7 & 0x800) != 0 )
    *((_DWORD *)this + 110) |= 0x800u;
  if ( (v7 & 0x1000) != 0 )
  {
    v13 |= 0x200u;
    v14 = v13;
  }
  if ( (v7 & 0x200) != 0 )
  {
    v13 |= 0x20u;
    *((_DWORD *)this + 124) = v17[1];
    v14 = v13;
  }
  if ( (v7 & 0x2000) != 0 )
  {
    v15 = v13 | 0x40;
    *(_QWORD *)((char *)this + 500) = *(_QWORD *)((char *)&v17[1] + 4);
  }
  else
  {
    v15 = v14;
  }
  v16 = *((_DWORD *)this + 110);
  *((_DWORD *)this + 127) = v8;
  *((_DWORD *)this + 120) = v15 | 2;
  *((_DWORD *)this + 110) = v16 ^ (v16 ^ (v10 << 27)) & 0x18000000;
  if ( (v7 & 8) == 0 )
    goto LABEL_45;
  PidlAsLink = LoadPidlAsLink(*((struct IUnknown **)this - 3), a2, (struct _ITEMIDLIST_ABSOLUTE **)this + 35);
  CISFBand::_FixupAppDataDirectory((CISFBand *)((char *)this - 32));
  if ( PidlAsLink >= 0 )
  {
    LOBYTE(v7) = BYTE4(v17[0]);
LABEL_45:
    if ( (v7 & 1) != 0 )
      PidlAsLink = OleLoadFromStream(a2, &GUID_000214e6_0000_0000_c000_000000000046, (LPVOID *)this + 36);
    if ( PidlAsLink >= 0 )
    {
      PidlAsLink = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 9) + 376LL))((char *)this + 72);
      if ( PidlAsLink >= 0 && (WORD2(v17[0]) & 0x100) != 0 )
      {
        PidlAsLink = OrderList_LoadFromStream(a2, (struct _DPA **)this + 43, *((struct IShellFolder **)this + 36));
        if ( PidlAsLink >= 0 )
          *((_DWORD *)this + 110) |= 0x400u;
      }
    }
  }
  *((_DWORD *)this + 120) |= 0x2000u;
  return (unsigned int)PidlAsLink;
}
