/*
 * XREFs of ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 * Callers:
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     ?UnpinPathModalityFromSource@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@I@Z
 */

__int64 __fastcall DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource(
        DXGADAPTER *a1,
        unsigned int *a2,
        unsigned __int64 a3,
        struct D3DKMDT_HVIDPN__ *a4,
        unsigned int *a5)
{
  unsigned __int64 v6; // r14
  VIDPN_MGR *v8; // r12
  __int64 v9; // rax
  __int64 v10; // rsi
  unsigned int v11; // ebx
  __int64 v12; // r15
  DMMVIDPNTOPOLOGY *v13; // r13
  unsigned __int64 i; // rbp
  __int64 v15; // r14
  unsigned int v16; // eax
  int NumPathsFromSource; // eax
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  struct DMMVIDPNPRESENTPATH *Path; // rax
  int v22; // eax
  unsigned int v23; // r14d
  enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE v25; // [rsp+40h] [rbp-58h]
  __int64 v26; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v27[9]; // [rsp+50h] [rbp-48h] BYREF
  struct DMMVIDPNPRESENTPATH *v28; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int *v29; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v30; // [rsp+B0h] [rbp+18h]

  v30 = a3;
  v29 = a2;
  v6 = a3;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) || !*((_QWORD *)a1 + 404) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 14756;
  }
  v8 = *(VIDPN_MGR **)(*((_QWORD *)a1 + 404) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v26, (__int64)v8);
  v9 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)a4);
  v10 = v9;
  if ( v9 )
  {
    if ( *(VIDPN_MGR **)(v9 + 48) == v8 )
    {
      LODWORD(v12) = -1;
      v13 = (DMMVIDPNTOPOLOGY *)(v9 + 96);
      for ( i = 0LL; i < v6; ++i )
      {
        v27[0] = 0LL;
        LODWORD(v28) = 0;
        v15 = v29[i];
        v16 = v29[i];
        if ( i )
        {
          v16 = v12;
        }
        v12 = v16;
        NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource(v13, v29[i], v27);
        if ( NumPathsFromSource < 0 )
        {
          if ( NumPathsFromSource == -1071774919 )
          {
            v11 = -1073741811;
            WdLogSingleEntry3(2LL, v15, v10, -1073741811LL);
            WdLogGlobalForLineNumber = 14819;
            goto LABEL_34;
          }
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 14812;
        }
        if ( v27[0] > 1 )
        {
          v11 = -1073741811;
          WdLogSingleEntry4(2LL, v15, v27[0], v10, -1073741811LL);
          WdLogGlobalForLineNumber = 14829;
          goto LABEL_34;
        }
        v18 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v13, v15, 0LL, (unsigned int *)&v28);
        v19 = (unsigned int)v28;
        if ( v18 < 0 || (_DWORD)v28 == -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 14843;
        }
        if ( a5 )
        {
          a5[i] = v19;
        }
        if ( i )
        {
          Path = DMMVIDPNTOPOLOGY::FindPath(v13, v15, v19);
          v28 = Path;
          if ( !Path )
          {
            WdLogSingleEntry0(1LL);
            Path = v28;
            WdLogGlobalForLineNumber = 14875;
          }
          v25 = *((_DWORD *)Path + 26);
          LOWORD(v28) = *((_WORD *)Path + 54);
          if ( (int)VIDPN_MGR::RemovePathFromVidPnTopology(v8, v13, v15, v19, 0) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 14887;
          }
          v22 = VIDPN_MGR::AddPathToVidPnTopology(v8, v13, v12, v19, v25, (unsigned __int16)v28, 1, D3DKMDT_MCC_ENFORCE);
          v23 = v22;
          if ( v22 < 0 )
          {
            WdLogSingleEntry4(2LL, v19, v12, v10, v22);
            WdLogGlobalForLineNumber = 14905;
            v11 = v23;
            goto LABEL_34;
          }
        }
        else
        {
          v20 = VIDPN_MGR::UnpinPathModalityFromSource((ADAPTER_DISPLAY **)v8, v13, v12);
          v11 = v20;
          if ( v20 < 0 )
          {
            WdLogSingleEntry3(2LL, v12, v10, v20);
            WdLogGlobalForLineNumber = 14861;
            goto LABEL_34;
          }
        }
        v6 = v30;
      }
      v11 = 0;
    }
    else
    {
      v11 = -1073741811;
      WdLogSingleEntry2(2LL, (__int64)a4, -1073741811LL);
      WdLogGlobalForLineNumber = 14786;
    }
  }
  else
  {
    v11 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)a4, -1073741811LL);
    WdLogGlobalForLineNumber = 14778;
  }
LABEL_34:
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v26 + 40));
  return v11;
}
