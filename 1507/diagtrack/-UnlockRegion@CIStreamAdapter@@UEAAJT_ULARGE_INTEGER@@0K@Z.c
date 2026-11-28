/*
 * XREFs of ?UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1800CF3E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::UnlockRegion(
        CIStreamAdapter *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_5eb366aca1a47d84436e981a7cc22f8c_Traceguids);
  return 2147500033LL;
}
