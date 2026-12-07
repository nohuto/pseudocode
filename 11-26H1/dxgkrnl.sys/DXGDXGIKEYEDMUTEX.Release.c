/*
 * XREFs of ?Release@DXGDXGIKEYEDMUTEX@@QEAAJ_KPEAVDXGCONTEXT@@W4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 * Callers:
 *     ?ProcessUpdateHighLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@@Z
 *     ?ReleaseFrame@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@@Z
 * Callees:
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?ReleaseSync@DXGKEYEDMUTEX@@QEAAJI_K0PEAXI_N@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDXGIKEYEDMUTEX::Release(__int64 a1, unsigned __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbp
  unsigned __int64 *v8; // r14
  unsigned __int64 v9; // r9
  int v10; // esi
  __int64 v12; // r9
  unsigned __int64 v13; // rdx
  unsigned int v14; // ecx
  __int64 v15; // rax
  const wchar_t *v16; // r9
  size_t Size; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]
  unsigned int v19[4]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+18h] BYREF

  v4 = a4;
  if ( a3 )
  {
    if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*(_QWORD *)(a1 + 8) + 16LL)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 728;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pContext == NULL) || (m_pProducerDevice->GetRenderCore()->IsCoreResourceSharedOwner())",
        728LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v12 = *(_QWORD *)(a1 + 120);
    if ( a3 != v12 )
    {
      WdLogSingleEntry3(1LL, a3, a1, v12);
      v18 = *(_QWORD *)(a1 + 120);
      WdLogGlobalForLineNumber = 733;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Context 0x%I64x does not own DxgiKeyedMutex 0x%I64x, context 0x%I64x does",
        a3,
        a1,
        v18,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  if ( !*(_DWORD *)(a1 + 128) )
  {
    WdLogSingleEntry1(1LL, a1);
    WdLogGlobalForLineNumber = 738;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DxgiKeyedMutex 0x%I64x has not been acquired",
      a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v8 = (unsigned __int64 *)(a1 + 112);
  if ( a3
    && (++*v8,
        v13 = *v8,
        v14 = *(_DWORD *)(*(_QWORD *)(a1 + 120) + 24LL),
        v19[0] = *(_DWORD *)(a1 + 96),
        v15 = *(_QWORD *)(a3 + 16),
        v20 = v14,
        v10 = SignalSynchronizationObjectInternal(
                1u,
                v19,
                0,
                1u,
                &v20,
                0LL,
                v13,
                0LL,
                *(struct DXGPROCESS **)(v15 + 40),
                2),
        v10 < 0) )
  {
    WdLogSingleEntry1(2LL, a1);
    v16 = L"Failed to submit GPU signal for DxgiKeyedMutex 0x%I64x";
    WdLogGlobalForLineNumber = 775;
  }
  else
  {
    v9 = *v8;
    *(_QWORD *)(a1 + 120) = 0LL;
    *(_DWORD *)(a1 + 128) = 0;
    LODWORD(Size) = 0;
    v10 = DXGKEYEDMUTEX::ReleaseSync(
            *(volatile void ***)(a1 + 24 * v4 + 24),
            *(_DWORD *)(a1 + 24 * v4 + 16),
            a2,
            v9,
            0LL,
            Size,
            0);
    if ( v10 >= 0 )
    {
      return 0LL;
    }
    WdLogSingleEntry1(2LL, a1);
    v16 = L"Failed to release DxgiKeyedMutex 0x%I64x";
    WdLogGlobalForLineNumber = 788;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v16, a1, 0LL, 0LL, 0LL, 0LL);
  return (unsigned int)v10;
}
