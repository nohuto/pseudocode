/*
 * XREFs of ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A0830
 * Callers:
 *     ?GetAdapterCounts@WcmClient@Environment@SystemSettings@@UEAAJPEAH00@Z @ 0x1800A18F0 (-GetAdapterCounts@WcmClient@Environment@SystemSettings@@UEAAJPEAH00@Z.c)
 * Callees:
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18009F4E4 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTER.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800A1254 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     WPP_SF__guid_ @ 0x180346834 (WPP_SF__guid_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWcmListener::GetInterfaceList(
        CWcmListener *this,
        unsigned __int64 *a2,
        struct WCM_INTERFACE_PROPERTIES **a3)
{
  int WcmInterfaceProperty; // r14d
  struct _GUID *v5; // rdi
  unsigned __int64 v6; // rsi
  __int64 *v7; // rdx
  __int64 *v8; // rax
  __int64 *v9; // rcx
  __int64 *i; // rcx
  struct _GUID *v11; // rax
  unsigned __int64 v12; // r15
  const struct _GUID *v13; // rbx
  struct _GUID *v14; // r12
  CWcmListener *v15; // rcx
  struct WCM_INTERFACE_PROPERTIES *v16; // rax
  const struct _GUID **v18; // rcx
  const struct _GUID *j; // rax
  const struct _GUID *k; // rax
  char v21[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v22; // [rsp+28h] [rbp-50h]

  v22 = -2LL;
  *a2 = 0LL;
  *a3 = 0LL;
  WcmInterfaceProperty = 0;
  v5 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(v21, (char *)this + 144);
  v6 = 0LL;
  v7 = (__int64 *)*((_QWORD *)this + 23);
  v8 = (__int64 *)*v7;
  while ( v8 != v7 )
  {
    if ( *((_BYTE *)v8 + 111) )
      ++v6;
    if ( !*((_BYTE *)v8 + 25) )
    {
      v9 = (__int64 *)v8[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v8 = i;
        v8 = i;
      }
      else
      {
        do
        {
          v8 = v9;
          v9 = (__int64 *)*v9;
        }
        while ( !*((_BYTE *)v9 + 25) );
      }
    }
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      16LL,
      &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      (unsigned int)v6);
  if ( v6 )
  {
    v11 = (struct _GUID *)CoTaskMemAlloc(584 * v6);
    if ( v11 )
      v5 = v11;
    if ( !v5 )
    {
      WcmInterfaceProperty = -2147024882;
      goto LABEL_28;
    }
    v12 = 0LL;
    v13 = (const struct _GUID *)**((_QWORD **)this + 23);
    v14 = v5;
    while ( v13 != *((const struct _GUID **)this + 23) )
    {
      if ( v13[6].Data4[7] )
      {
        v15 = (CWcmListener *)WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
          WPP_SF__guid_(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            17LL,
            &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
            &v13[2]);
        WcmInterfaceProperty = CWcmListener::_GetWcmInterfaceProperty(
                                 v15,
                                 v13 + 2,
                                 (struct _INTERFACE_PROPERTIES *)&v13[3],
                                 v14);
        if ( WcmInterfaceProperty < 0 )
          goto LABEL_28;
        ++v12;
        v14 = (struct _GUID *)((char *)v14 + 584);
      }
      if ( v12 >= v6 )
        break;
      if ( !v13[1].Data4[1] )
      {
        v18 = *(const struct _GUID ***)&v13[1].Data1;
        if ( *((_BYTE *)v18 + 25) )
        {
          for ( j = *(const struct _GUID **)v13->Data4;
                !j[1].Data4[1] && v13 == *(const struct _GUID **)&j[1].Data1;
                j = *(const struct _GUID **)j->Data4 )
          {
            v13 = j;
          }
          v13 = j;
        }
        else
        {
          v13 = *(const struct _GUID **)&v13[1].Data1;
          for ( k = *v18; !k[1].Data4[1]; k = *(const struct _GUID **)&k->Data1 )
            v13 = k;
        }
      }
    }
  }
  *a2 = v6;
  v16 = (struct WCM_INTERFACE_PROPERTIES *)v5;
  v5 = 0LL;
  *a3 = v16;
LABEL_28:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      18LL,
      &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      (unsigned int)WcmInterfaceProperty);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v21);
  if ( v5 )
    CoTaskMemFree(v5);
  return (unsigned int)WcmInterfaceProperty;
}
