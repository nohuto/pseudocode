/*
 * XREFs of GetMsExtendedConfigDescriptor @ 0x140025C58
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x14001063C (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1400262B4 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsExtendedConfigDescriptor(__int64 *a1)
{
  void *v2; // rbp
  int v3; // edx
  unsigned int *Pool2; // rsi
  __int64 v5; // rdx
  int MsOsFeatureDescriptor; // ebx
  __int64 v8; // rax
  __int64 v9; // r9
  int v10; // edx
  unsigned int v11; // ebx
  int v12; // r9d
  int v13; // r9d
  __int64 v14; // [rsp+28h] [rbp-40h]
  unsigned int v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = 0;
  if ( !a1[141] )
  {
    v2 = 0LL;
    Pool2 = (unsigned int *)ExAllocatePool2(64LL, 16LL, 1130525525LL);
    if ( !Pool2 )
    {
      MsOsFeatureDescriptor = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v3) = 2;
        WPP_RECORDER_SF_(a1[171], v3, 8, 20, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
      }
      goto LABEL_11;
    }
    MsOsFeatureDescriptor = GetMsOsFeatureDescriptor((_DWORD)a1, 0, 0, 4, (__int64)Pool2, 16, (__int64)&v15);
    if ( MsOsFeatureDescriptor < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v14) = MsOsFeatureDescriptor;
        LOBYTE(v5) = 4;
        WPP_RECORDER_SF_d(a1[171], v5, 1, 21, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids, v14);
      }
      goto LABEL_6;
    }
    if ( v15 == 16
      && Pool2[1] == 262400
      && (v8 = *((unsigned __int8 *)Pool2 + 8), (_BYTE)v8)
      && (v9 = *Pool2, v5 = 24 * v8 + 16, v9 == v5) )
    {
      v2 = (void *)ExAllocatePool2(64LL, (unsigned int)v9, 1130525525LL);
      if ( !v2 )
      {
        MsOsFeatureDescriptor = -1073741670;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_6;
        v12 = 23;
LABEL_25:
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_(a1[171], v10, 8, v12, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
LABEL_6:
        ExFreePoolWithTag(Pool2, 0x43627355u);
        if ( MsOsFeatureDescriptor >= 0 )
        {
          a1[140] = (__int64)v2;
          return (unsigned int)MsOsFeatureDescriptor;
        }
        if ( v2 )
          ExFreePoolWithTag(v2, 0x43627355u);
LABEL_11:
        a1[140] = 0LL;
        if ( MsOsFeatureDescriptor == -1073741637 )
          return 0;
        return (unsigned int)MsOsFeatureDescriptor;
      }
      MsOsFeatureDescriptor = GetMsOsFeatureDescriptor((_DWORD)a1, 0, 0, 4, (__int64)v2, *Pool2, (__int64)&v15);
      if ( MsOsFeatureDescriptor < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v5) = 2;
          WPP_RECORDER_SF_D(
            a1[171],
            v5,
            8,
            24,
            (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
            MsOsFeatureDescriptor);
        }
        goto LABEL_6;
      }
      v11 = v15;
      if ( v15 == *Pool2 && RtlCompareMemory(Pool2, v2, 0x10uLL) == 16 )
      {
        MsOsFeatureDescriptor = USBD_ValidateExtendedConfigurationDescriptor(
                                  (unsigned int *)v2,
                                  v11,
                                  a1[7],
                                  *(unsigned __int16 *)(a1[7] + 2));
        if ( MsOsFeatureDescriptor >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_6;
        v12 = 26;
        goto LABEL_25;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 25;
LABEL_37:
        LOBYTE(v5) = 2;
        WPP_RECORDER_SF_(a1[171], v5, 8, v13, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 22;
      goto LABEL_37;
    }
    MsOsFeatureDescriptor = -1073741811;
    goto LABEL_6;
  }
  return 0LL;
}
