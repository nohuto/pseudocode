/*
 * XREFs of ?ProcessPointerShapeChange@OUTPUTDUPL_MGR@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z
 * Callers:
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?InitializePacketHeader@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?IsHighFreqLoggingEnabled@OUTPUTDUPL_MGR@@QEAAHXZ
 *     ?LogEtw@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?LogPointerPositionChangeParams@OUTPUTDUPL_MGR@@AEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?ProcessPointerShape@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_MGR::ProcessPointerShapeChange(
        OUTPUTDUPL_MGR *this,
        const struct _DXGKARG_SETPOINTERPOSITION *a2,
        const struct _DXGKARG_SETPOINTERSHAPE *a3,
        UINT a4,
        UINT a5)
{
  __int64 VidPnSourceId; // rax
  __m128i v9; // xmm1
  __int64 v10; // xmm0_8
  struct DXGFASTMUTEX *v11; // rbx
  OUTPUTDUPL_CONTEXT **v12; // rbx
  __int64 v13; // r14
  unsigned int v14; // r15d
  int v15; // r12d
  OUTPUTDUPL_MGR *v16; // rcx
  OUTPUTDUPL_MGR *v17; // rcx
  __int64 v18; // r8
  DXGDIAGNOSTICS *v19; // rcx
  int v20; // eax
  __int64 result; // rax
  _DXGKARG_SETPOINTERSHAPE v23; // [rsp+58h] [rbp-89h] BYREF
  _BYTE v24[16]; // [rsp+80h] [rbp-61h] BYREF
  _DWORD v25[20]; // [rsp+90h] [rbp-51h] BYREF

  VidPnSourceId = a3->VidPnSourceId;
  if ( (unsigned int)VidPnSourceId >= *((_DWORD *)this + 19) )
  {
    WdLogSingleEntry2(3LL, VidPnSourceId, (__int64)this);
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 1289;
  }
  else
  {
    v9 = *(__m128i *)&a3->VidPnSourceId;
    *(_OWORD *)&v23.Flags.0 = *(_OWORD *)&a3->Flags.0;
    v23.Height = a5;
    v10 = *(_QWORD *)&a3->XHot;
    *(__m128i *)&v23.VidPnSourceId = v9;
    v23.Width = a4;
    *(_QWORD *)&v23.XHot = v10;
    v11 = (struct DXGFASTMUTEX *)(*((_QWORD *)this + 2) + 72LL * (unsigned int)_mm_cvtsi128_si32(v9));
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v24, v11, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
    v12 = (OUTPUTDUPL_CONTEXT **)*((_QWORD *)v11 + 6);
    LODWORD(v13) = 0;
    v14 = 0;
    v15 = 1;
    while ( v14 < *((_DWORD *)this + 2) )
    {
      if ( *v12 && *((_DWORD *)*v12 + 79) )
      {
        if ( v15 )
        {
          if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(this) )
          {
            memset(v25, 0, sizeof(v25));
            OUTPUTDUPL_MGR::InitializePacketHeader(v16, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v25);
            v25[13] = a3->VidPnSourceId;
            v25[14] = a3->Flags.Value;
            v25[15] = a4;
            v25[16] = a5;
            v25[17] = a3->Pitch;
            v25[18] = a3->XHot;
            v25[19] = a3->YHot;
            v25[1] = 80;
            v25[12] = 3;
            if ( bTracingEnabled )
            {
              OUTPUTDUPL_MGR::LogEtw(v17, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v25, v18);
            }
            v19 = (DXGDIAGNOSTICS *)*((_QWORD *)this + 10);
            if ( v19 )
            {
              DXGDIAGNOSTICS::WriteDiagnosticEntry(v19, (struct _DXGK_DIAG_HEADER *)v25);
            }
            OUTPUTDUPL_MGR::LogPointerPositionChangeParams(this, a2);
          }
          v15 = 0;
        }
        v20 = OUTPUTDUPL_CONTEXT::ProcessPointerShape(*v12, a2, &v23);
        v13 = v20;
        if ( v20 < 0 )
        {
          WdLogSingleEntry3(2LL, v23.VidPnSourceId, v14, v20);
          WdLogGlobalForLineNumber = 1339;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Process pointer shape failed in vidpn: 0x%I64x, idx: 0x%I64x, status: 0x%I64x",
            v23.VidPnSourceId,
            v14,
            v13,
            0LL,
            0LL);
          break;
        }
      }
      ++v14;
      ++v12;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
    return (unsigned int)v13;
  }
  return result;
}
