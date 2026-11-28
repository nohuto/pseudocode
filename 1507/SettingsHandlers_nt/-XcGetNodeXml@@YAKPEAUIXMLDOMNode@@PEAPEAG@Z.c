/*
 * XREFs of ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x180228640
 * Callers:
 *     ?XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x180228734 (-XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x18022A028 (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180228C7C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180228CE0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XcGetNodeXml(struct IXMLDOMNode *a1, char **a2)
{
  char *v2; // rsi
  int v4; // eax
  DWORD LastError; // ebx
  __int64 v6; // rbx
  char *v7; // rax
  int v8; // eax
  BSTR pbstr; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  pbstr = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR *))a1->get_xml)(a1, &pbstr);
  LastError = v4;
  if ( v4 >= 0 )
  {
    LastError = 0;
    goto LABEL_6;
  }
  if ( (v4 & 0x1FFF0000) == 0x70000 )
    LastError = (unsigned __int16)v4;
  if ( !LastError )
  {
LABEL_6:
    if ( pbstr )
    {
      v6 = SysStringLen(pbstr) + 1;
      v7 = (char *)Xc_Process_user_allocate(2 * v6);
      v2 = v7;
      if ( !v7 )
      {
        LastError = GetLastError();
        goto LABEL_15;
      }
      v8 = StringCchCopyW(v7, v6, (char *)pbstr);
      LastError = v8;
      if ( v8 < 0 )
      {
        if ( (v8 & 0x1FFF0000) == 0x70000 )
          LastError = (unsigned __int16)v8;
        if ( LastError )
        {
LABEL_16:
          if ( v2 )
            Xc_Process_user_free(v2);
          goto LABEL_18;
        }
      }
      else
      {
        LastError = 0;
      }
    }
    *a2 = v2;
LABEL_15:
    if ( !LastError )
      goto LABEL_18;
    goto LABEL_16;
  }
LABEL_18:
  SysFreeString(pbstr);
  return LastError;
}
