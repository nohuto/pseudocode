/*
 * XREFs of ?AppendTag@CItemTile@@QEAAJPEBGI@Z
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CItemTile::AppendTag(CItemTile *this, const unsigned __int16 *a2, unsigned int a3)
{
  int v5; // edi
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  struct DirectUI::Element *v8; // rbx
  __int64 ContentString; // rax
  HLOCAL hMem; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147023728;
  v6 = StrToID((__int64)a2);
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
  v8 = (struct DirectUI::Element *)Descendent;
  if ( Descendent )
  {
    v12 = 0LL;
    ContentString = DirectUI::Element::GetContentString(Descendent, (__int64)&v12);
    if ( ContentString )
    {
      hMem = 0LL;
      v5 = SHFormatResMessageArgAlloc(g_hinst, a3, (WCHAR *)&hMem, ContentString);
      if ( v5 >= 0 )
      {
        v5 = _SetElement(v8, 0LL, (const unsigned __int16 *)hMem);
        LocalFree(hMem);
      }
      DirectUI::Value::Release(v12);
    }
  }
  return (unsigned int)v5;
}
