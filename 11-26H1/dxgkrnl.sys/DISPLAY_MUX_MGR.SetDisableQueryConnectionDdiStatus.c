/*
 * XREFs of ?SetDisableQueryConnectionDdiStatus@DISPLAY_MUX_MGR@@QEAAJU_LUID@@_N@Z
 * Callers:
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     _DXGKCALLONEXIT__lambda_b3b73720c9a5b94f1e3275d94b86d9de____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

__int64 __fastcall DISPLAY_MUX_MGR::SetDisableQueryConnectionDdiStatus(DISPLAY_MUX_MGR *this, struct _LUID a2, char a3)
{
  ULONG LowPart; // ebx
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned int v8; // ebx
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF
  LONG HighPart; // [rsp+4Ch] [rbp+14h]

  HighPart = a2.HighPart;
  LowPart = a2.LowPart;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (DISPLAY_MUX_MGR *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
  v6 = *((_QWORD *)this + 9);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 16);
    if ( v7 && *(_DWORD *)(v7 + 16) == LowPart && *(_DWORD *)(v7 + 20) == HighPart
      || (v7 = *(_QWORD *)(v6 + 24)) != 0 && *(_DWORD *)(v7 + 16) == LowPart && *(_DWORD *)(v7 + 20) == HighPart )
    {
      *(_BYTE *)(v7 + 360) = a3;
      v8 = 0;
    }
    else
    {
      v8 = -1073741275;
    }
  }
  else
  {
    v8 = -1073741823;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
  return v8;
}
