/*
 * XREFs of ?IsPurchaseApn@CConnectionInfo@@UEAA_NXZ @ 0x180221180
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 */

bool __fastcall CConnectionInfo::IsPurchaseApn(CConnectionInfo *this)
{
  PVOID *v2; // rcx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, &WPP_529e1c1efb8b906076d136bd4bcb7496_Traceguids);
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v2 != &WPP_GLOBAL_Control && *((_BYTE *)v2 + 25) >= 5u && (*((_DWORD *)v2 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v2[2], 0x24u, &WPP_529e1c1efb8b906076d136bd4bcb7496_Traceguids);
  }
  return *((_BYTE *)this + 96);
}
