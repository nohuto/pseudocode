/*
 * XREFs of ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned int v12; // ebx
  int v13; // edx
  wchar_t **v14; // rbx
  const unsigned __int16 *v15; // rbx
  unsigned int SpecialTextColor; // eax
  CProperTreeHost *v17; // rcx
  int v18; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a7 = 0LL;
  if ( !*((_BYTE *)this + 81) || (a4->uItemState & 0x41) != 0 )
  {
    return 0LL;
  }
  psi = a4->psi;
  v18 = 0;
  v11 = ((__int64 (__fastcall *)(IShellItem *, __int64, int *))psi->lpVtbl->GetAttributes)(psi, 67117056LL, &v18);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( (v18 & 0x4002000) != 0 )
    {
      if ( (v18 & 0x4000000) != 0 )
      {
        v13 = 0;
        v14 = &off_180622898;
LABEL_11:
        v15 = *v14;
        SpecialTextColor = CProperTreeHost::GetSpecialTextColor((__int64)this - 344, v13, (a4->uItemState & 0x11) == 17);
        *a5 = CProperTreeHost::_GetRegColor(v17, SpecialTextColor, v15);
        return 0LL;
      }
      if ( (v18 & 0x2000) != 0 )
      {
        v13 = 1;
        v14 = &off_1806228B0;
        goto LABEL_11;
      }
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3430LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
