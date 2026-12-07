/*
 * XREFs of ?UnpinFrameBufferForSave@DXGADAPTER@@QEAAJI@Z
 * Callers:
 *     DxgkUnpinFrameBufferForSaveCB
 * Callees:
 *     ?SysMmClosePhysicalObject@@YAXPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     ?SysMmFreeAdl@@YAXPEAUSYSMM_ADAPTER_OBJECT@@PEAU_DXGK_ADL@@@Z
 *     ?SysMmUnreferencePhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::UnpinFrameBufferForSave(DXGADAPTER *this, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 v5; // rsi
  _MDL *v6; // r14
  struct _DXGK_ADL *v7; // rdx
  char *v8; // rbx
  __int64 result; // rax

  v3 = a2;
  if ( a2 >= *((_DWORD *)this + 74) )
  {
    WdLogSingleEntry1(2LL, a2);
    WdLogGlobalForLineNumber = 11635;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"UnpinFrameBufferForSave Invalid physical adapter index. Index=%u",
      v3,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  else
  {
    v4 = *((_QWORD *)this + 388);
    v5 = 352LL * a2;
    v6 = *(_MDL **)(v5 + v4 + 72);
    if ( !v6 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 11641;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pMdl != nullptr", 11641LL, 0LL, 0LL, 0LL, 0LL);
    }
    v7 = *(struct _DXGK_ADL **)(v5 + v4 + 80);
    if ( v7 )
    {
      SysMmFreeAdl(*(struct SYSMM_ADAPTER_OBJECT **)(v5 + v4 + 96), v7);
    }
    SysMmClosePhysicalObject(*(struct SYSMM_ADAPTER_OBJECT **)(v5 + v4 + 96), (__int64)v7, a3);
    SysMmUnreferencePhysicalObject(*(struct SYSMM_PHYSICAL_OBJECT **)(v5 + v4 + 88));
    v8 = (char *)v6->StartVa + v6->ByteOffset;
    MmUnlockPages(v6);
    IoFreeMdl(v6);
    MmUnmapViewInSystemSpace(v8);
    result = 0LL;
    *(_QWORD *)(v5 + v4 + 88) = 0LL;
    *(_QWORD *)(v5 + v4 + 96) = 0LL;
    *(_QWORD *)(v5 + v4 + 72) = 0LL;
    *(_QWORD *)(v5 + v4 + 80) = 0LL;
  }
  return result;
}
