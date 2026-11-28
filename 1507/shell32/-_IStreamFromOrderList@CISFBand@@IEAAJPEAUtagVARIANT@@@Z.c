/*
 * XREFs of ?_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x180538A84
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180536A30 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18051270C (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CISFBand::_IStreamFromOrderList(CISFBand *this, struct tagVARIANT *a2)
{
  int v4; // esi
  struct IStream *v5; // rax
  LONGLONG v6; // rdi

  v4 = -2147467259;
  if ( *((_QWORD *)this + 47) )
  {
    v4 = -2147024882;
    v5 = SHCreateMemStream(0LL, 0);
    v6 = (LONGLONG)v5;
    if ( v5 )
    {
      v4 = OrderList_SaveToStream(v5, *((HDPA *)this + 47), *((struct IShellFolder **)this + 39));
      if ( v4 >= 0 )
      {
        a2->llVal = v6;
        a2->vt = 13;
        (*(void (__fastcall **)(LONGLONG))(*(_QWORD *)v6 + 8LL))(v6);
      }
      (*(void (__fastcall **)(LONGLONG))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
