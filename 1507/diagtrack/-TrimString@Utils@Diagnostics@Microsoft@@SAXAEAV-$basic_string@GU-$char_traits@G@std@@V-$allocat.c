/*
 * XREFs of ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800149B4
 * Callers:
 *     ?ParseFromJSON@CProperty@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FA90 (-ParseFromJSON@CProperty@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?ParseSingleItem@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FC8C (-ParseSingleItem@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ParseSingleValue@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FD30 (-ParseSingleValue@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FFF0 (-ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x1800626D0 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 *     ?Parse@CGetFileAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180098E20 (-Parse@CGetFileAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z.c)
 *     ?Parse@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18009A110 (-Parse@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@.c)
 *     ?Parse@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18009BD20 (-Parse@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 *     ?Parse@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A0840 (-Parse@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 *     ?Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A1300 (-Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 *     ?Parse@CRADARAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800ACDB0 (-Parse@CRADARAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::TrimString(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  char *v4; // r10
  char *v5; // r8
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  char *v8; // rax
  unsigned __int64 v9; // r8
  void *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rax
  char *i; // r9
  const wchar_t *v15; // rax
  __int64 v16; // rdx
  char *v17; // rax
  char *v18; // rax
  __int64 v19; // r9
  void *v20; // rax
  void *v21[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-20h]

  v2 = a1[2];
  if ( v2 )
  {
    if ( a1[3] < 8uLL )
      v3 = a1;
    else
      v3 = (_QWORD *)*a1;
    v4 = (char *)v3 + 2 * v2;
    if ( a1[3] < 8uLL )
      v5 = (char *)a1;
    else
      v5 = (char *)*a1;
    while ( v5 < v4 )
    {
      if ( (asc_1800F71B0[0] != 0 ? 4 : 0) == 0 )
        goto LABEL_16;
      v6 = L" \n\r\t";
      v7 = asc_1800F71B0[0] != 0 ? 4 : 0;
      while ( *v6 != *(_WORD *)v5 )
      {
        ++v6;
        if ( !--v7 )
        {
          v6 = 0LL;
          break;
        }
      }
      if ( !v6 )
      {
LABEL_16:
        if ( a1[3] < 8uLL )
          v8 = (char *)a1;
        else
          v8 = (char *)*a1;
        v9 = (v5 - v8) >> 1;
        goto LABEL_21;
      }
      v5 += 2;
    }
  }
  v9 = -1LL;
LABEL_21:
  if ( v9 == -1LL )
  {
    std::wstring::assign((void **)a1, (char *)&psz, 0LL);
  }
  else
  {
    v10 = (void *)std::wstring::substr((void **)a1, (__int64)v21, v9, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=(a1, v10);
    if ( v22 >= 8 )
      operator delete(v21[0]);
  }
  v11 = a1[2];
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( a1[3] < 8uLL )
      v13 = a1;
    else
      v13 = (_QWORD *)*a1;
    for ( i = (char *)v13 + 2 * v12; (asc_1800F71B0[0] != 0 ? 4 : 0) != 0; i -= 2 )
    {
      v15 = L" \n\r\t";
      v16 = asc_1800F71B0[0] != 0 ? 4 : 0;
      while ( *v15 != *(_WORD *)i )
      {
        ++v15;
        if ( !--v16 )
        {
          v15 = 0LL;
          break;
        }
      }
      if ( !v15 )
        break;
      if ( a1[3] < 8uLL )
        v17 = (char *)a1;
      else
        v17 = (char *)*a1;
      if ( i == v17 )
        goto LABEL_45;
    }
    if ( a1[3] < 8uLL )
      v18 = (char *)a1;
    else
      v18 = (char *)*a1;
    v19 = (i - v18) >> 1;
  }
  else
  {
LABEL_45:
    v19 = -1LL;
  }
  if ( v19 != -1 )
  {
    v20 = (void *)std::wstring::substr((void **)a1, (__int64)v21, 0LL, v19 + 1);
    std::wstring::operator=(a1, v20);
    if ( v22 >= 8 )
      operator delete(v21[0]);
  }
}
