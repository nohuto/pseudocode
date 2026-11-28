/*
 * XREFs of ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A051C
 * Callers:
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AD44 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001D568 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_s_guid_ @ 0x18007630C (WPP_SF_s_guid_.c)
 *     WpFreeProfile @ 0x180228EF0 (WpFreeProfile.c)
 *     WpParseProfileXml @ 0x180229150 (WpParseProfileXml.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetEAPAuthName(const struct _GUID *a1, unsigned __int16 **a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  char v7; // r12
  signed int v8; // eax
  signed int v9; // ebx
  signed int v10; // eax
  signed int Profile; // eax
  int v12; // eax
  void *v13; // r13
  __int64 v14; // rax
  __int64 v15; // r14
  signed int Methods; // eax
  EAP_METHOD_INFO *pEapMethods; // rsi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  const unsigned __int16 *pwszFriendlyName; // r8
  unsigned __int64 v22; // r9
  unsigned int v23; // edx
  __int64 v24; // r15
  PDWORD pdwDataSize; // [rsp+28h] [rbp-59h]
  PVOID pMemory; // [rsp+48h] [rbp-39h] BYREF
  LPWSTR pstrProfileXml; // [rsp+50h] [rbp-31h] BYREF
  HANDLE phClientHandle; // [rsp+58h] [rbp-29h] BYREF
  EAP_ERROR *ppEapError; // [rsp+60h] [rbp-21h] BYREF
  EAP_METHOD_INFO_ARRAY pEapMethodInfoArray; // [rsp+68h] [rbp-19h] BYREF
  int TlsValue; // [rsp+78h] [rbp-9h] BYREF
  DWORD v33; // [rsp+80h] [rbp-1h] BYREF
  DWORD pdwFlags; // [rsp+84h] [rbp+3h] BYREF
  DWORD pdwGrantedAccess; // [rsp+88h] [rbp+7h] BYREF
  __int64 v36; // [rsp+90h] [rbp+Fh]
  int *v37; // [rsp+98h] [rbp+17h]
  DWORD v39; // [rsp+F8h] [rbp+77h] BYREF
  DWORD pdwNegotiatedVersion; // [rsp+100h] [rbp+7Fh] BYREF

  v36 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v39 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v39 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v37 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x42u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v6],
      (__int64)a1);
  }
  *a2 = 0LL;
  v7 = 0;
  v8 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, &phClientHandle);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 >= 0 )
  {
    v10 = WlanQueryInterface(phClientHandle, a1, wlan_intf_opcode_current_connection, 0LL, &v33, &pMemory, 0LL);
    v9 = v10;
    if ( v10 > 0 )
      v9 = (unsigned __int16)v10 | 0x80070000;
    if ( v9 >= 0 )
    {
      pstrProfileXml = 0LL;
      *((_WORD *)pMemory + 259) = 0;
      Profile = WlanGetProfile(
                  phClientHandle,
                  a1,
                  (LPCWSTR)pMemory + 4,
                  0LL,
                  &pstrProfileXml,
                  &pdwFlags,
                  &pdwGrantedAccess);
      v9 = Profile;
      if ( Profile > 0 )
        v9 = (unsigned __int16)Profile | 0x80070000;
      if ( v9 >= 0 )
      {
        *(_QWORD *)&pEapMethodInfoArray.dwNumberOfMethods = 0LL;
        v12 = WpParseProfileXml((unsigned __int16 *)pstrProfileXml);
        if ( v12 )
        {
          if ( v12 > 0 )
            v9 = (unsigned __int16)v12 | 0x80070000;
          else
            v9 = v12;
        }
        else
        {
          ppEapError = 0LL;
          v13 = *(void **)&pEapMethodInfoArray.dwNumberOfMethods;
          v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&pEapMethodInfoArray.dwNumberOfMethods + 552LL) + 32LL)
                          + 416LL);
          if ( *(_DWORD *)(v14 + 32) )
          {
            v15 = *(_QWORD *)(v14 + 48) + *(unsigned int *)(*(_QWORD *)(v14 + 48) + 64LL);
            Methods = EapHostPeerGetMethods(&pEapMethodInfoArray, &ppEapError);
            if ( Methods )
            {
              if ( Methods > 0 )
                v9 = (unsigned __int16)Methods | 0x80070000;
              else
                v9 = Methods;
            }
            else
            {
              pEapMethods = pEapMethodInfoArray.pEapMethods;
              v18 = 0LL;
              if ( pEapMethodInfoArray.dwNumberOfMethods )
              {
                while ( 1 )
                {
                  v19 = 6 * v18;
                  if ( pEapMethodInfoArray.pEapMethods[v18].eaptype.eapType.type == *(_BYTE *)(v15 + 4)
                    && pEapMethodInfoArray.pEapMethods[v18].eaptype.eapType.dwVendorId == *(_DWORD *)(v15 + 8)
                    && pEapMethodInfoArray.pEapMethods[v18].eaptype.dwAuthorId == *(_DWORD *)(v15 + 16) )
                  {
                    break;
                  }
                  v18 = (unsigned int)(v18 + 1);
                  if ( (unsigned int)v18 >= pEapMethodInfoArray.dwNumberOfMethods )
                    goto LABEL_32;
                }
                v20 = v18;
                pwszFriendlyName = (const unsigned __int16 *)pEapMethodInfoArray.pEapMethods[v20].pwszFriendlyName;
                v22 = -1LL;
                do
                  ++v22;
                while ( pwszFriendlyName[v22] );
                _AllocStringWorker<CTCoAllocPolicy>(v20 * 6, v19, pwszFriendlyName, v22, (__int64)pdwDataSize, a2);
                v7 = 1;
              }
LABEL_32:
              if ( pEapMethods )
                EapHostPeerFreeMemory(&pEapMethods->eaptype.eapType.type);
              if ( !v7 )
                v9 = -2147024894;
            }
            if ( ppEapError )
              EapHostPeerFreeErrorMemory(ppEapError);
          }
          else
          {
            v9 = -2147024809;
          }
          WpFreeProfile(v13);
        }
        WlanFreeMemory(pstrProfileXml);
      }
      WlanFreeMemory(pMemory);
    }
    WlanCloseHandle(phClientHandle, 0LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v23 = 5 * *Value;
    if ( v23 > 0x1E1 )
      v24 = 0LL;
    else
      v24 = 479LL - v23;
    LODWORD(pdwDataSize) = v9;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x43u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v24],
      pdwDataSize);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v39);
  return (unsigned int)v9;
}
