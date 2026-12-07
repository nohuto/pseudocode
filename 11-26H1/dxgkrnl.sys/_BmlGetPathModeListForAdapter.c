/*
 * XREFs of _BmlGetPathModeListForAdapter
 * Callers:
 *     ?BmlGetPathModeListForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IAEAVCCD_MODE_RESULT_SET@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __BmlGetPathModeListForAdapter_::_2_::_AUTO::__AUTO
 *     _BmlGetPathModeListForPath
 *     _BmlLogDiagnosticsPacket
 */

__int64 __fastcall BmlGetPathModeListForAdapter(
        __int16 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        struct BML_VIDPN_PATH_ORDER *a8,
        CCD_MODE_RESULT_SET *a9)
{
  struct BML_VIDPN_PATH_ORDER *v9; // rsi
  __int64 v14; // rax
  struct _KTHREAD **v15; // r14
  int ClientVidPn; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int PathModeListForPath; // edi
  int v21; // r15d
  __int64 v22; // r8
  struct DMMVIDPN *v23; // rbx
  __int64 v24; // r8
  unsigned __int8 *v25; // rcx
  unsigned __int8 v26; // al
  bool v27; // zf
  int v28; // eax
  struct DMMVIDPN *v30; // [rsp+90h] [rbp+50h] BYREF
  __int64 v31; // [rsp+98h] [rbp+58h] BYREF

  v9 = a8;
  *(_BYTE *)a8 = 0;
  if ( !*(_WORD *)(a3 + 20) )
  {
    WdLogSingleEntry0();
    WdLogGlobalForLineNumber = 6926;
  }
  v14 = *(_QWORD *)(a4 + 3232);
  a8 = 0LL;
  v15 = *(struct _KTHREAD ***)(v14 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v31, (__int64)v15);
  v30 = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn(v15, (__int64 *)&v30);
  PathModeListForPath = ClientVidPn;
  if ( ClientVidPn < 0 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v18, v17, v19) + 24) = ClientVidPn;
    WdLogGlobalForLineNumber = 6950;
LABEL_17:
    auto_rc<DMMVIDPN>::reset((__int64 *)&v30, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v31 + 40));
    _BmlGetPathModeListForAdapter_::_2_::_AUTO::__AUTO((void **)&a8);
    return (unsigned int)PathModeListForPath;
  }
  v21 = a6;
  v22 = a3;
  v23 = v30;
  PathModeListForPath = BmlPreparePathOrderAndVidPn((__int64 *)&a8, (__int64)v30, v22, a1, a2, a6, a7);
  if ( PathModeListForPath >= 0 )
  {
    v25 = (unsigned __int8 *)a8;
    v26 = *(_BYTE *)a8;
    if ( *(_BYTE *)a8 <= 1u
      || (*(_BYTE *)a8 = v26 - 1,
          PathModeListForPath = BmlFunctionalizeVidPn(a8, v23, v24),
          ++*(_BYTE *)a8,
          v25 = (unsigned __int8 *)a8,
          v26 = *(_BYTE *)a8,
          PathModeListForPath >= 0) )
    {
      PathModeListForPath = BmlGetPathModeListForPath(v25, (__int64)v23, (unsigned __int16)(v26 - 1), a9);
    }
    else
    {
      v27 = a5 == 0;
      *(_BYTE *)v9 = 1;
      if ( !v27 )
      {
        if ( v23 )
        {
          v28 = BmlLogDiagnosticsPacket(v15, v21, (__int64)v23, v25);
          if ( v28 < 0 )
          {
            WdLogSingleEntry3(3LL, (__int64)v23, (__int64)a8, v28);
            WdLogGlobalForLineNumber = 6992;
          }
        }
      }
    }
    goto LABEL_17;
  }
  if ( v23 )
  {
    ReferenceCounted::Release((struct DMMVIDPN *)((char *)v23 + 24));
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v31 + 40));
  if ( a8 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a8);
  }
  return (unsigned int)PathModeListForPath;
}
