/*
 * XREFs of ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x180216130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800231F8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x180217708 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTER.c)
 *     WPP_SF__guid_ @ 0x18021A434 (WPP_SF__guid_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWcmListener::GetInterfaceList(
        CWcmListener *this,
        unsigned __int64 *a2,
        struct WCM_INTERFACE_PROPERTIES **a3)
{
  int WcmInterfaceProperty; // r14d
  struct WCM_INTERFACE_PROPERTIES *v5; // rdi
  unsigned __int64 v6; // rsi
  __int64 *v7; // rdx
  __int64 *v8; // rax
  __int64 *v9; // rcx
  __int64 *i; // rcx
  struct WCM_INTERFACE_PROPERTIES *v11; // rax
  unsigned __int64 v12; // r15
  const struct _GUID *v13; // rbx
  struct WCM_INTERFACE_PROPERTIES *v14; // r12
  CWcmListener *v15; // rcx
  const struct _GUID **v16; // rcx
  const struct _GUID *k; // rax
  const struct _GUID *j; // rax
  struct WCM_INTERFACE_PROPERTIES *v19; // rax
  _RTL_CRITICAL_SECTION *v21[11]; // [rsp+20h] [rbp-58h] BYREF

  v21[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  *a2 = 0LL;
  *a3 = 0LL;
  WcmInterfaceProperty = 0;
  v5 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(v21, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v6);
  if ( !v6 )
  {
LABEL_42:
    *a2 = v6;
    v19 = v5;
    v5 = 0LL;
    *a3 = v19;
    goto LABEL_43;
  }
  v11 = (struct WCM_INTERFACE_PROPERTIES *)CoTaskMemAlloc(584 * v6);
  if ( v11 )
    v5 = v11;
  if ( v5 )
  {
    v12 = 0LL;
    v13 = (const struct _GUID *)**((_QWORD **)this + 23);
    v14 = v5;
    while ( v13 != *((const struct _GUID **)this + 23) )
    {
      if ( v13[6].Data4[7] )
      {
        v15 = (CWcmListener *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          WPP_SF__guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            17LL,
            &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
            &v13[2]);
        WcmInterfaceProperty = CWcmListener::_GetWcmInterfaceProperty(
                                 v15,
                                 v13 + 2,
                                 (struct _INTERFACE_PROPERTIES *)&v13[3],
                                 v14);
        if ( WcmInterfaceProperty < 0 )
          goto LABEL_43;
        ++v12;
        v14 = (struct WCM_INTERFACE_PROPERTIES *)((char *)v14 + 584);
      }
      if ( v12 >= v6 )
        goto LABEL_42;
      if ( !v13[1].Data4[1] )
      {
        v16 = *(const struct _GUID ***)&v13[1].Data1;
        if ( *((_BYTE *)v16 + 25) )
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
          for ( k = *v16; !k[1].Data4[1]; k = *(const struct _GUID **)&k->Data1 )
            v13 = k;
        }
      }
    }
    goto LABEL_42;
  }
  WcmInterfaceProperty = -2147024882;
LABEL_43:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      WcmInterfaceProperty);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v21);
  if ( v5 )
    CoTaskMemFree(v5);
  return (unsigned int)WcmInterfaceProperty;
}
