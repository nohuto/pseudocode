/*
 * XREFs of ?SetVmSyncObject@DXGSYNCOBJECT@@QEAAXPEAVDXGPROCESS@@@Z
 * Callers:
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSYNCOBJECT::SetVmSyncObject(DXGSYNCOBJECT *this, unsigned __int64 a2)
{
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ecx
  int v7; // eax
  int v8; // eax
  unsigned __int64 v9; // rax
  int v10; // eax

  if ( a2 && (*(_DWORD *)(a2 + 408) & 0x180) != 0 )
  {
    v4 = 1;
    v5 = 16;
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  v6 = v5 | *((_DWORD *)this + 107) & 0xFFFFFFEF;
  *((_DWORD *)this + 107) = v6;
  if ( v4 )
  {
    v8 = *(_DWORD *)(a2 + 408);
    if ( (v8 & 0x100) != 0 )
    {
      v9 = *(_QWORD *)(a2 + 592);
    }
    else
    {
      v9 = a2 & -(__int64)((v8 & 0x80u) != 0);
    }
    *((_QWORD *)this + 54) = v9;
    if ( !v9 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6453;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pVmwpProcess", 6453LL, 0LL, 0LL, 0LL, 0LL);
      v6 = *((_DWORD *)this + 107);
    }
  }
  else
  {
    *((_QWORD *)this + 54) = 0LL;
  }
  if ( a2
    && (*(_DWORD *)(a2 + 408) & 0x104) == 0x104
    && ((v10 = (2 * *((_DWORD *)this + 104)) >> 1, v10 == 5) || v10 == 18) )
  {
    v7 = 32;
  }
  else
  {
    v7 = 0;
  }
  *((_DWORD *)this + 107) = v7 | v6 & 0xFFFFFFDF;
}
