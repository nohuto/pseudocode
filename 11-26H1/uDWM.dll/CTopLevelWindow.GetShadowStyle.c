/*
 * XREFs of ?GetShadowStyle@CTopLevelWindow@@AEAA?AW4ShadowStyle@CWindowBorder@@XZ
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?GetEffectiveCornerStyle@CTopLevelWindow@@AEAA?AW4CORNER_STYLE@@XZ
 */

__int64 __fastcall CTopLevelWindow::GetShadowStyle(__int64 a1, __int64 a2, __int64 a3)
{
  int EffectiveCornerStyle; // eax
  int v5; // ecx
  bool v6; // dl
  bool v7; // zf
  __int64 v8; // rcx
  char v9; // cl

  EffectiveCornerStyle = CTopLevelWindow::GetEffectiveCornerStyle(a1, a2, a3);
  v5 = *(_DWORD *)(a1 + 568);
  if ( (v5 & 0x20) != 0 )
  {
    return 0LL;
  }
  v6 = 1;
  if ( (unsigned int)(EffectiveCornerStyle - 3) <= 1 )
  {
    return 1LL;
  }
  v7 = (v5 & 0x40) == 0;
  v8 = a1 + 696;
  if ( v7 )
  {
    v6 = (*(_BYTE *)(*(_QWORD *)v8 + 739LL) & 0x10) != 0;
  }
  v9 = *(_BYTE *)(*(_QWORD *)v8 + 741LL) & 2;
  if ( v6 )
  {
    return (unsigned int)(v9 != 0) + 2;
  }
  else
  {
    return (unsigned int)(v9 != 0) + 4;
  }
}
