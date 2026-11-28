/*
 * XREFs of GetMsOs20DescriptorSet @ 0x140025FC4
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 *     memset @ 0x1400157C0 (memset.c)
 *     GetMsOsFeatureDescriptor @ 0x1400262B4 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsOs20DescriptorSet(__int64 a1)
{
  void *v2; // rbp
  __int64 Pool2; // rax
  int v4; // edx
  _WORD *v5; // rdi
  int v6; // edx
  int MsOsFeatureDescriptor; // ebx
  void *v9; // rax
  int v10; // edx
  int v11; // r9d
  __int64 v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = 0;
  v2 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 10LL, 1130525525LL);
  v5 = (_WORD *)Pool2;
  if ( !Pool2 )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v4, 8, 27, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
    }
    goto LABEL_18;
  }
  *(_QWORD *)Pool2 = 0LL;
  *(_WORD *)(Pool2 + 8) = 0;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(a1, 0, 0, 7, Pool2, 10, (__int64)&v13);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v12) = MsOsFeatureDescriptor;
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v6,
        1,
        28,
        (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
        v12);
    }
    goto LABEL_5;
  }
  if ( v13 != 10 || *v5 != 10 || v5[1] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 29;
      goto LABEL_27;
    }
LABEL_28:
    MsOsFeatureDescriptor = -1073741668;
    goto LABEL_5;
  }
  v9 = (void *)ExAllocatePool2(64LL, (unsigned __int16)v5[4], 1130525525LL);
  v2 = v9;
  if ( !v9 )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v10, 8, 30, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
    }
    goto LABEL_5;
  }
  memset(v9, 0, (unsigned __int16)v5[4]);
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(a1, 0, 0, 7, (__int64)v2, (unsigned __int16)v5[4], (__int64)&v13);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 1368),
        v6,
        8,
        31,
        (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
        MsOsFeatureDescriptor);
    }
    goto LABEL_5;
  }
  if ( v13 != (unsigned __int16)v5[4] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 32;
LABEL_27:
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v6, 1, v11, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
      goto LABEL_28;
    }
    goto LABEL_28;
  }
LABEL_5:
  ExFreePoolWithTag(v5, 0x43627355u);
  if ( MsOsFeatureDescriptor >= 0 )
  {
    *(_QWORD *)(a1 + 1128) = v2;
    return (unsigned int)MsOsFeatureDescriptor;
  }
  if ( v2 )
    ExFreePoolWithTag(v2, 0x43627355u);
LABEL_18:
  *(_QWORD *)(a1 + 1128) = 0LL;
  if ( MsOsFeatureDescriptor == -1073741637 )
    return 0;
  return (unsigned int)MsOsFeatureDescriptor;
}
