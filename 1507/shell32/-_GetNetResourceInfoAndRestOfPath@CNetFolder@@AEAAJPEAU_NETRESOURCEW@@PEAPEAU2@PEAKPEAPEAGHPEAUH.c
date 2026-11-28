/*
 * XREFs of ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x1803051C4
 * Callers:
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180307214 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     IsNetworkAuthorizationError @ 0x18020CBBC (IsNetworkAuthorizationError.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z @ 0x180304F88 (-_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z.c)
 *     ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x1803058C8 (-_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z.c)
 */

__int64 __fastcall CNetFolder::_GetNetResourceInfoAndRestOfPath(
        CNetFolder *this,
        struct _NETRESOURCEW *a2,
        struct _NETRESOURCEW **a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        int a6,
        HWND hwndOwner)
{
  CNetFolder *v10; // rcx
  int ResourceInformationAlloc; // eax
  signed int v12; // ebx
  signed int v13; // eax
  signed int v14; // edi
  CNetFolder *v15; // rcx
  const unsigned __int16 *NameForParsing; // rax
  const unsigned __int16 *v17; // rdi
  int v18; // eax
  signed int v19; // eax
  CNetFolder *v20; // rcx
  CNetFolder *v21; // rcx
  __int64 v22; // rdx
  void *v23; // rcx
  unsigned __int64 v24; // r9
  char v26[528]; // [rsp+40h] [rbp-468h] BYREF
  char v27[528]; // [rsp+250h] [rbp-258h] BYREF

  v10 = (CNetFolder *)WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Du, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids);
  ResourceInformationAlloc = CNetFolder::_GetResourceInformationAlloc(v10, a2, a3, a4, a5, a6);
  v12 = ResourceInformationAlloc;
  if ( ResourceInformationAlloc < 0
    && (ResourceInformationAlloc != -2147024829 || !SHRestricted(REST_DONTRETRYBADNETNAME)) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Eu, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_NetFolder_WNetUseConnection_Start);
    v13 = WNetUseConnectionW(0LL, a2, 0LL, 0LL, 0, 0LL, 0LL, 0LL);
    v14 = v13;
    if ( v13 > 0 )
      v14 = (unsigned __int16)v13 | 0x80070000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_NetFolder_WNetUseConnection_Stop);
    if ( v14 < 0 )
    {
      v12 = v14;
      if ( IsNetworkAuthorizationError(v14) )
      {
        v15 = (CNetFolder *)WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
          WPP_SF_(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x1Fu,
            (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids);
        NameForParsing = CNetFolder::_GetNameForParsing(v15, (char *)a2->lpRemoteName, v26);
        v17 = NameForParsing;
        if ( NameForParsing )
          v18 = StringCchCopyNW(v27, 260LL, v26, ((char *)NameForParsing - v26) >> 1);
        else
          v18 = StringCchCopyW(v27, 260LL, v26);
        v12 = v18;
        if ( v18 >= 0 )
        {
          if ( v17 || !hwndOwner )
          {
            v21 = (CNetFolder *)WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            {
              WPP_SF_(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                0x23u,
                (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids);
            }
            v12 = CNetFolder::_GetResourceInformationAlloc(v21, a2, a3, a4, a5, 1);
            if ( v12 >= 0 && v17 )
            {
              v24 = -1LL;
              do
                ++v24;
              while ( v17[v24] );
              _AllocStringWorker<CTLocalAllocPolicy>(v23, v22, v17, v24, 1LL, (void **)a5);
            }
          }
          else
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            {
              WPP_SF_(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                0x20u,
                (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids);
            }
            v19 = WNetUseConnectionW(hwndOwner, a2, 0LL, 0LL, 8u, 0LL, 0LL, 0LL);
            v12 = v19;
            if ( v19 > 0 )
              v12 = (unsigned __int16)v19 | 0x80070000;
            if ( v12 < 0 )
            {
              if ( v12 != -2147023673
                && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
              {
                WPP_SF_d(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x22u,
                  (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids,
                  v12);
              }
            }
            else
            {
              v20 = (CNetFolder *)WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
              {
                WPP_SF_(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x21u,
                  (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids);
              }
              return (unsigned int)CNetFolder::_GetResourceInformationAlloc(v20, a2, a3, a4, a5, a6);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v12;
}
