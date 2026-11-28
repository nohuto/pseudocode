/*
 * XREFs of ?AppendTag@CItemTile@@QEAAJPEBGI@Z @ 0x1803E81D0
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x1803E9D34 (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803EA7BC (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 */

__int64 __fastcall CItemTile::AppendTag(CItemTile *this, const unsigned __int16 *a2, unsigned int a3)
{
  int v5; // edi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v8; // rbx
  const unsigned __int16 *ContentString; // rax
  HLOCAL hMem; // [rsp+20h] [rbp-38h] BYREF
  struct DirectUI::Value *v12; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147023728;
  v6 = StrToID(a2, a2);
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  v8 = Descendent;
  if ( Descendent )
  {
    ContentString = DirectUI::Element::GetContentString(Descendent, &v12);
    if ( ContentString )
    {
      v5 = SHFormatResMessageArgAlloc((__int64)g_hinst, a3, (__int64)&hMem, ContentString);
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
