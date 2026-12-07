/*
 * XREFs of ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z
 *     ?SetExpandedBorder@@YAXPEAUHWND__@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CMenuDeskBar::Exec(
        CMenuDeskBar *this,
        struct _GUID *a2,
        unsigned int a3,
        int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  _QWORD *v10; // rdx
  int v11; // r8d
  char v13; // r9
  HWND v14; // rcx
  __int64 v15; // r9
  unsigned int v16; // ecx
  int v17; // eax
  HWND v18; // rcx
  const RECT *v19; // r8
  __int64 v20; // [rsp+20h] [rbp-48h]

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
            {
              v19 = (const RECT *)((char *)this + 236);
            }
            else
            {
              v19 = 0LL;
            }
            CMenuDeskBar::_PositionWindow(this, (struct _POINTL *)this + 21, v19, 0);
          }
          return 0LL;
        case 3u:
          v16 = *((_DWORD *)this + 63);
          if ( ((v16 >> 1) & 1) != a4 && (v16 & 4) == 0 )
          {
            v17 = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(2 * v13)) & 2;
            v18 = (HWND)*((_QWORD *)this + 6);
            *((_DWORD *)this + 63) = v17;
            SetExpandedBorder(v18, a4 & 1);
          }
          return 0LL;
        case 4u:
          *((_DWORD *)this + 63) &= ~4u;
          *((_DWORD *)this + 63) |= a4 != 0 ? 4 : 0;
          if ( a4 )
          {
            v15 = 0x800000LL;
          }
          else
          {
            if ( (*((_BYTE *)this + 252) & 2) != 0 )
            {
              goto LABEL_14;
            }
            v15 = 37748736LL;
          }
          SHSetWindowBits(*((_QWORD *)this + 6), 4294967280LL, 46137344LL, v15);
          goto LABEL_14;
      }
      if ( a3 != 5 )
      {
        return 2147746048LL;
      }
      v14 = (HWND)*((_QWORD *)this + 6);
      *((_DWORD *)this + 64) = a4 != 0;
      SetWindowPos(v14, 0LL, 0, 0, 0, 0, 0x36u);
    }
  }
LABEL_14:
  LODWORD(v20) = a4;
  return MayExecForward(*((_QWORD *)this + 9), 1LL, (__int64)a2, a3, v20, (__int64)a5, (__int64)a6);
}
