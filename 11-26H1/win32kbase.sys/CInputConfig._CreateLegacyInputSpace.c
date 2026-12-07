/*
 * XREFs of ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 * Callers:
 *     ?_EnsureInputSpace@CInputConfig@@AEAAXXZ
 *     ?zzzOnDisplayStateChange@CInputConfig@@QEAAXXZ
 * Callees:
 *     ??0CInputSpaceRegion@@QEAA@XZ
 *     ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 *     ?_FindRegionForDisplay@CInputConfig@@AEAA_NAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@AEBUCInputSpace@@AEBUtagQDC_DATA@@PEAPEAUCInputSpaceRegion@@@Z
 *     ?AddRegion@CInputSpace@@QEAAJAEBUCInputSpaceRegion@@PEAPEAU2@@Z
 *     ?DisplayPath@InputConfig@InputTraceLogging@@SAXAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
 *     ?FreeRegions@CInputSpace@@QEAAXXZ
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     ?MapToDisplayPath@CInputSpaceRegion@@QEAAXAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
 *     __security_check_cookie
 *     DrvGetAdapterInfoFromGraphicsDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMFreeQDCActivePathsData
 *     RIMGetQDCActivePathsData
 */

__int64 __fastcall CInputConfig::_CreateLegacyInputSpace(CInputConfig *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rcx
  __int64 v11; // r8
  __int64 i; // rbx
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int16 v17; // cx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // edi
  unsigned int j; // ebx
  const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v22; // rdi
  CInputConfig *v23; // rcx
  struct CInputSpaceRegion *v24; // rcx
  __int128 *v25; // r8
  __int64 v26; // rax
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int64 v35; // rax
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  struct CInputSpaceRegion *v40; // [rsp+38h] [rbp-D0h] BYREF
  int v41; // [rsp+40h] [rbp-C8h]
  __int128 v42; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v43; // [rsp+58h] [rbp-B0h] BYREF
  BOOL v44; // [rsp+68h] [rbp-A0h]
  __int16 v45; // [rsp+6Ch] [rbp-9Ch]
  __int16 v46; // [rsp+6Eh] [rbp-9Ah]
  __int64 v47; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v48[172]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v49; // [rsp+328h] [rbp+220h] BYREF
  int v50; // [rsp+330h] [rbp+228h]
  __int64 v51; // [rsp+338h] [rbp+230h]
  _BYTE v52[712]; // [rsp+340h] [rbp+238h] BYREF
  _BYTE v53[716]; // [rsp+608h] [rbp+500h] BYREF
  int v54; // [rsp+8D4h] [rbp+7CCh]
  _QWORD v55[2]; // [rsp+8D8h] [rbp+7D0h] BYREF

  if ( !CInputConfig::LockExclusivelyHeld((__int64)this, a2, a3) )
  {
    LODWORD(v40) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 502);
  }
  v51 = 0LL;
  v40 = 0LL;
  v41 = 0;
  CInputSpaceRegion::CInputSpaceRegion((CInputSpaceRegion *)v52);
  CInputSpaceRegion::CInputSpaceRegion((CInputSpaceRegion *)v53);
  v53[712] = 1;
  v54 = 0;
  v55[1] = v55;
  v50 = 0;
  v55[0] = v55;
  v49 = 0xFFFFFFFE00000000uLL;
  v42 = 0LL;
  v6 = RIMGetQDCActivePathsData((unsigned int *)&v42, v4, v5);
  v10 = *(_QWORD **)(W32GetUserSessionState(v8, v7, v9) + 58104);
  if ( *(_DWORD *)*v10 )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, *v10, v11) + 58104) + 104LL); i; i = *(_QWORD *)(i + 56) )
    {
      v13 = *(_QWORD *)(i + 40);
      if ( (*(_DWORD *)(v13 + 24) & 1) != 0 )
      {
        CInputSpaceRegion::CInputSpaceRegion((CInputSpaceRegion *)&v43);
        v43 = *(_OWORD *)(v13 + 28);
        v44 = i == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 58104) + 96LL);
        v17 = *(_WORD *)(*(_QWORD *)(i + 40) + 60LL);
        v46 = *(_WORD *)(i + 72);
        v18 = *(_QWORD *)(i + 88);
        v45 = v17;
        if ( v18 )
        {
          if ( (*(_DWORD *)(v18 + 40) & 0x20000) == 0 )
          {
            v19 = *(_QWORD *)(v18 + 2568);
            if ( v19 )
            {
              if ( v19 != -4 && (*(_DWORD *)(v19 + 160) & 0x800000) != 0 )
              {
                DrvGetAdapterInfoFromGraphicsDevice(v19, &v47, v48);
              }
            }
          }
        }
        v20 = CInputSpace::AddRegion((CInputSpace *)&v49, (const struct CInputSpaceRegion *)&v43, 0LL);
        if ( v20 < 0 )
        {
          goto LABEL_26;
        }
      }
    }
  }
  if ( v6 )
  {
    for ( j = 0; j < *v6; ++j )
    {
      v22 = (const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)(*((_QWORD *)v6 + 1) + 216LL * j);
      InputTraceLogging::InputConfig::DisplayPath(v22);
      v40 = 0LL;
      if ( CInputConfig::_FindRegionForDisplay(
             v23,
             v22,
             (const struct CInputSpace *)&v49,
             (const struct tagQDC_DATA *)v6,
             &v40) )
      {
        v24 = v40;
        if ( *((_BYTE *)v40 + 488) )
        {
          v25 = &v43;
          v26 = 5LL;
          do
          {
            v27 = *(_OWORD *)v24;
            v28 = *((_OWORD *)v24 + 1);
            v24 = (struct CInputSpaceRegion *)((char *)v24 + 128);
            *v25 = v27;
            v29 = *((_OWORD *)v24 - 6);
            v25[1] = v28;
            v30 = *((_OWORD *)v24 - 5);
            v25[2] = v29;
            v31 = *((_OWORD *)v24 - 4);
            v25[3] = v30;
            v32 = *((_OWORD *)v24 - 3);
            v25[4] = v31;
            v33 = *((_OWORD *)v24 - 2);
            v25[5] = v32;
            v34 = *((_OWORD *)v24 - 1);
            v25[6] = v33;
            v25 += 8;
            *(v25 - 1) = v34;
            --v26;
          }
          while ( v26 );
          v35 = *((_QWORD *)v24 + 8);
          v36 = *((_OWORD *)v24 + 1);
          *v25 = *(_OWORD *)v24;
          v37 = *((_OWORD *)v24 + 2);
          v25[1] = v36;
          v38 = *((_OWORD *)v24 + 3);
          v25[2] = v37;
          v25[3] = v38;
          *((_QWORD *)v25 + 8) = v35;
          CInputSpace::AddRegion((CInputSpace *)&v49, (const struct CInputSpaceRegion *)&v43, &v40);
          v24 = v40;
        }
        if ( v24 )
        {
          CInputSpaceRegion::MapToDisplayPath(v24, v22);
        }
      }
    }
  }
  v20 = CInputConfig::_ConfigureInputSpace(this, (struct CInputSpace *)&v49, v11);
LABEL_26:
  RIMFreeQDCActivePathsData((__int64)v6);
  if ( v20 < 0 )
  {
    CInputSpace::FreeRegions((CInputSpace *)&v49);
  }
  return 0LL;
}
