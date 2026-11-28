/*
 * XREFs of ?_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x18055B2CC
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1805585D0 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180559C90 (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFBand::_IStreamFromOrderList(CISFBand *this, struct tagVARIANT *a2)
{
  int v4; // edi
  struct IStream *v5; // rax
  LONGLONG v6; // rbx

  v4 = -2147467259;
  if ( *((_QWORD *)this + 48) )
  {
    v4 = -2147024882;
    v5 = SHCreateMemStream(0LL, 0);
    v6 = (LONGLONG)v5;
    if ( v5 )
    {
      v4 = OrderList_SaveToStream(v5, *((HDPA *)this + 48), *((struct IShellFolder **)this + 40));
      if ( v4 >= 0 )
      {
        a2->vt = 13;
        a2->llVal = v6;
        (*(void (__fastcall **)(LONGLONG))(*(_QWORD *)v6 + 8LL))(v6);
      }
      (*(void (__fastcall **)(LONGLONG))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
