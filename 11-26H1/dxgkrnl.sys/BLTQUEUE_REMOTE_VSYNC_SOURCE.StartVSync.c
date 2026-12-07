/*
 * XREFs of ?StartVSync@BLTQUEUE_REMOTE_VSYNC_SOURCE@@UEAAJU_D3DDDI_RATIONAL@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindMappingFromGuestId@REMOTEMONITORMAPPING@@QEAAJPEAUPATH_IDENTIFIER_GUEST@1@PEAUPATH_IDENTIFIER_HOST@1@@Z
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusSendVsyncControl@DXG_GUEST_GLOBAL_VMBUS@@QEAAJU_LUID@@IPEAX_N@Z
 *     _DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55___
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BLTQUEUE_REMOTE_VSYNC_SOURCE::StartVSync(
        BLTQUEUE_REMOTE_VSYNC_SOURCE *this,
        struct _D3DDDI_RATIONAL a2,
        __int64 a3)
{
  __int64 v4; // rsi
  DXGDODPRESENT *v6; // rcx
  struct DXGADAPTER *Adapter; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  struct DXGADAPTER *v11; // rax
  BLTQUEUE_REMOTE_VSYNC_SOURCE *v12; // rcx
  struct DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v14; // rax
  DXGDODPRESENT *v15; // rcx
  struct DXGADAPTER *v16; // rax
  __int64 v17; // rdx
  DXG_GUEST_GLOBAL_VMBUS *v18; // rcx
  __int64 v19; // r8
  unsigned int v20; // ebx
  struct _LUID v21; // rbx
  unsigned int v22; // r14d
  struct DXGADAPTER *v23; // rax
  __int64 v24; // r8
  struct _LUID v25; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-1h]
  BLTQUEUE_REMOTE_VSYNC_SOURCE *v27; // [rsp+60h] [rbp+7h] BYREF
  int *v28; // [rsp+68h] [rbp+Fh]
  int *v29; // [rsp+70h] [rbp+17h]
  _BYTE v30[32]; // [rsp+80h] [rbp+27h] BYREF
  int MappingFromGuestId; // [rsp+C0h] [rbp+67h] BYREF
  int v32; // [rsp+D8h] [rbp+7Fh] BYREF

  v4 = (unsigned int)a3;
  if ( *((_BYTE *)this + 104) )
  {
    return 3221225473LL;
  }
  v6 = (DXGDODPRESENT *)*((_QWORD *)this + 12);
  if ( !v6 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))WdLogNewEntry5_WdTrace)(0LL, a2, a3);
    WdLogGlobalForLineNumber = 62;
    return 3221225473LL;
  }
  if ( (_DWORD)a3 == -1 )
  {
    Adapter = DXGDODPRESENT::GetAdapter(v6);
    WdLogSingleEntry1(3LL, (__int64)Adapter);
    WdLogGlobalForLineNumber = 69;
    return 3221225473LL;
  }
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 305336) )
  {
    WdLogNewEntry5_WdTrace(v9, v8, v10);
    WdLogGlobalForLineNumber = 76;
    return 3221225473LL;
  }
  MappingFromGuestId = 0;
  v28 = &MappingFromGuestId;
  v32 = 3;
  v29 = &v32;
  v27 = this;
  DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55_((__int64)v30, (__int64)&v27);
  v11 = DXGDODPRESENT::GetAdapter(*((DXGDODPRESENT **)this + 12));
  v28 = (int *)(unsigned int)v4;
  v12 = *(BLTQUEUE_REMOTE_VSYNC_SOURCE **)((char *)v11 + 412);
  v25 = 0LL;
  v26 = 0;
  v27 = v12;
  Global = DXGGLOBAL::GetGlobal();
  MappingFromGuestId = REMOTEMONITORMAPPING::FindMappingFromGuestId(
                         (struct _KTHREAD **)Global + 38161,
                         (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)&v27,
                         (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v25);
  if ( MappingFromGuestId < 0 )
  {
    v14 = DXGDODPRESENT::GetAdapter(*((DXGDODPRESENT **)this + 12));
    WdLogSingleEntry2(2LL, (__int64)v14, v4);
    v15 = (DXGDODPRESENT *)*((_QWORD *)this + 12);
    WdLogGlobalForLineNumber = 97;
    v16 = DXGDODPRESENT::GetAdapter(v15);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find host mapping for adapter 0x%I64x, target id 0x%I64x",
      (__int64)v16,
      v4,
      0LL,
      0LL,
      0LL);
    v32 = 0;
LABEL_15:
    v20 = MappingFromGuestId;
    goto LABEL_16;
  }
  v18 = (DXG_GUEST_GLOBAL_VMBUS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 212);
  if ( !v18 )
  {
    WdLogNewEntry5_WdTrace(0LL, v17, v19);
    WdLogGlobalForLineNumber = 107;
    v20 = -1073741823;
    MappingFromGuestId = -1073741823;
    v32 = 1;
LABEL_16:
    DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v30);
    return v20;
  }
  v21 = v25;
  v22 = v26;
  MappingFromGuestId = DXG_GUEST_GLOBAL_VMBUS::VmBusSendVsyncControl(v18, v25, v26, (char *)this + 72, 1);
  if ( MappingFromGuestId < 0 )
  {
    v23 = DXGDODPRESENT::GetAdapter(*((DXGDODPRESENT **)this + 12));
    WdLogSingleEntry3(3LL, (__int64)v23, v4, v24);
    WdLogGlobalForLineNumber = 117;
    v32 = 2;
    goto LABEL_15;
  }
  KeSetTimerEx((PKTIMER)((char *)this + 8), (LARGE_INTEGER)-300000000LL, 0, 0LL);
  *((_BYTE *)this + 104) = 1;
  *(struct _LUID *)((char *)this + 108) = v21;
  *((_DWORD *)this + 29) = v22;
  DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v30);
  return (unsigned int)MappingFromGuestId;
}
