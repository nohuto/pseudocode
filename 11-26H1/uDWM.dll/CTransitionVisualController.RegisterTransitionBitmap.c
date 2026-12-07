/*
 * XREFs of ?RegisterTransitionBitmap@CTransitionVisualController@@QEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@22PEAX_K@Z
 * Callers:
 *     ?TransitionBitmap@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_TRANSITIONBITMAP@@PEBU_REMOTE_PORT_VIEW@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@UVisualInfo@CProjectionBorderManager@@$0A@@@QEAAJPEFBUVisualInfo@CProjectionBorderManager@@I@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CBitmapSource@@SAJIIIIPEBXPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CTransitionVisualController::RegisterTransitionBitmap(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        _OWORD *a5,
        __int128 *a6,
        void *a7,
        unsigned __int64 a8)
{
  __int64 v8; // rax
  __int64 v12; // r8
  signed int v13; // ecx
  CBaseObject *v14; // rbx
  signed int v15; // edx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rax
  signed __int32 v18; // edi
  CBaseObject *v19; // rcx
  __int128 v20; // xmm1
  signed __int32 v21; // eax
  unsigned int v23; // eax
  CBaseObject *v24; // rcx
  CBaseObject *v25; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v26[48]; // [rsp+38h] [rbp-49h] BYREF
  CBaseObject *v27; // [rsp+68h] [rbp-19h]

  v8 = 0LL;
  v27 = 0LL;
  v12 = 0LL;
  v13 = a4[2] - *a4;
  v14 = 0LL;
  v15 = a4[3] - a4[1];
  v25 = 0LL;
  if ( v15 >= 0 )
  {
    v12 = (unsigned int)v15;
  }
  *(_OWORD *)v26 = 0LL;
  if ( v13 >= 0 )
  {
    v8 = (unsigned int)v13;
  }
  v16 = v8 * v12;
  memset(&v26[16], 0, 32);
  if ( v16 > 0xFFFFFFFF || (v17 = 4LL * (unsigned int)v16, v17 > 0xFFFFFFFF) || a8 < (unsigned int)v17 )
  {
    v18 = -2147024809;
    v23 = 3090;
LABEL_29:
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v18,
      v23,
      0LL);
    if ( a3 == 22 )
    {
      v24 = *(CBaseObject **)(a1 + 184);
      if ( v24 )
      {
        CBaseObject::Release(v24);
        *(_QWORD *)(a1 + 184) = 0LL;
      }
      goto LABEL_24;
    }
LABEL_22:
    if ( v27 )
    {
      CBaseObject::Release(v27);
    }
    goto LABEL_24;
  }
  if ( v13 < 0 )
  {
    v13 = 0;
  }
  if ( v15 < 0 )
  {
    v15 = 0;
  }
  v18 = CBitmapSource::Create(v13, v15, v13, v15, a7, &v25);
  if ( v18 < 0 )
  {
    v14 = v25;
    v23 = 3071;
    goto LABEL_29;
  }
  if ( a3 != 22 )
  {
    v14 = v25;
    *(_QWORD *)v26 = a2;
    *(_DWORD *)&v26[8] = a3;
    v27 = v25;
    v20 = *a6;
    *(_OWORD *)&v26[12] = *a5;
    *(_OWORD *)&v26[28] = v20;
    if ( v25 )
    {
      CBaseObject::AddRef(v25);
    }
    v21 = DynArray<CProjectionBorderManager::VisualInfo,0>::AddMultipleAndSet(a1 + 152, (__int64)v26);
    v18 = v21;
    if ( v21 >= 0 )
    {
      goto LABEL_24;
    }
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v21,
      0xC0Du,
      0LL);
    goto LABEL_22;
  }
  v19 = *(CBaseObject **)(a1 + 184);
  if ( v19 )
  {
    CBaseObject::Release(v19);
  }
  v14 = v25;
  *(_QWORD *)(a1 + 184) = v25;
  if ( v14 )
  {
    CBaseObject::AddRef(v14);
LABEL_24:
    if ( v14 )
    {
      CBaseObject::Release(v14);
    }
  }
  return (unsigned int)v18;
}
