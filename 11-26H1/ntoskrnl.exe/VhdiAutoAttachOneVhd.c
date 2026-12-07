/*
 * XREFs of VhdiAutoAttachOneVhd
 * Callers:
 *     PipOobeCompleteAsyncCallback
 *     VhdAutoAttachVirtualDisks
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0hzr0d_EtwWriteTransfer
 *     memmove
 *     RtlAcquirePrivilege
 *     RtlReleasePrivilege
 *     VhdiMountVhdFile
 */

void __fastcall VhdiAutoAttachOneVhd(_WORD *Src, unsigned int a2, _QWORD *a3, ULONG a4)
{
  size_t v4; // r14
  __int64 v8; // rsi
  __int64 v9; // rbx
  char *Pool2; // rax
  _QWORD *v11; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  size_t v13; // r8
  _QWORD *v14; // rax
  NTSTATUS v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // esi
  __int64 v20; // rbx
  __int64 v21; // r9
  ULONG Privilege; // [rsp+30h] [rbp-69h] BYREF
  PVOID ReturnedState; // [rsp+38h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+40h] [rbp-59h] BYREF
  PVOID *p_ReturnedState; // [rsp+60h] [rbp-39h]
  __int64 v26; // [rsp+68h] [rbp-31h]
  _DWORD *v27; // [rsp+70h] [rbp-29h]
  __int64 v28; // [rsp+78h] [rbp-21h]
  _WORD *v29; // [rsp+80h] [rbp-19h]
  _DWORD v30[2]; // [rsp+88h] [rbp-11h] BYREF
  _QWORD *v31; // [rsp+90h] [rbp-9h]
  __int64 v32; // [rsp+98h] [rbp-1h]
  ULONG *p_Privilege; // [rsp+A0h] [rbp+7h]
  __int64 v34; // [rsp+A8h] [rbp+Fh]

  if ( Src )
  {
    v4 = a2;
    ReturnedState = 0LL;
    if ( PnpSetupOOBEInProgress && PnpSetupUpgradeInProgress )
    {
      if ( (unsigned int)Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline() )
      {
        v8 = (unsigned int)v4;
      }
      else
      {
        v9 = -1LL;
        do
        {
          ++v9;
        }
        while ( Src[v9] );
        v8 = 2 * v9;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v8 + 42, 'BdhV');
      v11 = Pool2;
      if ( Pool2 )
      {
        *((_DWORD *)Pool2 + 4) = a4;
        *(_OWORD *)(Pool2 + 20) = *(_OWORD *)a3;
        IsEnabledDeviceUsageNoInline = Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline();
        v13 = v4;
        if ( !IsEnabledDeviceUsageNoInline )
        {
          v13 = v8 + 2;
        }
        memmove((char *)v11 + 36, Src, v13);
        v14 = (_QWORD *)qword_140E65470;
        if ( *(PVOID **)qword_140E65470 != &qword_140E65468 )
        {
          __fastfail(3u);
        }
        *v11 = &qword_140E65468;
        v11[1] = v14;
        *v14 = v11;
        qword_140E65470 = (__int64)v11;
      }
    }
    else
    {
      Privilege = 28;
      v15 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
      LOBYTE(v19) = v15;
      if ( v15 < 0 || (v19 = VhdiMountVhdFile(Src, v4, a4, 0, a3), RtlReleasePrivilege(ReturnedState), v19 < 0) )
      {
        v20 = -1LL;
        if ( (Microsoft_Windows_Kernel_IOEnableBits & 4) != 0 )
        {
          v21 = -1LL;
          do
          {
            ++v21;
          }
          while ( Src[v21] );
          McTemplateK0hzr0d_EtwWriteTransfer(v17, v16, v18, v21, (__int64)Src, v19);
        }
        if ( !(unsigned int)Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline() )
        {
          do
          {
            ++v20;
          }
          while ( Src[v20] );
          LODWORD(v4) = 2 * v20;
        }
        if ( (unsigned int)dword_140E06D48 > 5 && tlgKeywordOn((__int64)&dword_140E06D48, 0x400000000000LL) )
        {
          ReturnedState = (PVOID)0x2000000;
          p_ReturnedState = &ReturnedState;
          v26 = 8LL;
          v27 = v30;
          v28 = 2LL;
          p_Privilege = &Privilege;
          v29 = Src;
          v30[0] = v4 & 0xFFFFFFFE;
          v30[1] = 0;
          v31 = a3;
          v32 = 16LL;
          Privilege = a4;
          v34 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06D48,
            (unsigned __int8 *)&dword_14005DAA7 + 3,
            0LL,
            0LL,
            7u,
            &v24);
        }
      }
    }
  }
}
