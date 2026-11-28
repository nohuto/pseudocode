/*
 * XREFs of ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180533780
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetExpandedBorder@@YAXPEAUHWND__@@H@Z @ 0x180533FAC (-SetExpandedBorder@@YAXPEAUHWND__@@H@Z.c)
 *     ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x180534CA8 (-_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z.c)
 */

__int64 __fastcall CMenuDeskBar::Exec(
        CMenuDeskBar *this,
        const struct _GUID *a2,
        unsigned int a3,
        int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  __int64 v10; // rax
  __int64 v12; // rax
  HWND v13; // rcx
  int v14; // eax
  __int64 v15; // r9
  int v16; // ecx
  unsigned int v17; // edx
  HWND v18; // rcx
  struct _RECTL *v19; // r8

  if ( !a2 )
    return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
  v10 = *(_QWORD *)&IID_IDeskBarClient.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_IDeskBarClient.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)IID_IDeskBarClient.Data4 - *(_QWORD *)a2->Data4;
  if ( !v10 )
  {
    if ( a3 )
      return 2147746048LL;
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 17) + 72LL))((char *)this + 136, 1LL);
    return 0LL;
  }
  v12 = *(_QWORD *)&CGID_MENUDESKBAR.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_MENUDESKBAR.Data1 == *(_QWORD *)&a2->Data1 )
    v12 = *(_QWORD *)CGID_MENUDESKBAR.Data4 - *(_QWORD *)a2->Data4;
  if ( v12 )
    return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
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
          v19 = (struct _RECTL *)((char *)this + 236);
        else
          v19 = 0LL;
        CMenuDeskBar::_PositionWindow(this, (struct _POINTL *)this + 21, v19, 0);
      }
      return 0LL;
    case 3u:
      v16 = *((_DWORD *)this + 63);
      if ( ((*((_DWORD *)this + 63) >> 1) & 1) != a4 && (v16 & 4) == 0 )
      {
        v17 = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(2 * a4)) & 2;
        v18 = (HWND)*((_QWORD *)this + 6);
        *((_DWORD *)this + 63) = v17;
        SetExpandedBorder(v18, (v17 >> 1) & 1);
      }
      return 0LL;
  }
  if ( a3 != 4 )
  {
    if ( a3 != 5 )
      return 2147746048LL;
    v13 = (HWND)*((_QWORD *)this + 6);
    *((_DWORD *)this + 64) = a4 != 0;
    SetWindowPos(v13, 0LL, 0, 0, 0, 0, 0x36u);
    return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
  }
  *((_DWORD *)this + 63) &= ~4u;
  *((_DWORD *)this + 63) |= 4 * (a4 != 0);
  v14 = *((_DWORD *)this + 63);
  if ( (v14 & 4) != 0 )
  {
    v15 = 0x800000LL;
LABEL_23:
    SHSetWindowBits(*((_QWORD *)this + 6), 4294967280LL, 46137344LL, v15);
    return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
  }
  if ( (v14 & 2) == 0 )
  {
    v15 = 37748736LL;
    goto LABEL_23;
  }
  return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
}
