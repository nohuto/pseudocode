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
  __int64 v4; // rcx
  struct DXGADAPTER **v5; // r14
  struct DXGADAPTER *v6; // rdi
  struct DXGADAPTER *v7; // rsi
  _QWORD *v8; // r9
  struct DXGGLOBAL *Global; // rax
  __int64 v10; // rcx
  struct DXGGLOBAL *v11; // rax
  DXGADAPTERLISTLOCK *v12; // [rsp+20h] [rbp-68h] BYREF
  int v13; // [rsp+28h] [rbp-60h]
  _BYTE v14[16]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v15[72]; // [rsp+40h] [rbp-48h] BYREF

  v12 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 680);
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline(v4) )
  {
    DXGADAPTERLISTLOCK::AcquireShared(v12);
    v13 = 1;
  }
  else
  {
    DXGADAPTERLISTLOCK::AcquireExclusive(v12);
    v13 = 2;
  }
  v5 = (struct DXGADAPTER **)((char *)DXGGLOBAL::GetGlobal() + 808);
  v6 = *v5;
  while ( v6 != (struct DXGADAPTER *)v5 && v6 )
  {
    v7 = v6;
    v6 = *(struct DXGADAPTER **)v6;
    if ( *((_QWORD *)v7 + 405) && (*((_DWORD *)v7 + 111) & 0x4000) == 0 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v15, v7, 1);
      if ( *((_DWORD *)v7 + 50) == 1 )
      {
        v8 = (_QWORD *)*((_QWORD *)v7 + 405);
        if ( a1 )
        {
          if ( a1 == 1 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v8[95] + 8LL) + 1120LL))(
              v8[96],
              *(unsigned int *)(a2 + 8),
              *(unsigned int *)(a2 + 12));
          }
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v8[92] + 8LL) + 976LL))(
            v8[93],
            *(unsigned int *)(a2 + 8),
            *(unsigned int *)(a2 + 12));
        }
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
    }
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGGLOBAL *)((char *)Global + 304824), 0);
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline(v10) )
  {
    DXGAUTOADAPTERLISTLOCK::Release((DXGAUTOADAPTERLISTLOCK *)&v12);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
  }
  v11 = DXGGLOBAL::GetGlobal();
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      *((_DWORD *)v11 + 76219) = *(_DWORD *)(a2 + 8);
      *((_DWORD *)v11 + 76220) = *(_DWORD *)(a2 + 12);
    }
  }
  else
  {
    *((_DWORD *)v11 + 76218) = *(_DWORD *)(a2 + 12);
    *((_DWORD *)v11 + 76221) ^= (*(_DWORD *)(a2 + 8) ^ *((_DWORD *)v11 + 76221)) & 1;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
  DXGAUTOADAPTERLISTLOCK::Release((DXGAUTOADAPTERLISTLOCK *)&v12);
}
