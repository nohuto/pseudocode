/*
 * XREFs of ?_ConstructExternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 * Callers:
 *     ??RBTL_TOPOLOGY_CONSTRUCTOR@@QEAAJW4CCD_TOPOLOGY_CLASS@@PEAVCCD_TOPOLOGY@@PEAG@Z
 *     ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 * Callees:
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExternal(BTL_TOPOLOGY_CONSTRUCTOR *this)
{
  struct DXGGLOBAL *Global; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax

  *((_WORD *)this + 5) = 0;
  Global = DXGGLOBAL::GetGlobal();
  v3 = DXGGLOBAL::IterateAdaptersWithCallback(
         (__int64)Global,
         (__int64 (__fastcall *)(_QWORD *, __int64))BtlPreAcquireSharedAccess__BTL_TOPOLOGY_CONSTRUCTOR::_AddExternalPathsAdaptersCallback_0_1_,
         (__int64)this,
         4);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( !*((_WORD *)this + 4) )
    {
      v5 = BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology(
             this,
             1,
             (const struct _LUID *)((char *)this + 12),
             0xFFFFFFFF);
      v4 = v5;
      if ( v5 < 0 )
      {
        WdLogSingleEntry3(2LL, v5, *(_QWORD *)this, *(_QWORD *)(*(_QWORD *)this + 64LL));
        WdLogGlobalForLineNumber = 1079;
      }
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, v3, *(_QWORD *)this, *(_QWORD *)(*(_QWORD *)this + 64LL));
    WdLogGlobalForLineNumber = 1060;
  }
  return v4;
}
