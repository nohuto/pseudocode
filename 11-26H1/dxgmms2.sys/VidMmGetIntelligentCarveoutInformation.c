/*
 * XREFs of VidMmGetIntelligentCarveoutInformation
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     __security_check_cookie
 *     Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

void __fastcall VidMmGetIntelligentCarveoutInformation(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rsi
  __int64 v4; // r15
  char v5; // r12
  PVOID *v6; // rcx
  unsigned __int64 v7; // rax
  struct VIDMM_RESOURCE_POOL *v8; // rbp
  __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  _BYTE v12[24]; // [rsp+30h] [rbp-158h] BYREF
  _BYTE v13[24]; // [rsp+48h] [rbp-140h] BYREF
  _QWORD PartitionInformation[31]; // [rsp+60h] [rbp-128h] BYREF

  memset(PartitionInformation, 0, sizeof(PartitionInformation));
  v2 = qword_14008C6F0;
  v3 = 0LL;
  v4 = qword_14008C6F8;
  v5 = byte_14008C700;
  if ( (unsigned int)Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline() && !v2 )
  {
    DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
      (DXGAUTOEXPUSHLOCKSHARED *)v12,
      (struct _EX_PUSH_LOCK *const)&VIDMM_GLOBAL::_AdapterListLock);
    v6 = (PVOID *)VIDMM_GLOBAL::_AdapterListHead;
    while ( v6 != &VIDMM_GLOBAL::_AdapterListHead )
    {
      v7 = (unsigned __int64)*(v6 - 524);
      v6 = (PVOID *)*v6;
      if ( v3 > v7 )
      {
        v7 = v3;
      }
      v3 = v7;
    }
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v12);
  }
  DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
    (DXGAUTOEXPUSHLOCKSHARED *)v13,
    (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
  v8 = g_pSystemResourcePool;
  v9 = (unsigned int)dword_14008C6EC;
  if ( (unsigned int)Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = *((_QWORD *)g_pSystemResourcePool + 8) * (unsigned int)dword_14008C6EC;
  }
  else
  {
    v10 = *((_QWORD *)v8 + 8) * v9;
  }
  *(_QWORD *)a1 = (v10 / 0x64) & 0xFFFFFFFFFFE00000uLL;
  if ( (unsigned int)Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v2 )
    {
      v2 = v3;
    }
    v11 = v2;
    *(_QWORD *)(a1 + 8) = v2;
    v2 = *(_QWORD *)a1;
    if ( v11 < *(_QWORD *)a1 )
    {
      v2 = v11;
    }
  }
  *(_QWORD *)(a1 + 8) = v2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(*((_QWORD *)v8 + 6) + 104LL);
  if ( v5 )
  {
    *(_DWORD *)(a1 + 40) |= 1u;
    *(_QWORD *)(a1 + 24) = v4;
  }
  HIDWORD(PartitionInformation[0]) = -1;
  LODWORD(PartitionInformation[1]) = -1;
  ZwManagePartition(
    *(HANDLE *)(*((_QWORD *)v8 + 6) + 80LL),
    0LL,
    SystemMemoryPartitionInformation,
    PartitionInformation,
    0xF8u);
  *(_QWORD *)(a1 + 32) = PartitionInformation[10] << 12;
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v13);
}
