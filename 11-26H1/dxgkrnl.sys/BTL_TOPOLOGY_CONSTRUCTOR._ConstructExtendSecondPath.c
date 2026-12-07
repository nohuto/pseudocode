/*
 * XREFs of ?_ConstructExtendSecondPath@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 * Callers:
 *     ?_ConstructClone@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 *     ?_ConstructExtend@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 * Callees:
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExtendSecondPath(BTL_TOPOLOGY_CONSTRUCTOR *this, char a2)
{
  struct DXGGLOBAL *Global; // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax

  Global = DXGGLOBAL::GetGlobal();
  v5 = DXGGLOBAL::IterateAdaptersWithCallback(
         (__int64)Global,
         (__int64 (__fastcall *)(_QWORD *, __int64))BtlPreAcquireSharedAccess__BTL_TOPOLOGY_CONSTRUCTOR::_AddExternalPathsAdaptersCallback_0_1_,
         (__int64)this,
         4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( *((_WORD *)this + 4) < 2u )
    {
      if ( a2 )
      {
        v7 = BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology(
               this,
               1,
               (const struct _LUID *)((char *)this + 12),
               0xFFFFFFFF);
        v6 = v7;
        if ( v7 < 0 )
        {
          WdLogSingleEntry3(2LL, v7, *(_QWORD *)this, *(_QWORD *)(*(_QWORD *)this + 64LL));
          WdLogGlobalForLineNumber = 1023;
        }
      }
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, v5, *(_QWORD *)this, *(_QWORD *)(*(_QWORD *)this + 64LL));
    WdLogGlobalForLineNumber = 1004;
  }
  return v6;
}
