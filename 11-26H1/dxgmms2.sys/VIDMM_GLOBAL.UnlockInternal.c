/*
 * XREFs of ?UnlockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N@Z
 * Callers:
 *     ?Unlock1@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@K@Z
 *     ?Unlock2@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     UnmapFromSystemMemory
 */

__int64 __fastcall VIDMM_GLOBAL::UnlockInternal(VIDMM_GLOBAL *this, volatile signed __int32 **a2, unsigned __int8 a3)
{
  volatile signed __int32 *v3; // rsi
  int v5; // r12d
  __int64 *v7; // rdi
  __int64 v8; // r14
  unsigned int v9; // ebx
  __int64 v10; // rdx
  PRKPROCESS *v11; // rdx
  __int64 v13; // rcx
  char v14[8]; // [rsp+20h] [rbp-B9h] BYREF
  unsigned __int64 *v15[2]; // [rsp+28h] [rbp-B1h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-A1h] BYREF
  _QWORD v17[12]; // [rsp+50h] [rbp-89h] BYREF
  _BYTE v18[64]; // [rsp+B0h] [rbp-29h] BYREF

  v3 = *a2;
  v5 = a3;
  v7 = *(__int64 **)*a2;
  v8 = *v7;
  v9 = 0;
  if ( DXGPROCESS::GetCurrent() && (v10 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8)) != 0 )
  {
    v11 = *(PRKPROCESS **)(v10 + 8);
  }
  else
  {
    v11 = 0LL;
  }
  VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v18, v11, 1);
  v14[0] = 0;
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v15,
    (struct DXGPUSHLOCKFAST *)(v7 + 40),
    1);
  if ( *((_DWORD *)v3 + 17) )
  {
    if ( v5 == (*((_BYTE *)v7 + 44) != 0) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v7 + 46);
      _InterlockedDecrement(v3 + 17);
      if ( !*((_DWORD *)v3 + 17) )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (struct DXGFASTMUTEX *const)(v7 + 17), 0);
        if ( g_Feature_IntelligentCarveout )
        {
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
        }
        if ( (*(_DWORD *)(v8 + 64) & 0x10) != 0 )
        {
          v13 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(v8 + 60) >> 2) & 0x3F));
          (*(void (__fastcall **)(__int64, volatile signed __int32 **, char *))(*(_QWORD *)v13 + 288LL))(v13, a2, v14);
        }
        else
        {
          UnmapFromSystemMemory(v3);
        }
        DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v16);
      }
      if ( !*((_DWORD *)v7 + 46) )
      {
        *((_BYTE *)v7 + 44) = 0;
      }
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v15);
      if ( v14[0] )
      {
        memset(v17, 0, 0x58uLL);
        LODWORD(v17[0]) = 129;
        v17[5] = v8;
        VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v17, 1);
      }
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 24878;
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v15);
      v9 = -1073741811;
    }
    VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v18);
    return v9;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
    WdLogGlobalForLineNumber = 24872;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v15);
    VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v18);
    return 3221225485LL;
  }
}
