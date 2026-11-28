/*
 * XREFs of ?GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z @ 0x1802209F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x18021B454 (--8CComBSTR@ATL@@QEBA_NPEBG@Z.c)
 *     ?ToUpper@CComBSTR@ATL@@QEAAJXZ @ 0x18021C418 (-ToUpper@CComBSTR@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall CConnectionInfo::GetAuthProtocol(CConnectionInfo *this, enum MBN_AUTH_PROTOCOL *a2)
{
  BSTR *v4; // rdi
  PVOID *v5; // rcx
  int v6; // esi

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, &WPP_529e1c1efb8b906076d136bd4bcb7496_Traceguids);
  }
  *a2 = MBN_AUTH_PROTOCOL_NONE;
  v4 = (BSTR *)((char *)this + 112);
  if ( *v4 )
  {
    v6 = ATL::CComBSTR::ToUpper(v4);
    if ( v6 >= 0 )
    {
      if ( ATL::CComBSTR::operator==(v4, (const OLECHAR *)L"NONE") )
      {
        *a2 = MBN_AUTH_PROTOCOL_NONE;
      }
      else if ( ATL::CComBSTR::operator==(v4, (const OLECHAR *)L"PAP") )
      {
        *a2 = MBN_AUTH_PROTOCOL_PAP;
      }
      else if ( ATL::CComBSTR::operator==(v4, (const OLECHAR *)L"CHAP") )
      {
        *a2 = MBN_AUTH_PROTOCOL_CHAP;
      }
      else if ( ATL::CComBSTR::operator==(v4, (const OLECHAR *)L"MSCHAPV2") )
      {
        *a2 = MBN_AUTH_PROTOCOL_MSCHAPV2;
      }
      else
      {
        v6 = -2147418113;
      }
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  else
  {
    v5 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, &WPP_529e1c1efb8b906076d136bd4bcb7496_Traceguids);
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
    v6 = -2147023728;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((_BYTE *)v5 + 25) >= 5u && (*((_DWORD *)v5 + 7) & 0x20000) != 0 )
    WPP_SF_((TRACEHANDLE)v5[2], 0x2Eu, &WPP_529e1c1efb8b906076d136bd4bcb7496_Traceguids);
  return (unsigned int)v6;
}
