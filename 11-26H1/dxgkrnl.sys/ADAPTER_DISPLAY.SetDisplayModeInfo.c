/*
 * XREFs of ?SetDisplayModeInfo@ADAPTER_DISPLAY@@QEAAXIQEBU_DXGK_DISPLAYMODE_INFO@@@Z
 * Callers:
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?UpdateDisplayModeInfo@DXGDODPRESENT@@QEAAXIPEAU_D3DKMT_DISPLAYMODE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer
 */

void __fastcall ADAPTER_DISPLAY::SetDisplayModeInfo(
        PERESOURCE **this,
        unsigned int a2,
        const struct _DXGK_DISPLAYMODE_INFO *const a3)
{
  __int64 v4; // rbp
  __int64 v6; // rdx
  __int64 v7; // r8
  PERESOURCE *v8; // rax
  __int64 v9; // rbx
  PERESOURCE *v10; // rcx
  int v11; // eax
  PERESOURCE *v12; // rcx
  int v13; // eax
  DXGDODPRESENT *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-88h]
  __int64 v16; // [rsp+28h] [rbp-80h]
  __int64 v17; // [rsp+30h] [rbp-78h]
  __int64 v18; // [rsp+38h] [rbp-70h]
  __int64 v19; // [rsp+40h] [rbp-68h]
  int v20; // [rsp+48h] [rbp-60h]
  int v21; // [rsp+50h] [rbp-58h]
  int v22; // [rsp+58h] [rbp-50h]
  int v23; // [rsp+60h] [rbp-48h]
  int v24; // [rsp+68h] [rbp-40h]
  int v25; // [rsp+70h] [rbp-38h]
  int v26; // [rsp+78h] [rbp-30h]

  v4 = a2;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5980;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      5980LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (unsigned int)v4 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5981;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      5981LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v8 = this[16];
  v9 = 503 * v4;
  *(_OWORD *)&v8[v9 + 124] = *(_OWORD *)a3;
  *(_OWORD *)&v8[v9 + 126] = *((_OWORD *)a3 + 1);
  *(_OWORD *)&v8[v9 + 128] = *((_OWORD *)a3 + 2);
  *(_OWORD *)&v8[v9 + 130] = *((_OWORD *)a3 + 3);
  *(_OWORD *)&v8[v9 + 132] = *((_OWORD *)a3 + 4);
  v10 = this[16];
  v11 = HIDWORD(v10[503 * v4 + 78]);
  if ( ((*((_DWORD *)a3 + 7) - 2) & 0xFFFFFFFD) != 0 )
  {
    HIDWORD(v10[v9 + 79]) = *(_DWORD *)a3 + v11;
    v12 = this[16];
    v13 = *((_DWORD *)a3 + 1) + LODWORD(v12[v9 + 79]);
  }
  else
  {
    HIDWORD(v10[v9 + 79]) = *((_DWORD *)a3 + 1) + v11;
    v12 = this[16];
    v13 = *(_DWORD *)a3 + LODWORD(v12[v9 + 79]);
  }
  LODWORD(v12[v9 + 80]) = v13;
  v14 = (DXGDODPRESENT *)this[58];
  if ( v14 )
  {
    DXGDODPRESENT::UpdateDisplayModeInfo(v14, v4, (struct _D3DKMT_DISPLAYMODE *)&this[16][v9 + 124]);
  }
  HIDWORD(this[16][v9 + 139]) = -1;
  LODWORD(this[16][v9 + 140]) = -1;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    if ( bTracingEnabled )
    {
      v26 = *((_DWORD *)a3 + 12);
      v25 = *((_DWORD *)a3 + 11);
      v24 = *((_BYTE *)a3 + 36) & 1;
      v23 = *((_DWORD *)a3 + 8);
      v22 = *((_DWORD *)a3 + 7);
      v21 = *((_DWORD *)a3 + 6);
      v20 = *((_DWORD *)a3 + 5);
      LODWORD(v19) = *((_DWORD *)a3 + 4);
      LODWORD(v18) = *((_DWORD *)a3 + 2);
      LODWORD(v17) = *((_DWORD *)a3 + 1);
      LODWORD(v16) = *(_DWORD *)a3;
      LODWORD(v15) = v4;
      McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer(
        *((_BYTE *)a3 + 36) & 1,
        v6,
        v7,
        this,
        v15,
        v16,
        v17,
        v18,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24,
        v25,
        v26);
    }
  }
}
