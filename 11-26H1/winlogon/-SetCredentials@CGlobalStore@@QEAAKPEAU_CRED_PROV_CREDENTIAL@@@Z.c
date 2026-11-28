/*
 * XREFs of ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140046800
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400109B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011F10 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14004FE1C (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400360FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall CGlobalStore::SetCredentials(HANDLE *this, struct _CRED_PROV_CREDENTIAL *a2)
{
  unsigned int v4; // esi
  _OWORD *v5; // rax
  int i; // r14d
  DWORD LastError; // eax
  HANDLE CurrentProcess; // rax
  DWORD v9; // eax
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  SIZE_T v13; // rdi
  SIZE_T v14; // rbx
  HANDLE v15; // rax
  ULONG_PTR MaximumWorkingSetSize[8]; // [rsp+28h] [rbp-40h] BYREF
  DWORD Flags; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR MinimumWorkingSetSize; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v5 = HeapAlloc(this[1], 8u, 0x18uLL);
  this[14] = v5;
  if ( v5 )
  {
    *v5 = *(_OWORD *)a2;
    *((_QWORD *)v5 + 2) = *((_QWORD *)a2 + 2);
    *((_QWORD *)this[14] + 2) = VirtualAlloc(0LL, *((unsigned int *)a2 + 2), 0x1000u, 4u);
    if ( *((_QWORD *)this[14] + 2) )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= 10 )
          goto LABEL_31;
        if ( VirtualLock(*((LPVOID *)this[14] + 2), *((unsigned int *)a2 + 2)) )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
            v4 = 0;
LABEL_31:
          if ( !v4 )
            memcpy_0(*((void **)this[14] + 2), *((const void **)a2 + 2), *((unsigned int *)a2 + 2));
          goto LABEL_33;
        }
        LastError = GetLastError();
        v4 = LastError;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x16u,
            (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids,
            LastError);
        }
        if ( v4 != 1453 )
          goto LABEL_33;
        MinimumWorkingSetSize = 0LL;
        MaximumWorkingSetSize[0] = 0LL;
        Flags = 0;
        CurrentProcess = GetCurrentProcess();
        if ( !GetProcessWorkingSetSizeEx(CurrentProcess, &MinimumWorkingSetSize, MaximumWorkingSetSize, &Flags) )
        {
          v9 = GetLastError();
          v4 = v9;
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 23;
LABEL_18:
            WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v9);
            goto LABEL_33;
          }
          goto LABEL_33;
        }
        v12 = (unsigned int)(2 * *((_DWORD *)a2 + 2));
        v13 = MinimumWorkingSetSize;
        if ( MinimumWorkingSetSize + v12 > MinimumWorkingSetSize )
          v13 = MinimumWorkingSetSize + (unsigned int)(2 * *((_DWORD *)a2 + 2));
        v14 = MaximumWorkingSetSize[0];
        if ( v12 + MaximumWorkingSetSize[0] > MaximumWorkingSetSize[0] )
          v14 = v12 + MaximumWorkingSetSize[0];
        v15 = GetCurrentProcess();
        if ( !SetProcessWorkingSetSizeEx(v15, v13, v14, 0) )
          break;
      }
      v9 = GetLastError();
      v4 = v9;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 24;
        goto LABEL_18;
      }
    }
    else
    {
      v4 = 14;
    }
  }
  else
  {
    v4 = 14;
  }
LABEL_33:
  if ( v4 )
    CGlobalStore::FreeCredentials((CGlobalStore *)this);
  return v4;
}
