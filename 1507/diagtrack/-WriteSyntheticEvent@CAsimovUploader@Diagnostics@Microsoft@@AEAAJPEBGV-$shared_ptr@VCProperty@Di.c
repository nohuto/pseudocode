/*
 * XREFs of ?WriteSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAJPEBGV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_KW4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x180064350
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_KW4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x1800645F8 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV-$shared_ptr@VCProperty@Diagno.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180018DEC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180018DEC.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x180063F24 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063F80 (-TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063FE8 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@W4TriggerPersistence@@_KAEAUTriggerSettings@23@@Z @ 0x180064054 (-IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@.c)
 *     ?SerializeCustomJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@AEBV45@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18007625C (-SerializeCustomJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_string.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::WriteSyntheticEvent(
        void **this,
        char *a2,
        __int128 *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7)
{
  unsigned int v11; // edi
  unsigned int v13; // edi
  unsigned int v14; // edi
  _QWORD *v15; // rax
  char v16; // si
  __int128 v17; // [rsp+30h] [rbp-C8h] BYREF
  unsigned int v18[2]; // [rsp+40h] [rbp-B8h] BYREF
  int v19; // [rsp+48h] [rbp-B0h]
  char v20; // [rsp+4Ch] [rbp-ACh]
  void *v21; // [rsp+50h] [rbp-A8h]
  __int64 v22; // [rsp+58h] [rbp-A0h]
  int v23[2]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-88h]
  unsigned __int64 v25; // [rsp+78h] [rbp-80h]
  void *Src[3]; // [rsp+80h] [rbp-78h] BYREF
  unsigned __int64 v27; // [rsp+98h] [rbp-60h]
  int v28[2]; // [rsp+A0h] [rbp-58h] BYREF
  unsigned __int64 v29; // [rsp+B8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v22 = -2LL;
  v21 = a3;
  if ( this[4] )
  {
    if ( a7
      || (*Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
             (__int64)&gs_lifetimeManager,
             (unsigned int *)&v17,
             0) & 8) != 0 )
    {
      *(double *)v18 = DOUBLE_N1_0;
      v19 = 0xFFFF;
      v20 = 0;
      if ( Microsoft::Diagnostics::CAsimovUploader::IsSyntheticEventTypeSampledIn(a2, a5, a6, a4, (__int64)v18) )
      {
        v15 = std::operator+<unsigned short>(
                Src,
                &Microsoft::Diagnostics::CAsimovTriggerSerializer::k_telClientSyntheticProviderName,
                L".");
        std::operator+<unsigned short>(v28, v15, a2);
        if ( v27 >= 8 )
          operator delete(Src[0]);
        v27 = 7LL;
        Src[2] = 0LL;
        LOWORD(Src[0]) = 0;
        v17 = 0LL;
        if ( &v17 != a3 )
        {
          *((_QWORD *)&v17 + 1) = *((_QWORD *)a3 + 1);
          *((_QWORD *)a3 + 1) = 0LL;
          *(_QWORD *)&v17 = *(_QWORD *)a3;
          *(_QWORD *)a3 = 0LL;
        }
        Microsoft::Diagnostics::CAsimovTriggerSerializer::SerializeCustomJsonObject(
          (_DWORD)this + 256,
          (int)v23,
          (int)v18,
          (int)v28,
          &v17);
        v16 = v19;
        Microsoft::Diagnostics::CAsimovUploader::PersistEvent((__int64)this, (__int64 *)v23, v19, SBYTE1(v19));
        if ( v16 )
          Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(this);
        else
          Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(this);
        if ( v25 >= 8 )
          operator delete(*(void **)v23);
        v25 = 7LL;
        v24 = 0LL;
        LOWORD(v23[0]) = 0;
        if ( v29 >= 8 )
          operator delete(*(void **)v28);
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a3);
        return 0LL;
      }
      else
      {
        v14 = wil::details::in1diag3::Return_Win32PreRelease(
                retaddr,
                1864LL,
                (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
                (const char *)0x510);
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a3);
        return v14;
      }
    }
    else
    {
      v13 = wil::details::in1diag3::Return_Win32PreRelease(
              retaddr,
              1852LL,
              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
              (const char *)0x510);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a3);
      return v13;
    }
  }
  else
  {
    v11 = wil::details::in1diag3::Return_Win32PreRelease(
            retaddr,
            1847LL,
            (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
            (const char *)0x45B);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a3);
    return v11;
  }
}
