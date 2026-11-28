/*
 * XREFs of ?Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18011EA70
 * Callers:
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1800C2AB4 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18011E7E0 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 */

HRESULT __fastcall CExtractIconBase::Extract(
        CExtractIconBase *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        UINT a6)
{
  HRESULT (__fastcall *v6)(__int64, const unsigned __int16 *, __int64, HICON *, HICON *, UINT); // rdi

  v6 = *(HRESULT (__fastcall **)(__int64, const unsigned __int16 *, __int64, HICON *, HICON *, UINT))(*((_QWORD *)this - 1) + 48LL);
  if ( v6 == CExtractIcon::_ExtractW )
    return CExtractIcon::_ExtractW((__int64)this - 8, a2, a3, a4, a5, a6);
  else
    return v6((__int64)this - 8, a2, (unsigned int)a3, a4, a5, a6);
}
