/*
 * XREFs of ?VidMmRequestIntelligentCarveoutSize@@YAJ_K@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?VidMmInitializeResourcePoolGlobalData@@YAJXZ
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline
 *     TransferPagesToIntelligentCarveout
 */

__int64 __fastcall VidMmRequestIntelligentCarveoutSize(unsigned __int64 a1)
{
  unsigned __int64 v1; // rbx
  unsigned int v3; // edi
  __int64 v4; // rsi
  __int64 v5; // rbp
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  int v8; // eax
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1;
  if ( byte_14008C700 && a1 != qword_14008C6F8 )
  {
    return 128LL;
  }
  if ( (unsigned int)Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline()
    && v1 >= ((*((_QWORD *)g_pSystemResourcePool + 8) * (unsigned __int64)(unsigned int)dword_14008C6EC / 0x64) & 0xFFFFFFFFFFE00000uLL) )
  {
    v1 = (*((_QWORD *)g_pSystemResourcePool + 8) * (unsigned __int64)(unsigned int)dword_14008C6EC / 0x64) & 0xFFFFFFFFFFE00000uLL;
  }
  if ( !v1 )
  {
    return 0LL;
  }
  v3 = 0;
  DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
    (DXGAUTOEXPUSHLOCKEXCLUSIVE *)v9,
    (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
  v4 = *((_QWORD *)g_pSystemResourcePool + 6);
  v5 = *((_QWORD *)g_pSystemResourcePool + 5);
  v6 = *(_QWORD *)(v4 + 104);
  if ( v1 > v6 )
  {
    v7 = v1 - v6;
    v8 = TransferPagesToIntelligentCarveout(v7);
    v3 = v8;
    if ( v8 < 0 )
    {
      WdLogSingleEntry1(3LL, v8);
      WdLogGlobalForLineNumber = 205;
    }
    else
    {
      *(_QWORD *)(v5 + 104) -= v7;
      *(_QWORD *)(v4 + 104) += v7;
    }
  }
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v9);
  return v3;
}
