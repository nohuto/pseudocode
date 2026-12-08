/*
 * XREFs of ?ApplyResourceManagerPolicyToRenderAdapters@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAX@Z
 * Callers:
 *     DxgkSetMemoryBudgetTarget
 *     DxgkSetYieldPercentage
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ApplyResourceManagerPolicyToRenderAdapters(int a1, __int64 a2)
{
  struct DXGADAPTER **v4; // r14
  struct DXGADAPTER *v5; // rdi
  struct DXGADAPTER *v6; // rsi
  _QWORD *v7; // r9
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v9; // rax
  DXGADAPTERLISTLOCK *v10; // [rsp+20h] [rbp-68h] BYREF
  int v11; // [rsp+28h] [rbp-60h]
  _BYTE v12[16]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v13[72]; // [rsp+40h] [rbp-48h] BYREF

  v10 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 680);
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGADAPTERLISTLOCK::AcquireShared(v10);
    v11 = 1;
  }
  else
  {
    DXGADAPTERLISTLOCK::AcquireExclusive(v10);
    v11 = 2;
  }
  v4 = (struct DXGADAPTER **)((char *)DXGGLOBAL::GetGlobal() + 808);
  v5 = *v4;
  while ( v5 != (struct DXGADAPTER *)v4 && v5 )
  {
    v6 = v5;
    v5 = *(struct DXGADAPTER **)v5;
    if ( *((_QWORD *)v6 + 405) && (*((_DWORD *)v6 + 111) & 0x4000) == 0 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13, v6, 1);
      if ( *((_DWORD *)v6 + 50) == 1 )
      {
        v7 = (_QWORD *)*((_QWORD *)v6 + 405);
        if ( a1 )
        {
          if ( a1 == 1 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v7[95] + 8LL) + 1120LL))(
              v7[96],
              *(unsigned int *)(a2 + 8),
              *(unsigned int *)(a2 + 12));
          }
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v7[92] + 8LL) + 976LL))(
            v7[93],
            *(unsigned int *)(a2 + 8),
            *(unsigned int *)(a2 + 12));
        }
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
    }
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGGLOBAL *)((char *)Global + 304824), 0);
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGAUTOADAPTERLISTLOCK::Release((DXGAUTOADAPTERLISTLOCK *)&v10);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  }
  v9 = DXGGLOBAL::GetGlobal();
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      *((_DWORD *)v9 + 76219) = *(_DWORD *)(a2 + 8);
      *((_DWORD *)v9 + 76220) = *(_DWORD *)(a2 + 12);
    }
  }
  else
  {
    *((_DWORD *)v9 + 76218) = *(_DWORD *)(a2 + 12);
    *((_DWORD *)v9 + 76221) ^= (*(_DWORD *)(a2 + 8) ^ *((_DWORD *)v9 + 76221)) & 1;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  DXGAUTOADAPTERLISTLOCK::Release((DXGAUTOADAPTERLISTLOCK *)&v10);
}
