/*
 * XREFs of ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z
 * Callees:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoPlayHandlerChooser::_RemoveAndGetHandler(
        CAutoPlayHandlerChooser *this,
        struct IAutoplayHandler *a2,
        struct AutoPlayTile **a3)
{
  __int64 v3; // rax
  int v6; // ebx
  int *v7; // rax
  __int64 v8; // rbx
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  *a3 = 0LL;
  pv = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(v3 + 32))(a2, &pv);
  if ( v6 >= 0 )
  {
    v7 = (int *)CAutoPlayHandlerChooser::_TileFromID(this, (const unsigned __int16 *)pv);
    *a3 = (struct AutoPlayTile *)v7;
    if ( v7
      && (v8 = *((_QWORD *)this + 29),
          v9 = StrToID((__int64)off_1803D5960[v7[109]]),
          (Descendent = DirectUI::Element::FindDescendent(v8, v9)) != 0) )
    {
      v6 = 0;
      DirectUI::Element::Remove(Descendent, (__int64)*a3);
    }
    else
    {
      v6 = -2147418113;
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
