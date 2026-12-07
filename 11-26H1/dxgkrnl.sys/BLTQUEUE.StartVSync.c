/*
 * XREFs of ?StartVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 *     ?DisableHwVSyncWorker@BLTQUEUE@@AEAAXXZ
 *     ?EnableVSync@BLTQUEUE@@QEAAXXZ
 *     ?EnableVSyncEventWorker@BLTQUEUE@@AEAAXXZ
 *     ?UpdateDisplayModeInfoWorker@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVmConnectedToHost@DXGGLOBAL@@QEBAEXZ
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qqq_EtwWriteTransfer
 */

void __fastcall BLTQUEUE::StartVSync(__int64 a1, char a2, char a3)
{
  struct _KTHREAD **v6; // rdx
  DXGGLOBAL *Global; // rax
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rsi
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-20h] BYREF
  int v20; // [rsp+A0h] [rbp+20h] BYREF
  int v21; // [rsp+B8h] [rbp+38h] BYREF

  if ( (*(_DWORD *)(a1 + 1072) & 0xA) == 8 )
  {
    v6 = 0LL;
    if ( !a2 )
    {
      v6 = (struct _KTHREAD **)(a1 + 424);
    }
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19, v6, 0);
    if ( !a2 )
    {
      DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v19);
    }
    if ( *(_DWORD *)(a1 + 136) == 2
      && *((_BYTE *)DXGGLOBAL::GetGlobal() + 305336)
      && (Global = DXGGLOBAL::GetGlobal(), DXGGLOBAL::IsVmConnectedToHost(Global)) )
    {
      BLTQUEUE::RecreateVsyncSource(a1, 0, 13);
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(
             *(_QWORD *)(a1 + 128),
             *(_QWORD *)(a1 + 384),
             *(unsigned int *)(a1 + 260));
      v10 = (unsigned int)dword_1401685B8;
      v11 = v8;
      if ( (unsigned int)dword_1401685B8 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1401685B8, 0x400000000800LL) )
        {
          v20 = *(_DWORD *)(a1 + 136);
          v21 = v11;
          v17 = 33556480LL;
          v18 = 1LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v9,
            byte_14014B435,
            v10,
            (__int64)&v18,
            (__int64)&v17,
            (__int64)&v21,
            (__int64)&v20);
          v10 = (unsigned int)dword_1401685B8;
        }
        if ( (unsigned int)v10 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 2048LL) )
        {
          v20 = *(_DWORD *)(a1 + 136);
          v21 = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v9,
            byte_14014B3F8,
            v10,
            v12,
            (__int64)&v21,
            (__int64)&v20);
        }
      }
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(
              *(_QWORD *)(a1 + 128),
              *(_QWORD *)(a1 + 384),
              *(unsigned int *)(a1 + 260));
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(v9, &EventBltQueueVsyncStart, v10, *(_DWORD *)(a1 + 136), v11, a3);
    }
    if ( v11 >= 0 )
    {
      goto LABEL_26;
    }
    *(_DWORD *)(a1 + 136) = 2;
    BLTQUEUE::RecreateVsyncSource(a1, 1, 14);
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(
            *(_QWORD *)(a1 + 128),
            *(_QWORD *)(a1 + 384),
            *(unsigned int *)(a1 + 260));
    v16 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry2(1LL, a1, v13);
      WdLogGlobalForLineNumber = 3266;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"BLTQUEUE 0x%I64x : Failed to start Vsync source after recreate Vsync source, Status = 0x%I64x",
        a1,
        v16,
        0LL,
        0LL,
        0LL);
    }
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(v14, &EventBltQueueVsyncStart, v15, *(_DWORD *)(a1 + 136), v16, 14);
      }
    }
    if ( (int)v16 >= 0 )
    {
LABEL_26:
      *(_DWORD *)(a1 + 1072) |= 2u;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
  }
}
