/*
 * XREFs of ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1804A2564
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A2114 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z @ 0x18049FEA0 (-_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804A1418 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x1804EB198 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CNewMenu::_InsertNewMenuItem(
        CNewMenu *this,
        HKEY a2,
        HMENU a3,
        UINT a4,
        const struct NEWOBJECTINFO *a5)
{
  const struct NEWOBJECTINFO *v5; // rdi
  char *v10; // rbx
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  struct _DPA *v14; // rcx
  UINT v15; // edi
  void *v16; // rcx
  void *p; // [rsp+20h] [rbp-61h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-51h] BYREF

  v5 = a5;
  if ( !*((_WORD *)a5 + 16) || (int)CTLocalAllocPolicy::Alloc(this, 64, 0x4B0uLL, &p) < 0 )
    return 1LL;
  v10 = (char *)p;
  v11 = 9LL;
  v12 = p;
  do
  {
    *v12 = *(_OWORD *)v5;
    v12[1] = *((_OWORD *)v5 + 1);
    v12[2] = *((_OWORD *)v5 + 2);
    v12[3] = *((_OWORD *)v5 + 3);
    v12[4] = *((_OWORD *)v5 + 4);
    v12[5] = *((_OWORD *)v5 + 5);
    v12[6] = *((_OWORD *)v5 + 6);
    v12 += 8;
    v13 = *((_OWORD *)v5 + 7);
    v5 = (const struct NEWOBJECTINFO *)((char *)v5 + 128);
    *(v12 - 1) = v13;
    --v11;
  }
  while ( v11 );
  *v12 = *(_OWORD *)v5;
  v12[1] = *((_OWORD *)v5 + 1);
  v12[2] = *((_OWORD *)v5 + 2);
  *(_QWORD *)v10 = CNewMenu::_GetImage(0LL, a2, (LPCWSTR *)v10);
  memset_0(&mi.fMask, 0, 0x4CuLL);
  v14 = (struct _DPA *)*((_QWORD *)this + 10);
  mi.dwTypeData = (LPWSTR)(v10 + 32);
  mi.cbSize = 80;
  *(_QWORD *)&mi.fMask = 482LL;
  mi.fState = 0;
  mi.wID = a4;
  mi.dwItemData = (ULONG_PTR)v10;
  mi.hbmpItem = *(HBITMAP *)v10;
  v15 = -1;
  if ( DPA_InsertPtr(v14, 0x7FFFFFFF, v10) != -1 )
  {
    if ( (unsigned int)CNewMenu::_BeforeSeparator(this, (const struct NEWOBJECTINFO *)v10) )
    {
      v15 = *((_DWORD *)this + 22);
      *((_DWORD *)this + 22) = v15 + 1;
    }
    if ( (unsigned int)CNewMenu::_BeforeSeparator(this, (const struct NEWOBJECTINFO *)v10)
      && !StrCmpICW(*((LPCWSTR *)v10 + 3), L"Folder") )
    {
      v15 = 0;
    }
    InsertMenuItemW(a3, v15, 1, &mi);
    if ( (v10[16] & 0x40) != 0 )
    {
      v16 = (void *)*((_QWORD *)v10 + 1);
      if ( v16 )
      {
        DeleteObject(v16);
        *((_QWORD *)v10 + 1) = 0LL;
      }
      AddShieldToMenuItem(a3, mi.wID, (HBITMAP *)v10 + 1);
    }
    return 1LL;
  }
  LocalFree(v10);
  return 0LL;
}
