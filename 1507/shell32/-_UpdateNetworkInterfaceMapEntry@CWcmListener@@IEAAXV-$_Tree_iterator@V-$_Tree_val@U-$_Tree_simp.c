/*
 * XREFs of ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18009FFB8
 * Callers:
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18009FACC (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18009FC78 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z @ 0x18009EDF4 (--8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z.c)
 *     ??4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x18009EF08 (--4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18009F38C (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x1805D857C (-_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PRO.c)
 *     WPP_SF_LL @ 0x1805D8D74 (WPP_SF_LL.c)
 *     WPP_SF_LLLL @ 0x1805D8DC8 (WPP_SF_LLLL.c)
 *     WPP_SF_LLLLLLLL @ 0x1805D8E30 (WPP_SF_LLLLLLLL.c)
 *     WPP_SF__guid_LS @ 0x1805D906C (WPP_SF__guid_LS.c)
 *     ?CalcSignalStrength@@YA?AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z @ 0x1805D9170 (-CalcSignalStrength@@YA-AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_UpdateNetworkInterfaceMapEntry(CWcmListener *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  CWcmListener *v4; // rbx
  __int64 v5; // rcx
  int v6; // eax
  int v7; // r13d
  bool v8; // bl
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // eax
  int v12; // ebx
  ULONG ChangeStamp; // [rsp+60h] [rbp-98h] BYREF
  __int64 v14; // [rsp+68h] [rbp-90h]
  _BYTE v15[16]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v16[15]; // [rsp+80h] [rbp-78h] BYREF
  __int64 BufferSize; // [rsp+110h] [rbp+18h] BYREF
  unsigned int Buffer; // [rsp+118h] [rbp+20h] BYREF

  BufferSize = a3;
  v14 = -2LL;
  v3 = a3;
  v4 = a1;
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF__guid_LS(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), *(_DWORD *)(a3 + 16), a3 + 76);
      v5 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
      {
        WPP_SF_LLLL(
          *(_QWORD *)(v5 + 16),
          55LL,
          a3,
          *(unsigned int *)(v3 + 20),
          *(_DWORD *)(v3 + 24),
          *(_DWORD *)(v3 + 28),
          *(_DWORD *)(v3 + 32));
        v5 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
      {
        if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
        {
          WPP_SF_LLLLLLLL(
            *(_QWORD *)(v5 + 16),
            a2,
            a3,
            *(unsigned int *)(v3 + 36),
            *(_DWORD *)(v3 + 40),
            *(_DWORD *)(v3 + 44),
            *(_DWORD *)(v3 + 48),
            *(_DWORD *)(v3 + 64),
            *(_DWORD *)(v3 + 52),
            *(_DWORD *)(v3 + 68),
            *(_DWORD *)(v3 + 72));
          v5 = WPP_GLOBAL_Control;
        }
        if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
        {
          if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
          {
            WPP_SF_LL(*(_QWORD *)(v5 + 16), a2, a3, *(unsigned int *)(v3 + 56), *(_DWORD *)(v3 + 60));
            v5 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
          {
            if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
            {
              WPP_SF_dD(
                *(_QWORD *)(v5 + 16),
                58LL,
                &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
                *(unsigned int *)(v3 + 596),
                *(_DWORD *)(v3 + 600));
              v5 = WPP_GLOBAL_Control;
            }
            if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
              WPP_SF_(*(_QWORD *)(v5 + 16), 59LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
          }
        }
      }
    }
  }
  memset(v16, 0, 24);
  try
  {
    _INTERFACE_PROPERTIES::operator=((__int64)v15, a2 + 48);
  }
  catch ( ... )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      v10 = wil::ResultFromCaughtException((wil *)&WPP_GLOBAL_Control);
      WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 60LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v10);
    }
    v3 = BufferSize;
    v4 = a1;
  }
  if ( *(_DWORD *)(v3 + 16) == 1 )
    goto LABEL_21;
  if ( *(_DWORD *)(v3 + 16) == 2 )
  {
    *(_DWORD *)(a2 + 56) = 2;
    goto LABEL_22;
  }
  if ( *(_DWORD *)(v3 + 16) != 3 )
LABEL_21:
    *(_DWORD *)(a2 + 56) = 1;
  else
    *(_DWORD *)(a2 + 56) = 3;
LABEL_22:
  if ( *(_DWORD *)(v3 + 20) == 1 || *(_DWORD *)(v3 + 24) == 1 )
  {
    *(_DWORD *)(a2 + 52) = 3;
  }
  else if ( *(_DWORD *)(v3 + 28) == 1 || *(_DWORD *)(v3 + 32) == 1 )
  {
    *(_DWORD *)(a2 + 52) = 2;
  }
  else
  {
    *(_DWORD *)(a2 + 52) = 1;
  }
  if ( *(_DWORD *)(v3 + 36) == 1 || *(_DWORD *)(v3 + 40) == 1 )
  {
    *(_DWORD *)(a2 + 48) = 3;
  }
  else if ( *(_DWORD *)(v3 + 48) == 1 )
  {
    *(_DWORD *)(a2 + 48) = 2;
  }
  else
  {
    *(_DWORD *)(a2 + 48) = 1;
  }
  *(_BYTE *)(a2 + 60) = *(_DWORD *)(v3 + 56) == 1 || *(_DWORD *)(v3 + 60) == 1;
  *(_BYTE *)(a2 + 61) = *(_DWORD *)(v3 + 64) == 1;
  *(_BYTE *)(a2 + 62) = *(_DWORD *)(v3 + 52) == 1;
  *(_BYTE *)(a2 + 108) = *(_DWORD *)(v3 + 68) == 1;
  *(_BYTE *)(a2 + 109) = *(_DWORD *)(v3 + 72) == 1;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (LPVOID *)(a2 + 64),
         v3 + 76,
         0xFFFFFFFFFFFFFFFFuLL);
  v7 = v6;
  if ( v6 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      61LL,
      &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      (unsigned int)v6);
  }
  if ( *((_BYTE *)v4 + 232) && (unsigned int)(*(_DWORD *)(v3 + 16) - 2) <= 1 )
  {
    Buffer = 0;
    LODWORD(BufferSize) = 4;
    v11 = NtQueryWnfStateData((PCWNF_STATE_NAME)(v3 + 596), 0LL, 0LL, &ChangeStamp, &Buffer, (PULONG)&BufferSize);
    v12 = v11;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      WPP_SF_dD(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        62LL,
        &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
        v11,
        BufferSize);
    if ( v12 >= 0 && (unsigned int)BufferSize >= 4 )
      *(_DWORD *)(a2 + 104) = CalcSignalStrength(*(unsigned int *)(a2 + 56), Buffer);
    if ( !*(_QWORD *)(a2 + 96)
      && (int)CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength(
                a1,
                (const struct _GUID *)v3,
                (struct _INTERFACE_PROPERTIES *)(a2 + 48),
                *(struct _WNF_STATE_NAME *)(v3 + 596)) < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 63LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    }
  }
  v8 = !_INTERFACE_PROPERTIES::operator==((__int64)v15, a2 + 48);
  v9 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 64LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v8);
    v9 = WPP_GLOBAL_Control;
  }
  if ( v7 >= 0 && *(_BYTE *)(a2 + 111) && v8 )
  {
    CWcmListener::_QueueEvent((__int64)a1, 4, (__int128 *)v3, 0);
    v9 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && (*(_BYTE *)(v9 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v9 + 16), 65LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
}
