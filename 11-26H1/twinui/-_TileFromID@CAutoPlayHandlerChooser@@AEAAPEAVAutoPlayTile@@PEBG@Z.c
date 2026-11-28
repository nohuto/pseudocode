/*
 * XREFs of ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x18009E208
 * Callers:
 *     ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z @ 0x18009E130 (-_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@.c)
 *     ?DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z @ 0x180162FA0 (-DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x180163B10 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x180165004 (-_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_TileFromID(CAutoPlayHandlerChooser *this, const WCHAR *a2)
{
  wchar_t **v2; // r13
  __int64 v3; // rdi
  unsigned int v4; // ebp
  CAutoPlayHandlerChooser *v5; // rax
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  __int64 v10; // rdx
  _DWORD *v11; // r14
  DirectUI::Value *v12; // rcx
  int v14; // r12d
  __int64 v15; // r15
  _QWORD *v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  int v19; // eax
  int v20; // ebx
  const WCHAR *v21; // r8
  PCWSTR psz2; // [rsp+20h] [rbp-58h] BYREF
  DirectUI::Value *v23; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+18h]
  int v27; // [rsp+98h] [rbp+20h]

  v2 = off_1803D5960;
  v3 = 0LL;
  v26 = 0;
  v4 = 0;
  v5 = this;
  do
  {
    if ( v3 )
      return (struct AutoPlayTile *)v3;
    v6 = (DirectUI::Element *)*((_QWORD *)v5 + 29);
    v7 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    if ( !Descendent )
      goto LABEL_7;
    v23 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v23);
    v11 = Children;
    if ( !Children )
      goto LABEL_5;
    v14 = 0;
    v27 = *Children & 0xFFFFFFF;
    if ( !v27 )
      goto LABEL_5;
    v15 = 0LL;
    while ( !v3 )
    {
      v16 = v11 + 2;
      if ( (*v11 & 0x10000000) != 0 )
        v16 = (_QWORD *)*v16;
      v17 = v16[v15];
      if ( !v17 )
        goto LABEL_15;
      v18 = *(_QWORD *)(v17 + 384);
      psz2 = 0LL;
      if ( v18 )
      {
        v19 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v18 + 32LL))(v18, &psz2);
LABEL_19:
        if ( v19 >= 0 )
        {
          v20 = StrCmpIW(a2, psz2);
          CoTaskMemFree((LPVOID)psz2);
          v3 = v17;
          if ( v20 )
            v3 = 0LL;
        }
        goto LABEL_15;
      }
      v21 = *(const WCHAR **)(v17 + 424);
      if ( v21 )
      {
        v19 = _AllocString<CTCoAllocPolicy>(0LL, v10, v21, &psz2);
        goto LABEL_19;
      }
LABEL_15:
      ++v14;
      ++v15;
      if ( v14 >= v27 )
        break;
    }
    v4 = v26;
LABEL_5:
    v12 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      DirectUI::Value::Release(v12);
    }
LABEL_7:
    v5 = this;
    ++v4;
    ++v2;
    v26 = v4;
  }
  while ( v4 < 6 );
  return (struct AutoPlayTile *)v3;
}
