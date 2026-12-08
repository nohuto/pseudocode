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
  _QWORD *v9; // rcx
  __int64 v10; // r8
  __int64 i; // rbx
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int16 v15; // cx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // edi
  unsigned int j; // ebx
  const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v20; // rdi
  CInputConfig *v21; // rcx
  struct CInputSpaceRegion *v22; // rcx
  __int128 *v23; // r8
  __int64 v24; // rax
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int64 v33; // rax
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  struct CInputSpaceRegion *v38; // [rsp+38h] [rbp-D0h] BYREF
  int v39; // [rsp+40h] [rbp-C8h]
  __int128 v40; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v41; // [rsp+58h] [rbp-B0h] BYREF
  BOOL v42; // [rsp+68h] [rbp-A0h]
  __int16 v43; // [rsp+6Ch] [rbp-9Ch]
  __int16 v44; // [rsp+6Eh] [rbp-9Ah]
  __int64 v45; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v46[172]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v47; // [rsp+328h] [rbp+220h] BYREF
  int v48; // [rsp+330h] [rbp+228h]
  __int64 v49; // [rsp+338h] [rbp+230h]
  _BYTE v50[712]; // [rsp+340h] [rbp+238h] BYREF
  _BYTE v51[716]; // [rsp+608h] [rbp+500h] BYREF
  int v52; // [rsp+8D4h] [rbp+7CCh]
  _QWORD v53[2]; // [rsp+8D8h] [rbp+7D0h] BYREF

  if ( !CInputConfig::LockExclusivelyHeld((__int64)this, a2, a3) )
  {
    LODWORD(v38) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 502);
  }
  v49 = 0LL;
  v38 = 0LL;
  v39 = 0;
  CInputSpaceRegion::CInputSpaceRegion((CInputSpaceRegion *)v50);
  CInputSpaceRegion::CInputSpaceRegion((CInputSpaceRegion *)v51);
  v51[712] = 1;
  v52 = 0;
  v53[1] = v53;
  v48 = 0;
  v53[0] = v53;
  v47 = 0xFFFFFFFE00000000uLL;
  v40 = 0LL;
  v6 = RIMGetQDCActivePathsData((unsigned int *)&v40, v4, v5);
  v9 = *(_QWORD **)(W32GetUserSessionState(v8, v7) + 58104);
  if ( *(_DWORD *)*v9 )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, *v9) + 58104) + 104LL); i; i = *(_QWORD *)(i + 56) )
    {
      v12 = *(_QWORD *)(i + 40);
      if ( (*(_DWORD *)(v12 + 24) & 1) != 0 )
      {
        CInputSpaceRegion::CInputSpaceRegion((CInputSpaceRegion *)&v41);
        v41 = *(_OWORD *)(v12 + 28);
        v42 = i == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13) + 58104) + 96LL);
        v15 = *(_WORD *)(*(_QWORD *)(i + 40) + 60LL);
        v44 = *(_WORD *)(i + 72);
        v16 = *(_QWORD *)(i + 88);
        v43 = v15;
        if ( v16 )
        {
          if ( (*(_DWORD *)(v16 + 40) & 0x20000) == 0 )
          {
            v17 = *(_QWORD *)(v16 + 2568);
            if ( v17 )
            {
              if ( v17 != -4 && (*(_DWORD *)(v17 + 160) & 0x800000) != 0 )
              {
                DrvGetAdapterInfoFromGraphicsDevice(v17, &v45, v46);
              }
            }
          }
        }
        v18 = CInputSpace::AddRegion((CInputSpace *)&v47, (const struct CInputSpaceRegion *)&v41, 0LL);
        if ( v18 < 0 )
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
      v20 = (const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)(*((_QWORD *)v6 + 1) + 216LL * j);
      InputTraceLogging::InputConfig::DisplayPath(v20);
      v38 = 0LL;
      if ( CInputConfig::_FindRegionForDisplay(
             v21,
             v20,
             (const struct CInputSpace *)&v47,
             (const struct tagQDC_DATA *)v6,
             &v38) )
      {
        v22 = v38;
        if ( *((_BYTE *)v38 + 488) )
        {
          v23 = &v41;
          v24 = 5LL;
          do
          {
            v25 = *(_OWORD *)v22;
            v26 = *((_OWORD *)v22 + 1);
            v22 = (struct CInputSpaceRegion *)((char *)v22 + 128);
            *v23 = v25;
            v27 = *((_OWORD *)v22 - 6);
            v23[1] = v26;
            v28 = *((_OWORD *)v22 - 5);
            v23[2] = v27;
            v29 = *((_OWORD *)v22 - 4);
            v23[3] = v28;
            v30 = *((_OWORD *)v22 - 3);
            v23[4] = v29;
            v31 = *((_OWORD *)v22 - 2);
            v23[5] = v30;
            v32 = *((_OWORD *)v22 - 1);
            v23[6] = v31;
            v23 += 8;
            *(v23 - 1) = v32;
            --v24;
          }
          while ( v24 );
          v33 = *((_QWORD *)v22 + 8);
          v34 = *((_OWORD *)v22 + 1);
          *v23 = *(_OWORD *)v22;
          v35 = *((_OWORD *)v22 + 2);
          v23[1] = v34;
          v36 = *((_OWORD *)v22 + 3);
          v23[2] = v35;
          v23[3] = v36;
          *((_QWORD *)v23 + 8) = v33;
          CInputSpace::AddRegion((CInputSpace *)&v47, (const struct CInputSpaceRegion *)&v41, &v38);
          v22 = v38;
        }
        if ( v22 )
        {
          CInputSpaceRegion::MapToDisplayPath(v22, v20);
        }
      }
    }
  }
  v18 = CInputConfig::_ConfigureInputSpace(this, (struct CInputSpace *)&v47, v10);
LABEL_26:
  RIMFreeQDCActivePathsData((__int64)v6);
  if ( v18 < 0 )
  {
    CInputSpace::FreeRegions((CInputSpace *)&v47);
  }
  return 0LL;
}
