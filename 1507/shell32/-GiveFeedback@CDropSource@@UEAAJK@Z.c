/*
 * XREFs of ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18022FB60
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180232374 (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x1802323F8 (-_GetDragWindowCF@@YAGXZ.c)
 *     DataObj_GetDWORD @ 0x1804ED78C (DataObj_GetDWORD.c)
 */

__int64 __fastcall CDropSource::GiveFeedback(CDropSource *this, char a2)
{
  unsigned int v4; // esi
  unsigned __int16 IsShowingLayeredCF; // ax
  HCURSOR CursorW; // rax
  int v7; // edi
  int v8; // ebx
  int v9; // ebx
  unsigned __int16 DragWindowCF; // ax
  unsigned int DWORD; // eax

  v4 = 262402;
  if ( IsAppThemed() )
  {
    IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
    if ( (unsigned int)DataObj_GetDWORD(*((_QWORD *)this + 2), IsShowingLayeredCF, 0LL) )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      SetCursor(CursorW);
      v7 = 2;
      v8 = a2 & 7;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 3 )
            v7 = 4;
        }
        else
        {
          v7 = 3;
        }
      }
      else
      {
        v7 = 1;
      }
      DragWindowCF = _GetDragWindowCF();
      DWORD = DataObj_GetDWORD(*((_QWORD *)this + 2), DragWindowCF, 0LL);
      if ( DWORD )
      {
        SendMessageW((HWND)DWORD, 0x402u, v7, 0LL);
        return 0;
      }
    }
  }
  return v4;
}
