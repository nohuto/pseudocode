/*
 * XREFs of ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930
 * Callers:
 *     <none>
 * Callees:
 *     ?PartitionPassThrough@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400028B8 (-PartitionPassThrough@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionReferenceParent@@YAPEAU_DEVICE_OBJECT@@PEAU_PARTITION_EXTENSION@@@Z @ 0x140002C50 (-PartitionReferenceParent@@YAPEAU_DEVICE_OBJECT@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PartitionIoctlVolumePostOnline@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006AB0 (-PartitionIoctlVolumePostOnline@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlVerify@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000AF70 (-PartitionIoctlVerify@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlGetDeviceNumberEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001D008 (-PartitionIoctlGetDeviceNumberEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlManageBypassIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001D7D0 (-PartitionIoctlManageBypassIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlGetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E04C (-PartitionIoctlGetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlSetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E160 (-PartitionIoctlSetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlSetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E324 (-PartitionIoctlSetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlSetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E3F0 (-PartitionIoctlSetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400258FC (-PartitionIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlGetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027718 (-PartitionIoctlGetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlGetLengthInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400278CC (-PartitionIoctlGetLengthInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlGetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027A94 (-PartitionIoctlGetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlBandmgmt@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400280BC (-PartitionIoctlBandmgmt@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlGetDeviceNumber@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028598 (-PartitionIoctlGetDeviceNumber@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400287D0 (-PartitionIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

NTSTATUS __fastcall PartitionDeviceControl(struct _PARTITION_EXTENSION **a1, struct _IRP *a2)
{
  struct _IRP *v3; // rdx
  unsigned int v4; // eax
  _DEVICE_OBJECT *v6; // rdi
  NTSTATUS v7; // ebx
  int DeviceNumber; // eax
  int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax

  *((_QWORD *)a2 + 7) = 0LL;
  v3 = (struct _IRP *)*((_QWORD *)a2 + 23);
  v4 = *((_DWORD *)v3 + 6);
  switch ( v4 )
  {
    case 0x560030u:
      goto LABEL_8;
    case 0x2D1400u:
      return PartitionIoctlQueryProperty((struct _DEVICE_OBJECT *)a1, a2);
    case 0x2D9404u:
      return PartitionIoctlDsm((struct _DEVICE_OBJECT *)a1, a2);
  }
  if ( v4 > 0x2D0C14 )
  {
    if ( v4 <= 0x2DD498 )
    {
      if ( v4 != 3003544 )
      {
        if ( v4 > 0x2D4800 )
        {
          v29 = v4 - 2967556;
          if ( !v29 )
            goto LABEL_8;
          v30 = v29 - 4;
          if ( !v30 )
            goto LABEL_8;
          v31 = v30 - 33808;
          if ( !v31 )
            goto LABEL_8;
          if ( v31 != 2172 )
            return PartitionPassThrough((struct _DEVICE_OBJECT *)a1, a2);
        }
        else
        {
          if ( v4 == 2967552 )
            goto LABEL_8;
          v10 = v4 - 2953344;
          if ( !v10 )
          {
            DeviceNumber = PartitionIoctlGetDeviceNumber((struct _DEVICE_OBJECT *)a1, a2);
            goto LABEL_17;
          }
          v12 = v10 - 4;
          if ( !v12 )
          {
            DeviceNumber = PartitionIoctlGetDeviceNumberEx((struct _DEVICE_OBJECT *)a1, a2);
            goto LABEL_17;
          }
          v27 = v12 - 1032;
          if ( v27 )
          {
            v28 = v27 - 16;
            if ( v28 )
            {
              if ( v28 != 431 )
                return PartitionPassThrough((struct _DEVICE_OBJECT *)a1, a2);
              goto LABEL_8;
            }
          }
        }
      }
    }
    else
    {
      if ( v4 > 0x4DC010 )
      {
        v33 = v4 - 5095444;
        if ( !v33 )
          goto LABEL_8;
        v34 = v33 - 589812;
        if ( v34 )
        {
          v35 = v34 - 92;
          if ( v35 )
          {
            if ( v35 != 999351 )
              return PartitionPassThrough((struct _DEVICE_OBJECT *)a1, a2);
            goto LABEL_8;
          }
        }
        else
        {
          v9 = 0;
          if ( !*((_BYTE *)a2 + 64) )
            goto LABEL_18;
        }
        DeviceNumber = PartitionIoctlVolumePostOnline((struct _DEVICE_OBJECT *)a1, v3);
        goto LABEL_17;
      }
      if ( v4 == 5095440 )
        goto LABEL_8;
      v16 = v4 - 3003552;
      if ( v16 )
      {
        v17 = v16 - 8;
        if ( v17 )
        {
          v32 = v17 - 2042728;
          if ( v32 && v32 != 4 )
            return PartitionPassThrough((struct _DEVICE_OBJECT *)a1, a2);
          goto LABEL_8;
        }
      }
    }
    return PartitionIoctlBandmgmt((struct _DEVICE_OBJECT *)a1, a2);
  }
  if ( v4 == 2952212 )
    goto LABEL_8;
  if ( v4 <= 0x74004 )
  {
    if ( v4 == 475140 )
    {
      DeviceNumber = PartitionIoctlGetPartitionInfo((struct _DEVICE_OBJECT *)a1, a2);
      goto LABEL_17;
    }
    if ( v4 > 0x70048 )
    {
      v13 = v4 - 458832;
      if ( v13 )
      {
        v14 = v13 - 80;
        if ( v14 )
        {
          v15 = v14 - 72;
          if ( !v15 )
          {
            DeviceNumber = PartitionIoctlGetPartitionAttributes((struct _DEVICE_OBJECT *)a1, a2);
            goto LABEL_17;
          }
          if ( v15 != 2840 )
            return PartitionPassThrough((struct _DEVICE_OBJECT *)a1, a2);
        }
      }
    }
    else
    {
      if ( v4 == 458824 )
      {
        DeviceNumber = PartitionIoctlGetPartitionInfoEx((struct _DEVICE_OBJECT *)a1, a2);
LABEL_17:
        v9 = DeviceNumber;
LABEL_18:
        *((_DWORD *)a2 + 12) = v9;
        IofCompleteRequest(a2, 0);
        return v9;
      }
      v18 = v4 - 266264;
      if ( v18 )
      {
        v19 = v18 - 8;
        if ( v19 )
        {
          v20 = v19 - 192480;
          if ( v20 )
          {
            v21 = v20 - 20;
            if ( !v21 )
              return PartitionIoctlVerify((struct _DEVICE_OBJECT *)a1, a2);
            if ( v21 != 16 )
              return PartitionPassThrough((struct _DEVICE_OBJECT *)a1, a2);
          }
        }
      }
    }
LABEL_8:
    ++*((_BYTE *)a2 + 67);
    *((_QWORD *)a2 + 23) = (char *)v3 + 72;
    v6 = PartitionReferenceParent(a1[8]);
    v7 = IofCallDriver(v6, a2);
    ObfDereferenceObject(v6);
    return v7;
  }
  if ( v4 > 0x7480C )
  {
    v24 = v4 - 507912;
    if ( !v24 )
    {
      DeviceNumber = PartitionIoctlSetPartitionInfo((struct _DEVICE_OBJECT *)a1, a2);
      goto LABEL_17;
    }
    v25 = v24 - 68;
    if ( !v25 )
    {
      DeviceNumber = PartitionIoctlSetPartitionInfoEx((struct _DEVICE_OBJECT *)a1, a2);
      goto LABEL_17;
    }
    v26 = v25 - 160;
    if ( !v26 )
    {
      DeviceNumber = PartitionIoctlSetPartitionAttributes((struct _DEVICE_OBJECT *)a1, a2);
      goto LABEL_17;
    }
    if ( v26 == 2443220 )
      return PartitionIoctlManageBypassIo((struct _DEVICE_OBJECT *)a1, a2);
    return PartitionPassThrough((struct _DEVICE_OBJECT *)a1, a2);
  }
  if ( v4 == 477196 )
    goto LABEL_8;
  v11 = v4 - 475228;
  if ( !v11 )
  {
    DeviceNumber = PartitionIoctlGetLengthInfo((struct _DEVICE_OBJECT *)a1, a2);
    goto LABEL_17;
  }
  v22 = v11 - 1956;
  if ( !v22 )
    goto LABEL_8;
  v23 = v22 - 4;
  if ( !v23 || v23 == 4 )
    goto LABEL_8;
  return PartitionPassThrough((struct _DEVICE_OBJECT *)a1, a2);
}
