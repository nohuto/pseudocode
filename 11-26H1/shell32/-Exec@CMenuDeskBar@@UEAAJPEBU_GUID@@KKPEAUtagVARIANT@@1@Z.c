/*
 * XREFs of ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18055F1C0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?SetExpandedBorder@@YAXPEAUHWND__@@H@Z @ 0x18055FB10 (-SetExpandedBorder@@YAXPEAUHWND__@@H@Z.c)
 *     ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x180560870 (-_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuDeskBar::Exec(
        CMenuDeskBar *this,
        const struct _GUID *a2,
        unsigned int a3,
        int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  const GUID *v10; // rdx
  int v11; // r8d
  char v13; // r9
  HWND v14; // rcx
  unsigned int v15; // ecx
  int v16; // eax
  HWND v17; // rcx
  struct _RECTL *v18; // r8

  if ( a2 )
  {
    if ( IsEqualGUID(&IID_IDeskBarClient, a2) )
    {
      if ( !v11 )
      {
        (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 17) + 72LL))((char *)this + 136, 1LL);
        return 0LL;
      }
      return 2147746048LL;
    }
    if ( IsEqualGUID(&CGID_MENUDESKBAR, v10) )
    {
      switch ( a3 )
      {
        case 1u:
          a6->vt = 3;
          a6->lVal = *((_DWORD *)this + 50);
          return 0LL;
        case 2u:
          if ( (*((_BYTE *)this + 232) & 1) != 0 )
          {
            if ( (*((_BYTE *)this + 252) & 1) != 0 )
              v18 = (struct _RECTL *)((char *)this + 236);
            else
              v18 = 0LL;
            CMenuDeskBar::_PositionWindow(this, (struct _POINTL *)this + 21, v18, 0);
          }
          return 0LL;
        case 3u:
          v15 = *((_DWORD *)this + 63);
          if ( ((v15 >> 1) & 1) != a4 && (v15 & 4) == 0 )
          {
            v16 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(2 * v13)) & 2;
            v17 = (HWND)*((_QWORD *)this + 6);
            *((_DWORD *)this + 63) = v16;
            SetExpandedBorder(v17, a4 & 1);
          }
          return 0LL;
        case 4u:
          *((_DWORD *)this + 63) &= ~4u;
          *((_DWORD *)this + 63) |= a4 != 0 ? 4 : 0;
          if ( a4 || (*((_BYTE *)this + 252) & 2) == 0 )
            SHSetWindowBits(*((_QWORD *)this + 6), 4294967280LL, 46137344LL);
          break;
        case 5u:
          v14 = (HWND)*((_QWORD *)this + 6);
          *((_DWORD *)this + 64) = a4 != 0;
          SetWindowPos(v14, 0LL, 0, 0, 0, 0, 0x36u);
          break;
        default:
          return 2147746048LL;
      }
    }
  }
  return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
}
