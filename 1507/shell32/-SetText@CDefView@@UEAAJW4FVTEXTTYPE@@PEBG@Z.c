/*
 * XREFs of ?SetText@CDefView@@UEAAJW4FVTEXTTYPE@@PEBG@Z @ 0x18027BCC0
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::SetText(CDefView *this, enum FVTEXTTYPE a2, const unsigned __int16 *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rsi

  v4 = -2147467259;
  if ( a2 == FVST_EMPTYTEXT )
  {
    if ( g_pfn_Str_SetPtrW((LPWSTR *)this + 128, a3) )
    {
      v5 = *((_QWORD *)this + 150);
      v4 = 0;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 320LL))(v5);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
