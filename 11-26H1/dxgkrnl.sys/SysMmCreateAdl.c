/*
 * XREFs of ?SysMmCreateAdl@@YAJPEAUSYSMM_ADAPTER_OBJECT@@_K1IPEAPEAU_DXGK_ADL@@@Z
 * Callers:
 *     ?PinFrameBufferForSave@DXGADAPTER@@QEAAJI_KIPEAPEAU_MDL@@PEAPEAU_DXGK_ADL@@@Z
 *     DxgkAllocateAdlCB
 * Callees:
 *     ?SmmBuildAdl@@YAXPEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADL@@II@Z
 *     DxgkLogInternalTriageEvent
 *     SmmAllocateAdl
 *     SmmDetermineAdlType
 *     SmmSetAdlBaseAddress
 *     SmmSetAdlPageArray
 *     SmmValidateParameters
 */

__int64 __fastcall SysMmCreateAdl(
        struct SYSMM_ADAPTER_OBJECT *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        struct _DXGK_ADL **a5)
{
  struct SYSMM_PHYSICAL_OBJECT *v5; // r14
  char v7; // di
  unsigned __int64 v10; // r12
  int v11; // r15d
  struct SYSMM_ADL *Adl; // rax
  struct SYSMM_ADL *v13; // rdi
  unsigned __int64 v14; // rsi
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  _QWORD *v18; // rax

  v5 = (struct SYSMM_ADAPTER_OBJECT *)((char *)a1 - 64);
  v7 = a4;
  if ( !SmmValidateParameters((__int64)a1 - 64, a2, a3, a4) )
  {
    return 3221225485LL;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1 - 4, 0);
  if ( (*((_DWORD *)a1 - 5) & 1) == 0 && !*((_DWORD *)a1 - 4) )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 808;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Creating ADL against unlocked memory",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    ExReleasePushLockExclusiveEx((PULONG_PTR)a1 - 4, 0);
    return 3221225485LL;
  }
  v10 = a3 >> 12;
  v11 = SmmDetermineAdlType((__int64)a1, (__int64)v5, v7);
  Adl = (struct SYSMM_ADL *)SmmAllocateAdl(v10, v11);
  v13 = Adl;
  if ( Adl )
  {
    v14 = a2 >> 12;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        SmmSetAdlBaseAddress((__int64)a1, (__int64)v5, (__int64)Adl, v14);
      }
      else if ( v11 == 2 )
      {
        SmmSetAdlPageArray((__int64)v5, (__int64)Adl, v14);
      }
    }
    else
    {
      SmmBuildAdl(a1, v5, Adl, v14, v10);
    }
    ++*((_DWORD *)a1 + 8);
    if ( (dword_14016B780 & 0x20) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)v13 + 16LL) = a1;
      v16 = *((_QWORD *)a1 - 5);
      v17 = *(_QWORD **)(v16 + 8);
      if ( *v17 != v16 )
      {
        __fastfail(3u);
      }
      v18 = *(_QWORD **)v13;
      *v18 = v16;
      v18[1] = v17;
      *v17 = v18;
      *(_QWORD *)(v16 + 8) = v18;
    }
    *a5 = (struct SYSMM_ADL *)((char *)v13 + 8);
    ExReleasePushLockExclusiveEx((PULONG_PTR)a1 - 4, 0);
    return 0LL;
  }
  else
  {
    *a5 = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)a1 - 4, 0);
    return 3221225495LL;
  }
}
