/*
 * XREFs of ?OnDownloadError@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1801634E4
 * Callers:
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z @ 0x180165248 (-_OnDownloadError@AutoPlayTile@@AEAAJH@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18008F868 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::OnDownloadError(CAutoPlayHandlerChooser *this, unsigned int a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbx
  __int64 v7; // rax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v5 = StrToID(L"DownloadingFailedText");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  if ( Descendent )
  {
    pv = 0LL;
    if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, a2, (__int64)&pv) >= 0 )
    {
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      DirectUI::Element::SetLayoutPos(Descendent, 1);
      CoTaskMemFree(pv);
    }
  }
  v7 = *((_QWORD *)this + 35);
  if ( v7 && *(_DWORD *)(v7 + 396) )
  {
    v8 = (DirectUI::Element *)*((_QWORD *)this + 29);
    v9 = StrToID(L"DetailText");
    v10 = DirectUI::Element::FindDescendent(v8, v9);
    if ( v10 )
      DirectUI::Element::SetLayoutPos(v10, -3);
  }
}
