/*
 * XREFs of ?DmmNeedTargetModeWireformatOrColorspaceChange@@YA_NPEAXIW4_D3DDDIFORMAT@@@Z
 * Callers:
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?IsWireformatHighBpp@@YA_NT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 */

char __fastcall DmmNeedTargetModeWireformatOrColorspaceChange(_QWORD *a1, unsigned int a2, enum _D3DDDIFORMAT a3)
{
  __int64 v4; // r15
  __int64 v6; // rdi
  VIDPN_MGR *v8; // rdi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v10; // rdi
  int NumPathsFromSource; // eax
  unsigned __int64 v12; // r12
  char v13; // si
  int v14; // eax
  __int64 v15; // rbx
  struct DMMVIDPNPRESENTPATH *Path; // rax
  DMMVIDPNTARGET *v17; // rcx
  struct DMMVIDPNTARGETMODESET *v18; // rbx
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *v19; // rcx
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v20; // eax
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v21; // ecx
  __int64 v22; // [rsp+20h] [rbp-28h] BYREF
  __int64 v23; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int64 v24[3]; // [rsp+30h] [rbp-18h] BYREF
  struct DMMVIDPNTARGETMODESET *v25; // [rsp+A8h] [rbp+60h] BYREF

  v4 = a2;
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304953) )
  {
    if ( a1 )
    {
      v6 = a1[404];
      if ( v6 )
      {
        v8 = *(VIDPN_MGR **)(v6 + 104);
        if ( v8 )
        {
          EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v23, (__int64)v8);
          v22 = 0LL;
          ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v8);
          auto_rc<DMMVIDPN const>::reset(&v22, (__int64)ClientCommittedVidPnRef);
          v10 = v22;
          if ( v22 )
          {
            v24[0] = 0LL;
            NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource((DMMVIDPNTOPOLOGY *)(v22 + 96), v4, v24);
            if ( NumPathsFromSource < 0 )
            {
              WdLogSingleEntry3(2LL, v4, v10 + 96, NumPathsFromSource);
              WdLogGlobalForLineNumber = 15663;
              goto LABEL_36;
            }
            v12 = 0LL;
            v13 = 1;
            while ( 1 )
            {
              if ( v12 >= v24[0] )
              {
                goto LABEL_29;
              }
              LODWORD(v25) = -1;
              v14 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(
                      (DMMVIDPNTOPOLOGY *)(v10 + 96),
                      v4,
                      v12,
                      (unsigned int *)&v25);
              if ( v14 < 0 )
              {
                break;
              }
              v15 = (unsigned int)v25;
              if ( (_DWORD)v25 == -1 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 15687;
              }
              Path = DMMVIDPNTOPOLOGY::FindPath((DMMVIDPNTOPOLOGY *)(v10 + 96), v4, v15);
              if ( !Path )
              {
                WdLogSingleEntry3(2LL, v10, v4, v15);
                WdLogGlobalForLineNumber = 15694;
                goto LABEL_36;
              }
              v17 = (DMMVIDPNTARGET *)*((_QWORD *)Path + 12);
              if ( !v17 )
              {
                WdLogSingleEntry1(2LL, (__int64)Path);
                WdLogGlobalForLineNumber = 15702;
LABEL_29:
                v13 = 0;
LABEL_30:
                auto_rc<DMMVIDPN const>::reset(&v22, 0LL);
                DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
                return v13;
              }
              v18 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v17);
              v25 = v18;
              if ( !*((_QWORD *)v18 + 18) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 15711;
              }
              v19 = (union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)*((_QWORD *)v18 + 18);
              v20.0 = v19[34].0;
              if ( a3 == D3DDDIFMT_A16B16G16R16F || a3 == D3DDDIFMT_A16B16G16R16 )
              {
                if ( v20.Value == 12 || v20.Value == 32 )
                {
LABEL_37:
                  auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v25, 0LL);
                }
                else
                {
LABEL_33:
                  if ( v18 )
                  {
                    ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v18 + 88));
                  }
                }
                goto LABEL_30;
              }
              if ( v20.Value == 12 || v20.Value == 32 )
              {
                goto LABEL_33;
              }
              if ( v20.Value == 30 )
              {
                goto LABEL_37;
              }
              v21.0 = v19[33].0;
              if ( a3 == D3DDDIFMT_A2B10G10R10 || a3 == D3DDDIFMT_A2R10G10B10 )
              {
                if ( !IsWireformatHighBpp(v21) )
                {
                  goto LABEL_37;
                }
              }
              else if ( IsWireformatHighBpp(v21) )
              {
                goto LABEL_37;
              }
              if ( v18 )
              {
                ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v18 + 88));
              }
              ++v12;
            }
            WdLogSingleEntry3(2LL, v12, v4, v14);
            WdLogGlobalForLineNumber = 15683;
          }
          else
          {
            WdLogSingleEntry1(2LL, (__int64)a1);
            WdLogGlobalForLineNumber = 15648;
          }
LABEL_36:
          auto_rc<DMMVIDPN const>::reset(&v22, 0LL);
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
        }
        else
        {
          WdLogSingleEntry1(2LL, (__int64)a1);
          WdLogGlobalForLineNumber = 15631;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)a1);
        WdLogGlobalForLineNumber = 15617;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, 0LL);
      WdLogGlobalForLineNumber = 15602;
    }
  }
  return 0;
}
