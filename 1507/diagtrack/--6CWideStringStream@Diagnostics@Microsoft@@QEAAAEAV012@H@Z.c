/*
 * XREFs of ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18001C560
 * Callers:
 *     ??$WriteInfoToXML@C@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBC_N@Z @ 0x180018E68 (--$WriteInfoToXML@C@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBC_N@Z.c)
 *     ??$WriteInfoToXML@H@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBH_N@Z @ 0x1800193D0 (--$WriteInfoToXML@H@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBH_N@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005DED0 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KII@Z @ 0x18005ECF0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?ToString@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18009B950 (-ToString@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?ToString@CGetWNFStateAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A4DE0 (-ToString@CGetWNFStateAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ToString@CSnapTraceAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A61E0 (-ToString@CSnapTraceAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?ToString@CToggleTraceAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A8920 (-ToString@CToggleTraceAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ToString@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800AB3F0 (-ToString@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$ch.c)
 *     ?ToString@CDelayAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800AC5E0 (-ToString@CDelayAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B4CD0 (-ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BA870 (-ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CWideStringStream::operator<<(__int64 appended, unsigned int a2)
{
  __int16 v4; // dx
  wchar_t **v5; // rcx
  const wchar_t *v6; // r8
  int v7; // eax
  unsigned __int64 v8; // r8
  wchar_t *Format[2]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v11; // [rsp+38h] [rbp-39h]
  unsigned __int64 v12; // [rsp+40h] [rbp-31h]
  wchar_t **v13; // [rsp+48h] [rbp-29h]
  __int64 v14; // [rsp+50h] [rbp-21h]
  void *v15[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v16; // [rsp+68h] [rbp-9h]
  unsigned __int64 v17; // [rsp+70h] [rbp-1h]
  wchar_t Buffer[24]; // [rsp+78h] [rbp+7h] BYREF

  v14 = -2LL;
  v12 = 7LL;
  v11 = 0LL;
  LOWORD(Format[0]) = 0;
  std::wstring::assign((void **)Format, (char *)L"%d", 2uLL);
  v13 = Format;
  memset_0(Buffer, 0, 0x2AuLL);
  if ( *(_DWORD *)(appended + 40) == 1 )
  {
    v4 = 88;
  }
  else
  {
    if ( *(_DWORD *)(appended + 40) != 2 )
      goto LABEL_8;
    v4 = 111;
  }
  v5 = Format;
  if ( v12 >= 8 )
    v5 = (wchar_t **)Format[0];
  *((_WORD *)v5 + v11 - 1) = v4;
LABEL_8:
  v6 = (const wchar_t *)Format;
  if ( v12 >= 8 )
    v6 = Format[0];
  v7 = swprintf_s(Buffer, 0x15uLL, v6, a2);
  v8 = -1LL;
  if ( v7 != -1 )
  {
    v17 = 7LL;
    v16 = 0LL;
    LOWORD(v15[0]) = 0;
    if ( Buffer[0] )
    {
      do
        ++v8;
      while ( Buffer[v8] );
    }
    else
    {
      v8 = 0LL;
    }
    std::wstring::assign(v15, (char *)Buffer, v8);
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v15);
    if ( v17 >= 8 )
      operator delete(v15[0]);
    v17 = 7LL;
    v16 = 0LL;
    LOWORD(v15[0]) = 0;
  }
  if ( v12 >= 8 )
    operator delete(Format[0]);
  return appended;
}
