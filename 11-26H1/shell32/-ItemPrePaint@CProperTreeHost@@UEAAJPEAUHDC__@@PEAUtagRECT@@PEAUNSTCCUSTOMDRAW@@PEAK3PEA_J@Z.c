/*
 * XREFs of ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z @ 0x18015F850
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z @ 0x1801D8774 (-_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z.c)
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z @ 0x1801E09FC (-GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeHost::ItemPrePaint(
        CProperTreeHost *this,
        HDC a2,
        struct tagRECT *a3,
        struct NSTCCUSTOMDRAW *a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 *a7)
{
  IShellItem *psi; // rcx
  int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // rdx
  wchar_t **v15; // rbx
  const unsigned __int16 *v16; // rbx
  unsigned int SpecialTextColor; // eax
  CProperTreeHost *v18; // rcx
  int v19; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a7 = 0LL;
  if ( !*((_BYTE *)this + 81) || (a4->uItemState & 0x41) != 0 )
    return 0LL;
  psi = a4->psi;
  v19 = 0;
  v11 = ((__int64 (__fastcall *)(IShellItem *, __int64, int *))psi->lpVtbl->GetAttributes)(psi, 67117056LL, &v19);
  v13 = v11;
  if ( v11 >= 0 )
  {
    if ( (v19 & 0x4002000) != 0 )
    {
      if ( (v19 & 0x4000000) != 0 )
      {
        v14 = 0LL;
        v15 = &off_180622898;
LABEL_11:
        v16 = *v15;
        LOBYTE(v12) = (a4->uItemState & 0x11) == 17;
        SpecialTextColor = CProperTreeHost::GetSpecialTextColor((char *)this - 344, v14, v12);
        *a5 = CProperTreeHost::_GetRegColor(v18, SpecialTextColor, v16);
        return 0LL;
      }
      if ( (v19 & 0x2000) != 0 )
      {
        v14 = 1LL;
        v15 = &off_1806228B0;
        goto LABEL_11;
      }
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD66,
    (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v11);
  return v13;
}
