/*
 * XREFs of ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 * Callers:
 *     ??1DXGCHANNELENDPOINTPROXY@@UEAA@XZ
 *     ?Close@DXGSYNCOBJECT@@QEAAEI@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?FreeAllocationHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?FreeHandle@DXGCHANNELENDPOINTPROXY@@UEAAPEAXIW4_HMGRENTRY_TYPE@@@Z
 *     ?FreeHandle@DXGGLOBAL@@QEAAXI@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?FreeHandleUnsafe@DXGPROCESS@@QEAAXI@Z
 *     ?FreeResourceHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?NotifyChannelClosed@DXGCHANNELENDPOINTPROXY@@QEAAXXZ
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall HMGRTABLE::FreeHandle(HMGRTABLE *this, unsigned int a2)
{
  unsigned int v4; // eax
  __int64 v5; // r8
  unsigned int v6; // r9d
  char v7; // dl
  __int64 v8; // rdx

  if ( *((_DWORD *)this + 5) >= *((_DWORD *)this + 4) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 261;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_FreeCount < m_TableSize", 261LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 5) < 0x80u )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 262;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_FreeCount >= HMGRTABLE_MIN_FREE_ENTRIES",
      262LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = (a2 >> 6) & 0xFFFFFF;
  if ( v4 < *((_DWORD *)this + 4) )
  {
    v5 = 16LL * v4;
    v6 = *(_DWORD *)(v5 + *(_QWORD *)this + 8);
    if ( a2 >> 30 == ((v6 >> 5) & 3) && (v6 & 0x1F) != 0 )
    {
      v7 = (v6 >> 5) + 1;
      if ( (v6 & 0x60) == 0x60 )
      {
        v7 = 1;
      }
      *(_DWORD *)(v5 + *(_QWORD *)this + 8) = v6 ^ ((unsigned __int8)v6 ^ (unsigned __int8)(32 * v7)) & 0x60;
      *(_DWORD *)(v5 + *(_QWORD *)this + 8) &= 0xFFFFFFE0;
      *(_DWORD *)(v5 + *(_QWORD *)this + 8) &= ~0x2000u;
      v8 = *(_QWORD *)this;
      ++*((_DWORD *)this + 5);
      *(_DWORD *)(v5 + v8) = *(_DWORD *)(v8 + 16LL * *((unsigned int *)this + 3));
      *(_DWORD *)(*(_QWORD *)this + 16LL * *((unsigned int *)this + 3)) = v4;
    }
  }
}
