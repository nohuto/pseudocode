/*
 * XREFs of PmPartitionDeviceControl @ 0x1C0001BA0
 * Callers:
 *     PmLegacyDeviceControl @ 0x1C0001B60 (PmLegacyDeviceControl.c)
 * Callees:
 *     PartitionIoctlVolumePostOnline @ 0x1C00048A8 (PartitionIoctlVolumePostOnline.c)
 *     PartitionIoctlVerify @ 0x1C0006A94 (PartitionIoctlVerify.c)
 *     WPP_SF_D @ 0x1C0007D2C (WPP_SF_D_ea_1C0007D2C.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00137EC (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlGetDeviceNumber @ 0x1C001448C (PartitionIoctlGetDeviceNumber.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0014DC0 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C00157E4 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x1C0016024 (PartitionIoctlGetDeviceNumberEx.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0017618 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001772C (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C0017888 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0017928 (PartitionIoctlSetPartitionInfoEx.c)
 */

NTSTATUS __fastcall PmPartitionDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // edi
  __int64 v4; // rsi
  unsigned int v6; // r9d
  int PartitionInfo; // eax

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a2 + 56) = 0LL;
  v6 = *(_DWORD *)(v2 + 24);
  switch ( v6 )
  {
    case 0x70050u:
      goto LABEL_21;
    case 0x2D9404u:
      return PartitionIoctlDsm();
    case 0x2D1400u:
      return PartitionIoctlQueryProperty();
    case 0x70048u:
      PartitionInfo = PartitionIoctlGetPartitionInfoEx();
      goto LABEL_26;
  }
  if ( v6 <= 0x2D1084 )
  {
    if ( v6 == 2953348 )
    {
      PartitionInfo = PartitionIoctlGetDeviceNumberEx();
      goto LABEL_26;
    }
    if ( v6 > 0x7405C )
    {
      if ( v6 <= 0x7C008 )
      {
        if ( v6 != 507912 )
        {
          if ( v6 != 477184 && v6 != 477188 && v6 != 477192 && v6 != 477196 )
            goto LABEL_14;
          goto LABEL_21;
        }
        PartitionInfo = PartitionIoctlSetPartitionInfo();
LABEL_26:
        v3 = PartitionInfo;
LABEL_27:
        *(_DWORD *)(a2 + 48) = v3;
        IofCompleteRequest((PIRP)a2, 0);
        return v3;
      }
      switch ( v6 )
      {
        case 0x2D0C14u:
          goto LABEL_21;
        case 0x7C04Cu:
          PartitionInfo = PartitionIoctlSetPartitionInfoEx();
          goto LABEL_26;
        case 0x7C0ECu:
          PartitionInfo = PartitionIoctlSetPartitionAttributes();
          goto LABEL_26;
        case 0x2D1080u:
          PartitionInfo = PartitionIoctlGetDeviceNumber();
          goto LABEL_26;
      }
    }
    else
    {
      if ( v6 == 475228 )
      {
        PartitionInfo = PartitionIoctlGetLengthInfo();
        goto LABEL_26;
      }
      if ( v6 > 0x70024 )
      {
        if ( v6 == 458912 )
          goto LABEL_21;
        if ( v6 != 458984 )
        {
          if ( v6 != 461824 )
          {
            if ( v6 != 475140 )
              goto LABEL_14;
            PartitionInfo = PartitionIoctlGetPartitionInfo(a1, a2);
            goto LABEL_26;
          }
LABEL_21:
          *(_QWORD *)(a2 + 184) = v2 + 72;
LABEL_22:
          ++*(_BYTE *)(a2 + 67);
          return IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
        }
        PartitionInfo = PartitionIoctlGetPartitionAttributes(a1, a2);
        goto LABEL_26;
      }
      if ( v6 == 458788 || v6 == 266264 || v6 == 266272 || v6 == 458752 )
        goto LABEL_21;
      if ( v6 == 458772 )
        return PartitionIoctlVerify(a1, a2);
    }
LABEL_14:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL);
    }
    *(_QWORD *)(a2 + 184) += 72LL;
    goto LABEL_22;
  }
  if ( v6 > 0x2DD4A8 )
  {
    if ( v6 <= 0x560030 )
    {
      if ( v6 != 5636144 && v6 != 5046288 && v6 != 5046292 && v6 != 5095440 && v6 != 5095444 )
        goto LABEL_14;
      goto LABEL_21;
    }
    switch ( v6 )
    {
      case 0x56C008u:
        if ( !*(_BYTE *)(a2 + 64) )
          goto LABEL_27;
        break;
      case 0x56C064u:
        break;
      case 0x66001Bu:
        goto LABEL_21;
      default:
        goto LABEL_14;
    }
    PartitionInfo = PartitionIoctlVolumePostOnline();
    goto LABEL_26;
  }
  if ( v6 != 3003560 )
  {
    if ( v6 > 0x2D4808 )
    {
      if ( v6 == 3001368 )
        goto LABEL_21;
      if ( v6 != 3003540 && v6 != 3003544 && v6 != 3003552 )
        goto LABEL_14;
    }
    else
    {
      if ( v6 == 2967560 )
        goto LABEL_21;
      if ( v6 != 2954380 && v6 != 2954396 )
      {
        if ( v6 != 2967552 && v6 != 2967556 )
          goto LABEL_14;
        goto LABEL_21;
      }
    }
  }
  return PartitionIoctlBandmgmt(a1, a2);
}
