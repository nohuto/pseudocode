/*
 * XREFs of DxgkHandleVideoParameters
 * Callers:
 *     DpiGdoHandleVideoParameters
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?CreateCopyProtection@ADAPTER_DISPLAY@@QEAAJIIPEAI@Z
 *     ?DestroyCopyProtection@ADAPTER_DISPLAY@@QEAAJII@Z
 *     ?DmmGetMacrovisonSupportFromClientVidPnSource@@YAJQEAXIPEAU_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT@@@Z
 *     ?DmmGetPathContentFromClientVidPnSource@@YAJQEAXIPEAW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 *     ?DmmIsSourcePresentedOnClientVidPnAnalogTvOut@@YAJQEAXIPEAEPEAI@Z
 *     ?DmmUpdateContentOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentTvStandard@@YAIPEAVDXGADAPTER@@I@Z
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?UpdateCopyProtection@ADAPTER_DISPLAY@@QEAAJIII@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DxgkHandleVideoParameters(DXGADAPTER ***a1, __int64 a2, char *Source1)
{
  __int64 v4; // r12
  struct DXGPROCESS *Current; // rax
  unsigned int v7; // ebx
  int v8; // esi
  int v9; // eax
  unsigned __int8 v10; // r15
  int v11; // eax
  int CurrentTvStandard; // eax
  unsigned int v13; // r8d
  int CopyProtection; // eax
  int v15; // ecx
  unsigned __int8 v17[4]; // [rsp+50h] [rbp-B0h] BYREF
  struct _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT v18; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v19; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[144]; // [rsp+70h] [rbp-90h] BYREF

  v4 = (unsigned int)a2;
  Current = DXGPROCESS::GetCurrent((__int64)a1, a2);
  if ( Current )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v20, (struct DXGPROCESS *)((char *)Current + 360), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
    v8 = 1;
    if ( !a1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 65;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDxgAdapter != NULL", 65LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v21, (struct DXGADAPTER *const)a1, 0LL);
    v7 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v21, 0LL);
    if ( DXGADAPTER::IsFullWDDMAdapter((DXGADAPTER *)a1) )
    {
      if ( (unsigned int)v4 < *((_DWORD *)a1[404] + 24) )
      {
        if ( RtlCompareMemory(Source1, &GUID_VIDEO_PARAMETERS, 0x10uLL) != 16 )
        {
          v7 = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 99;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Specified GUID does not match VIDEOPARAMETERS GUID, returning 0x%I64x.",
            -1073741811LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_44;
        }
        v19 = 0;
        v17[0] = 0;
        DmmIsSourcePresentedOnClientVidPnAnalogTvOut((DXGADAPTER *)a1, v4, v17, &v19);
        v9 = *((_DWORD *)Source1 + 5);
        v10 = v17[0];
        if ( v9 == 1 )
        {
          *(_QWORD *)(Source1 + 28) = 0LL;
          *(_QWORD *)(Source1 + 36) = 0LL;
          *(_QWORD *)(Source1 + 44) = 0LL;
          v7 = 0;
          *(_QWORD *)(Source1 + 52) = 0LL;
          *(_QWORD *)(Source1 + 60) = 0LL;
          *(_QWORD *)(Source1 + 68) = 0LL;
          *(_QWORD *)(Source1 + 76) = 0LL;
          *(_QWORD *)(Source1 + 84) = 0LL;
          *(_QWORD *)(Source1 + 92) = 0LL;
          memset(Source1 + 100, 0, 0x100uLL);
          *((_DWORD *)Source1 + 6) = 3;
          if ( v10 == 1 )
          {
            v18 = 0;
            DmmGetPathContentFromClientVidPnSource(
              (DXGADAPTER *)a1,
              v4,
              (enum _D3DKMDT_VIDPN_PRESENT_PATH_CONTENT *)&v18);
            v11 = (v18 == 2) + 1;
          }
          else
          {
            v11 = 1;
          }
          *((_DWORD *)Source1 + 7) = v11;
          *((_DWORD *)Source1 + 9) = 3;
          if ( v10 == 1 )
          {
            CurrentTvStandard = GetCurrentTvStandard((struct DXGADAPTER *)a1, v19);
          }
          else
          {
            CurrentTvStandard = 0x8000;
          }
          *((_DWORD *)Source1 + 8) = CurrentTvStandard;
          *((_DWORD *)Source1 + 10) = CurrentTvStandard | 0x8000;
          if ( v10 == 1 )
          {
            v18 = 0;
            DmmGetMacrovisonSupportFromClientVidPnSource(a1, v4, &v18);
            if ( (*(_BYTE *)&v18 & 4) == 0 && (*(_BYTE *)&v18 & 2) == 0 )
            {
              v8 = 0;
            }
            *((_DWORD *)Source1 + 20) = v8;
            if ( !v8 )
            {
              goto LABEL_44;
            }
          }
          else
          {
            *((_DWORD *)Source1 + 20) = 1;
          }
          *((_DWORD *)Source1 + 6) |= 0x100u;
          *((_DWORD *)Source1 + 22) = 196799;
        }
        else if ( v9 == 2 )
        {
          v7 = 0;
          if ( (*((_DWORD *)Source1 + 6) & 0x100) != 0 )
          {
            switch ( *((_DWORD *)Source1 + 21) )
            {
              case 1:
                v15 = *((_DWORD *)Source1 + 24);
                if ( (unsigned int)(v15 - 1) > 2 )
                {
                  v7 = -1073741811;
                  WdLogSingleEntry2(3LL, *((unsigned int *)Source1 + 24), -1073741811LL);
                  WdLogGlobalForLineNumber = 223;
                  goto LABEL_44;
                }
                if ( *((_DWORD *)Source1 + 20) != 1 )
                {
                  v7 = -1073741811;
                  WdLogSingleEntry2(3LL, *((unsigned int *)Source1 + 24), -1073741811LL);
                  WdLogGlobalForLineNumber = 237;
                  goto LABEL_44;
                }
                CopyProtection = ADAPTER_DISPLAY::CreateCopyProtection(a1[404], v4, v15, (unsigned int *)Source1 + 23);
                break;
              case 2:
                CopyProtection = ADAPTER_DISPLAY::DestroyCopyProtection(a1[404], v4, *((_DWORD *)Source1 + 23));
                break;
              case 4:
                v13 = *((_DWORD *)Source1 + 24);
                if ( v13 > 3 )
                {
                  v7 = -1073741811;
                  WdLogSingleEntry2(3LL, v13, -1073741811LL);
                  WdLogGlobalForLineNumber = 262;
                  goto LABEL_44;
                }
                CopyProtection = ADAPTER_DISPLAY::UpdateCopyProtection(
                                   (ADAPTER_DISPLAY *)a1[404],
                                   v4,
                                   v13,
                                   *((_DWORD *)Source1 + 23));
                break;
              default:
                v7 = -1073741811;
                WdLogSingleEntry2(3LL, *((unsigned int *)Source1 + 21), -1073741811LL);
                WdLogGlobalForLineNumber = 279;
                goto LABEL_44;
            }
            v7 = CopyProtection;
            if ( CopyProtection < 0 )
            {
              goto LABEL_44;
            }
          }
          if ( v10 == 1 && (*((_DWORD *)Source1 + 6) & 1) != 0 )
          {
            DmmUpdateContentOnAllClientVidPnPathsFromSource(
              (DXGADAPTER *)a1,
              v4,
              (enum _D3DKMDT_VIDPN_PRESENT_PATH_CONTENT)((*((_DWORD *)Source1 + 7) == 2) + 1));
          }
        }
      }
      else
      {
        WdLogSingleEntry3(2LL, v4, (__int64)a1, -1071774975LL);
        WdLogGlobalForLineNumber = 89;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Caller specified VidPn source 0x%I64x is not valid on  adapter 0x%I64x, returning 0x%I64x.",
          v4,
          (__int64)a1,
          -1071774975LL,
          0LL,
          0LL);
        v7 = -1071774975;
      }
    }
    else
    {
      v7 = -1073741637;
      WdLogSingleEntry2(2LL, (__int64)a1, -1073741637LL);
      WdLogGlobalForLineNumber = 79;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkHandleVideoParameters is called on a render only or display only adapter 0x%I64x, returning 0x%I64x.",
        (__int64)a1,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_44:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v21);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
    return v7;
  }
  v7 = -1073741811;
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 45;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid process context, returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return v7;
}
