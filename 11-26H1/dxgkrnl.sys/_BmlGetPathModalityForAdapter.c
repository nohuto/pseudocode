/*
 * XREFs of _BmlGetPathModalityForAdapter
 * Callers:
 *     ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?BmlFillPathModalityFromVidPn@@YAJPEBVDMMVIDPN@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 *     ?BmlIsPrimaryClonePath@@YA_NPEBUD3DKMT_GETPATHSMODALITY@@I@Z
 *     ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?IsFunctional@DMMVIDPN@@QEBAEI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __BmlGetPathModeListForAdapter_::_2_::_AUTO::__AUTO
 *     _BmlLogDiagnosticsPacket
 *     ConvertDMMScalingToGdiScaling
 *     FillDevmodeFromVidPn
 */

__int64 BmlGetPathModalityForAdapter(
        __int16 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        __int64 *a8,
        ...)
{
  struct BML_VIDPN_PATH_ORDER *v8; // rbx
  __int64 v13; // rax
  struct _KTHREAD **v14; // r15
  int ClientVidPn; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // edi
  __int64 v20; // rdi
  int v21; // r14d
  __int64 v22; // r8
  int v23; // r12d
  int v24; // eax
  int v25; // r14d
  unsigned int v26; // r12d
  __int64 v27; // rbx
  __int64 v28; // r15
  _DWORD *v29; // r13
  _DWORD *v30; // rax
  int v31; // ecx
  bool v33; // zf
  int v34; // eax
  int v35; // eax
  struct DMMVIDPN *v36[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v37; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v38; // [rsp+A8h] [rbp+58h]
  struct BML_VIDPN_PATH_ORDER *v39; // [rsp+D0h] [rbp+80h] BYREF
  va_list va; // [rsp+D0h] [rbp+80h]
  va_list va1; // [rsp+D8h] [rbp+88h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v39 = va_arg(va1, struct BML_VIDPN_PATH_ORDER *);
  v38 = a4;
  v8 = v39;
  *(_BYTE *)v39 = 0;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6150;
  }
  v13 = *(_QWORD *)(a4 + 3232);
  v39 = 0LL;
  v14 = *(struct _KTHREAD ***)(v13 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v37, (__int64)v14);
  v36[0] = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn(v14, (__int64 *)v36);
  v19 = ClientVidPn;
  if ( ClientVidPn < 0 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v17, v16, v18) + 24) = ClientVidPn;
    WdLogGlobalForLineNumber = 6174;
    auto_rc<DMMVIDPN>::reset((__int64 *)v36, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v37 + 40));
    _BmlGetPathModeListForAdapter_::_2_::_AUTO::__AUTO((void **)va);
    return v19;
  }
  v20 = (__int64)v36[0];
  v21 = a6;
  v23 = BmlPreparePathOrderAndVidPn((__int64 *)va, (__int64)v36[0], a3, a1, a2, a6, a7);
  if ( v23 < 0 )
  {
    goto LABEL_34;
  }
  v23 = BmlFunctionalizeVidPn(v39, (struct DMMVIDPN *)v20, v22);
  if ( v23 < 0 )
  {
    v33 = a5 == 0;
    *(_BYTE *)v8 = 1;
    if ( !v33 )
    {
      if ( !v20 )
      {
        goto LABEL_30;
      }
      v35 = BmlLogDiagnosticsPacket(v14, v21, v20, (unsigned __int8 *)v39);
      if ( v35 < 0 )
      {
        WdLogSingleEntry3(3LL, v20, (__int64)v39, v35);
        WdLogGlobalForLineNumber = 6206;
      }
    }
    goto LABEL_34;
  }
  v23 = BmlPickColorSpaceAndWireFormat((unsigned __int8 *)v39, v21, v20);
  if ( v23 < 0 )
  {
    v33 = a5 == 0;
    *(_BYTE *)v8 = 1;
    if ( !v33 )
    {
      if ( !v20 )
      {
        goto LABEL_30;
      }
      v34 = BmlLogDiagnosticsPacket(v14, v21, v20, (unsigned __int8 *)v39);
      if ( v34 < 0 )
      {
        WdLogSingleEntry3(3LL, v20, (__int64)v39, v34);
        WdLogGlobalForLineNumber = 6228;
      }
    }
LABEL_34:
    if ( v20 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v20 + 24));
    }
    goto LABEL_30;
  }
  if ( a5 )
  {
    if ( v20 )
    {
      if ( DMMVIDPN::IsFunctional((DMMVIDPN *)v20) )
      {
        v24 = BmlLogDiagnosticsPacket(v14, v21, v20, (unsigned __int8 *)v39);
        if ( v24 < 0 )
        {
          WdLogSingleEntry3(3LL, v20, (__int64)v39, v24);
          WdLogGlobalForLineNumber = 6247;
        }
      }
    }
  }
  if ( a8 )
  {
    *a8 = v20 & -(__int64)(v20 != -88);
LABEL_30:
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v37 + 40));
    if ( v39 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v39);
    }
    return (unsigned int)v23;
  }
  v25 = BmlFillPathModalityFromVidPn((const struct DMMVIDPN *)v20, (struct D3DKMT_GETPATHSMODALITY *)a3);
  if ( v25 < 0 )
  {
LABEL_45:
    auto_rc<DMMVIDPN>::reset((__int64 *)v36, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v37 + 40));
    _BmlGetPathModeListForAdapter_::_2_::_AUTO::__AUTO((void **)va);
  }
  else
  {
    v26 = 0;
    v27 = *(_QWORD *)(v38 + 412);
    v38 = v27;
    while ( v26 < *(unsigned __int16 *)(a3 + 20) )
    {
      v28 = 296LL * v26;
      if ( __PAIR64__(HIDWORD(v38), v27) == *(_QWORD *)(a3 + v28 + 72)
        && BmlIsPrimaryClonePath((const struct D3DKMT_GETPATHSMODALITY *)a3, v26) )
      {
        v29 = *(_DWORD **)(a3 + v28 + 304);
        if ( !v29 )
        {
          v30 = operator new(0xF4uLL, 0x63644356u, POOL_FLAG_PAGED);
          *(_QWORD *)(a3 + v28 + 304) = v30;
          v29 = v30;
          if ( !v30 )
          {
            WdLogSingleEntry0(6LL);
            WdLogGlobalForLineNumber = 6281;
            v25 = -1073741670;
            goto LABEL_45;
          }
        }
        v25 = FillDevmodeFromVidPn(v20, *(_DWORD *)(a3 + v28 + 80), v29);
        if ( v25 < 0 )
        {
          break;
        }
        v31 = *(_DWORD *)(a3 + v28 + 196);
        v29[58] = v31;
        ConvertDMMScalingToGdiScaling(v31, v29 + 59);
        if ( (*(_DWORD *)(a3 + v28 + 56) & 0x20000) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(a3 + v28 + 304) + 172LL) = *(_DWORD *)(a3 + v28 + 208);
          *(_DWORD *)(*(_QWORD *)(a3 + v28 + 304) + 176LL) = *(_DWORD *)(a3 + v28 + 212);
        }
      }
      ++v26;
    }
    if ( v20 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v20 + 24));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v37 + 40));
    if ( v39 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v39);
    }
  }
  return (unsigned int)v25;
}
