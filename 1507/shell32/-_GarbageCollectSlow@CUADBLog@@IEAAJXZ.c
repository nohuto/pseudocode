/*
 * XREFs of ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18007A0CC
 * Callers:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x18006A290 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     DSA_Sort @ 0x18004ECF0 (DSA_Sort.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180079738 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180079A94 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180079E70 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180079EF8 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?GetTotalSwitches@CUASession@@UEAAIXZ @ 0x18007B280 (-GetTotalSwitches@CUASession@@UEAAIXZ.c)
 *     ?GetTotalLaunches@CUASession@@UEAAIXZ @ 0x18007B2B0 (-GetTotalLaunches@CUASession@@UEAAIXZ.c)
 *     ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z @ 0x18007B380 (-GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z.c)
 *     ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x18007B410 (-GetTotalUserTime@CUASession@@UEAAKXZ.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007B430 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5688 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CUADBLog::_GarbageCollectSlow(__int64 SecuritySet)
{
  __int64 v1; // r14
  int v2; // eax
  struct _DPA *v3; // rsi
  signed int v4; // edx
  int appended; // ecx
  __int64 v6; // rdi
  __int64 v7; // rbx
  signed int v8; // eax
  float *v9; // rdi
  __int64 i; // rcx
  int v11; // eax
  int v12; // eax
  CUASession *v13; // r14
  int v14; // ecx
  float v15; // xmm6_4
  int v16; // r13d
  CUASession *v17; // rdi
  __int64 v18; // rax
  unsigned int (__fastcall *v19)(CUASession *__hidden); // r15
  unsigned int TotalUserTime; // eax
  unsigned int (__fastcall *v21)(CUASession *__hidden); // r15
  unsigned int v22; // eax
  int v23; // r12d
  unsigned int (__fastcall *v24)(CUASession *__hidden); // r15
  unsigned int TotalSwitches; // eax
  unsigned int (__fastcall *v26)(CUASession *__hidden); // r15
  int v27; // eax
  float v28; // xmm7_4
  unsigned int (__fastcall *v29)(CUASession *__hidden); // r15
  unsigned int TotalLaunches; // eax
  unsigned int (__fastcall *v31)(CUASession *__hidden); // r15
  int v32; // eax
  float v33; // xmm1_4
  __int64 (__fastcall *v34)(CUASession *, __int64, _DWORD *); // rdi
  double v35; // xmm7_8
  int NMaxCandidate; // eax
  int v37; // r13d
  CUASession *v38; // rdi
  unsigned int (__fastcall *v39)(CUASession *__hidden); // r15
  unsigned int v40; // eax
  unsigned int (__fastcall *v41)(CUASession *__hidden); // r15
  unsigned int v42; // eax
  int v43; // r12d
  unsigned int (__fastcall *v44)(CUASession *__hidden); // r15
  unsigned int v45; // eax
  unsigned int (__fastcall *v46)(CUASession *__hidden); // r15
  int v47; // eax
  float v48; // xmm6_4
  unsigned int (__fastcall *v49)(CUASession *__hidden); // r15
  unsigned int v50; // eax
  unsigned int (__fastcall *v51)(CUASession *__hidden); // r15
  int v52; // eax
  float v53; // xmm1_4
  double v54; // xmm0_8
  unsigned int (__fastcall *v55)(CUASession *__hidden); // rdi
  int v56; // eax
  int v57; // r15d
  unsigned int (__fastcall *v58)(CUASession *__hidden); // rdi
  int v59; // eax
  float v60; // xmm1_4
  int v61; // eax
  float v62; // xmm6_4
  float v63; // xmm2_4
  struct _DSA *v64; // rbx
  int v65; // esi
  int v67; // eax
  unsigned int v68; // edi
  float *v69; // rdx
  __int64 v70; // rcx
  float v71; // xmm0_4
  BOOL v72; // eax
  unsigned int v73; // edi
  const unsigned __int16 **ItemPtr; // rax
  DWORD pcbData; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v76; // [rsp+4Ch] [rbp-BCh]
  BOOL SecuritySeta[2]; // [rsp+58h] [rbp-B0h]
  struct _DPA *v78; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v79; // [rsp+68h] [rbp-A0h]
  HDSA hdsa; // [rsp+70h] [rbp-98h] BYREF
  __int64 v81; // [rsp+78h] [rbp-90h]
  __int64 v82; // [rsp+80h] [rbp-88h] BYREF
  __int64 v83; // [rsp+88h] [rbp-80h]
  _QWORD v84[2]; // [rsp+90h] [rbp-78h] BYREF
  int cItemGrow; // [rsp+A0h] [rbp-68h] BYREF
  int v86; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v87; // [rsp+ACh] [rbp-5Ch]
  int v88; // [rsp+B4h] [rbp-54h]
  float v89[10]; // [rsp+B8h] [rbp-50h] BYREF
  int v90; // [rsp+E0h] [rbp-28h]
  __int64 v91; // [rsp+E4h] [rbp-24h]
  int v92; // [rsp+ECh] [rbp-1Ch]
  CUASession *v93; // [rsp+F0h] [rbp-18h]
  int v94; // [rsp+F8h] [rbp-10h]
  _DWORD v95[136]; // [rsp+108h] [rbp+0h] BYREF

  v1 = SecuritySet;
  *(_QWORD *)SecuritySeta = SecuritySet;
  EnterCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)(v1 + 48));
  CUADBLog::_LoadSession((_DWORD *)v1);
  pcbData = 4;
  cItemGrow = 0;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"Start_MinMFU",
    0x10u,
    0LL,
    &cItemGrow,
    &pcbData);
  v2 = cItemGrow;
  v78 = 0LL;
  if ( (unsigned int)cItemGrow <= 0xF )
    v2 = 15;
  cItemGrow = v2;
  if ( (int)CUADBLog::_EnumCountObjects(v1, &v78) >= 0 )
  {
    hdsa = g_pfn_DSA_Create(16, cItemGrow);
    if ( hdsa )
    {
      v3 = v78;
      v4 = 0;
      pcbData = 0;
      appended = 0;
      v6 = 0LL;
      v81 = 0LL;
      v7 = v1;
      do
      {
        if ( v3 )
          v8 = *(_DWORD *)v3;
        else
          v8 = 0;
        if ( v4 >= v8 )
          break;
        v82 = v7;
        v83 = *(_QWORD *)(*((_QWORD *)v3 + 1) + 8 * v6);
        memset_0(&v86, 0, 0x48uLL);
        v90 = -1;
        v9 = v89;
        for ( i = 10LL; i; --i )
          *v9++ = -1.0;
        v94 &= 0xFFFFFFF8;
        if ( CUADBLog::s_Nrw3Info == (LPWSTR)CUADBLog::s_Read )
          v11 = CUADBLog::s_Read(&v86, 0x48u, (struct NRWINFO *)&v82);
        else
          v11 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info)(
                  &v86,
                  0x48u,
                  (struct NRWINFO *)&v82);
        appended = v11;
        if ( v11 >= 0 )
        {
          v12 = v94 | 1;
          v94 = v12;
          v13 = (CUASession *)(v7 + 1224);
          v93 = (CUASession *)(v7 + 1224);
          if ( (v12 & 1) != 0 )
          {
            v14 = v86;
          }
          else
          {
            v12 |= 1u;
            v87 = 0LL;
            v14 = -1;
            v94 = v12;
            v86 = -1;
            v88 = 0;
            v92 = 0;
          }
          if ( v14 == -1 )
            v94 = v12 | 2;
          if ( v14 < 0 )
          {
            v67 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v7 + 1224);
            v13 = v93;
            v14 = v67;
          }
          v15 = 0.0;
          v16 = v88;
          v17 = v13;
          v76 = v87;
          v86 = v14;
          v18 = *(_QWORD *)v13;
          LODWORD(v79) = 0;
          v19 = *(unsigned int (__fastcall **)(CUASession *__hidden))(v18 + 56);
          if ( v19 == CUASession::GetTotalUserTime )
          {
            TotalUserTime = CUASession::GetTotalUserTime(v13);
          }
          else
          {
            TotalUserTime = v19(v13);
            v13 = v93;
          }
          if ( TotalUserTime )
          {
            v21 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v17 + 56LL);
            if ( v21 == CUASession::GetTotalUserTime )
            {
              v22 = CUASession::GetTotalUserTime(v17);
            }
            else
            {
              v22 = v21(v17);
              v13 = v93;
            }
            v23 = v22;
          }
          else
          {
            v23 = 1;
          }
          v24 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v17 + 40LL);
          if ( v24 == CUASession::GetTotalSwitches )
          {
            TotalSwitches = CUASession::GetTotalSwitches(v17);
          }
          else
          {
            TotalSwitches = v24(v17);
            v13 = v93;
          }
          if ( TotalSwitches )
          {
            v26 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v17 + 40LL);
            if ( v26 == CUASession::GetTotalSwitches )
            {
              v27 = CUASession::GetTotalSwitches(v17);
            }
            else
            {
              v27 = v26(v17);
              v13 = v93;
            }
            v28 = (float)v23 / (float)v27;
          }
          else
          {
            v28 = 0.0;
          }
          v29 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v17 + 24LL);
          if ( v29 == CUASession::GetTotalLaunches )
          {
            TotalLaunches = CUASession::GetTotalLaunches(v17);
          }
          else
          {
            TotalLaunches = v29(v17);
            v13 = v93;
          }
          if ( TotalLaunches )
          {
            v31 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v17 + 24LL);
            if ( v31 == CUASession::GetTotalLaunches )
            {
              v32 = CUASession::GetTotalLaunches(v17);
            }
            else
            {
              v32 = v31(v17);
              v13 = v93;
            }
            v33 = (float)v23 / (float)v32;
          }
          else
          {
            v33 = 0.0;
          }
          v34 = *(__int64 (__fastcall **)(CUASession *, __int64, _DWORD *))(*(_QWORD *)v13 + 80LL);
          v35 = (float)((float)((float)((float)(int)v76 * v33) + (float)v16) + (float)((float)SHIDWORD(v76) * v28));
          if ( (char *)v34 == (char *)CUASession::GetNMaxCandidate )
          {
            NMaxCandidate = CUASession::GetNMaxCandidate(v13, 2LL, v95);
          }
          else
          {
            NMaxCandidate = v34(v13, 2LL, v95);
            v13 = v93;
          }
          if ( NMaxCandidate >= 0 )
          {
            v37 = v95[2];
            v38 = v13;
            v76 = __PAIR64__(v95[0], v95[1]);
            v39 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v13 + 56LL);
            if ( v39 == CUASession::GetTotalUserTime )
            {
              v40 = CUASession::GetTotalUserTime(v13);
            }
            else
            {
              v40 = v39(v13);
              v13 = v93;
            }
            if ( v40 )
            {
              v41 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v38 + 56LL);
              if ( v41 == CUASession::GetTotalUserTime )
              {
                v42 = CUASession::GetTotalUserTime(v38);
              }
              else
              {
                v42 = v41(v38);
                v13 = v93;
              }
              v43 = v42;
            }
            else
            {
              v43 = 1;
            }
            v44 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v38 + 40LL);
            if ( v44 == CUASession::GetTotalSwitches )
            {
              v45 = CUASession::GetTotalSwitches(v38);
            }
            else
            {
              v45 = v44(v38);
              v13 = v93;
            }
            if ( v45 )
            {
              v46 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v38 + 40LL);
              if ( v46 == CUASession::GetTotalSwitches )
              {
                v47 = CUASession::GetTotalSwitches(v38);
              }
              else
              {
                v47 = v46(v38);
                v13 = v93;
              }
              v48 = (float)v43 / (float)v47;
            }
            else
            {
              v48 = 0.0;
            }
            v49 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v38 + 24LL);
            if ( v49 == CUASession::GetTotalLaunches )
            {
              v50 = CUASession::GetTotalLaunches(v38);
            }
            else
            {
              v50 = v49(v38);
              v13 = v93;
            }
            if ( v50 )
            {
              v51 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v38 + 24LL);
              if ( v51 == CUASession::GetTotalLaunches )
              {
                v52 = CUASession::GetTotalLaunches(v38);
              }
              else
              {
                v52 = v51(v38);
                v13 = v93;
              }
              v53 = (float)v43 / (float)v52;
            }
            else
            {
              v53 = 0.0;
            }
            v54 = (float)((float)((float)((float)SHIDWORD(v76) * v53) + (float)v37) + (float)((float)(int)v76 * v48));
            v15 = v54 == 0.0 ? 0.0 : v35 / v54;
            if ( v15 >= 1.0 )
              v15 = FLOAT_1_0;
          }
          v55 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v13 + 56LL);
          if ( v55 == CUASession::GetTotalUserTime )
          {
            v56 = CUASession::GetTotalUserTime(v13);
          }
          else
          {
            v56 = v55(v13);
            v13 = v93;
          }
          v57 = g_dwSessTime;
          if ( (float)((float)v56 / (float)(int)g_dwSessTime) > 1.0 )
          {
            v60 = FLOAT_1_0;
          }
          else
          {
            v58 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v13 + 56LL);
            if ( v58 == CUASession::GetTotalUserTime )
            {
              v59 = CUASession::GetTotalUserTime(v13);
            }
            else
            {
              v59 = v58(v13);
              v57 = g_dwSessTime;
            }
            v60 = (float)v59 / (float)v57;
          }
          v61 = v90;
          v62 = v15 * v60;
          v63 = FLOAT_1_0;
          if ( v90 < 0 )
            goto LABEL_71;
          v68 = 0;
          v69 = (float *)&unk_1806446C8;
          v70 = v90;
          do
          {
            v71 = v89[v70];
            if ( v71 < 0.0 )
              break;
            --v70;
            --v61;
            v63 = v63 + *v69;
            v62 = v62 + (float)(v71 * *v69);
            if ( v61 < 0 )
            {
              v70 = 9LL;
              v61 = 9;
            }
            ++v68;
            ++v69;
          }
          while ( v68 < 0xA );
          if ( v63 != 0.0 )
LABEL_71:
            v62 = v62 / v63;
          if ( v62 == 0.0 )
          {
            v84[0] = v83;
            v84[1] = v91;
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, v84);
          }
          else
          {
            appended = v79;
          }
        }
        v4 = pcbData + 1;
        v6 = v81 + 1;
        ++pcbData;
        ++v81;
      }
      while ( appended >= 0 );
      v64 = hdsa;
      if ( appended >= 0 && (v65 = *(_DWORD *)hdsa, *(_DWORD *)hdsa > (unsigned int)cItemGrow) )
      {
        v72 = g_pfn_DSA_Sort(hdsa, CompareDEADCOUNTS, 0LL);
        v1 = *(_QWORD *)SecuritySeta;
        if ( v72 )
        {
          v73 = 0;
          if ( v65 != cItemGrow )
          {
            do
            {
              ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(v64, v73);
              CUADBLog::DeleteEntry2(v1, *ItemPtr, 0);
              ++v73;
            }
            while ( v73 < v65 - cItemGrow );
          }
        }
      }
      else
      {
        v1 = *(_QWORD *)SecuritySeta;
      }
      DSA_Destroy(v64);
    }
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v78);
  }
  CUADBLog::_UnlockLong(v1);
  if ( v78 && !IsProcessShutdownInProgress() )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v78);
  return 0LL;
}
