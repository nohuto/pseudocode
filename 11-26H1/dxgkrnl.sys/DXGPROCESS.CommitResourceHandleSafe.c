/*
 * XREFs of ?CommitResourceHandleSafe@DXGPROCESS@@QEAAXPEAVDXGRESOURCE@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::CommitResourceHandleSafe(DXGPROCESS *this, struct DXGRESOURCE *a2)
{
  unsigned __int64 *v2; // rsi
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned int v8; // edx
  __int64 v9; // rbx
  unsigned int v10; // eax

  v2 = (unsigned __int64 *)((char *)this + 248);
  DXGPUSHLOCK::AcquireExclusive((DXGPROCESS *)((char *)this + 248));
  v5 = *((unsigned int *)a2 + 4);
  v6 = (*((_DWORD *)a2 + 4) >> 6) & 0xFFFFFF;
  if ( (unsigned int)v6 < *((_DWORD *)this + 74) )
  {
    v7 = *((_QWORD *)this + 35);
    v8 = *(_DWORD *)(v7 + 16 * v6 + 8);
    if ( (unsigned int)v5 >> 30 == ((v8 >> 5) & 3) && (v8 & 0x1F) != 0 )
    {
      v9 = 16 * ((v5 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v9 + v7 + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 224;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          224LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)(*((_QWORD *)this + 35) + v9 + 8) &= ~0x2000u;
    }
  }
  v10 = (*((_DWORD *)a2 + 4) >> 6) & 0xFFFFFF;
  if ( v10 < *((_DWORD *)this + 74) )
  {
    *(_DWORD *)(16LL * v10 + *((_QWORD *)this + 35) + 8) &= ~0x4000u;
  }
  *((_QWORD *)this + 32) = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
