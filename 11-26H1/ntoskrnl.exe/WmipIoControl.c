/*
 * XREFs of WmipIoControl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IofCompleteRequest
 *     IoIs32bitProcess
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     WmipEnumerateGuids
 *     WmipEnumerateMofResources
 *     WmipOpenBlock
 *     WmipProbeAndCaptureGuidObjectAttributes
 *     WmipProbeWnodeMethodItem
 *     WmipProbeWnodeSingleInstance
 *     WmipProbeWnodeSingleItem
 *     WmipProbeWnodeWorker
 *     WmipQueryAllData
 *     WmipQueryAllDataMultiple
 *     WmipQueryGuidInfo
 *     WmipQuerySetExecuteSI
 *     WmipQuerySingleMultiple
 *     WmipReceiveNotifications
 *     WmipTranslateFileHandle
 */

__int64 __fastcall WmipIoControl(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int *MasterIrp; // rdi
  unsigned int Length; // esi
  unsigned int LowPart; // r15d
  __int64 Options; // r14
  unsigned int v8; // eax
  int SingleMultiple; // eax
  int v10; // ebx
  ULONG_PTR v11; // rax
  unsigned int v13; // eax
  volatile void *v14; // r9
  ACCESS_MASK v15; // r14d
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned __int8 v18; // r9
  unsigned __int8 v19; // r9
  __int64 v20; // rax
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE Destination[48]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+90h] [rbp-70h] BYREF
  _WORD v25[48]; // [rsp+A0h] [rbp-60h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = (unsigned int *)a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Options = CurrentStackLocation->Parameters.Create.Options;
  LODWORD(Handle) = Length;
  if ( LowPart > 0x224158 )
  {
    if ( LowPart != 2244960 )
    {
      switch ( LowPart )
      {
        case 0x228008u:
          v10 = WmipProbeWnodeSingleInstance(MasterIrp, Options, Length, 0);
          if ( v10 < 0 )
          {
            goto LABEL_15;
          }
          v19 = 2;
          break;
        case 0x22800Cu:
          v10 = WmipProbeWnodeSingleItem(MasterIrp, Options);
          if ( v10 < 0 )
          {
            goto LABEL_15;
          }
          v19 = 3;
          break;
        case 0x228024u:
          v10 = WmipProbeWnodeMethodItem(MasterIrp, Options, Length);
          if ( v10 >= 0 )
          {
            v18 = 9;
            goto LABEL_63;
          }
LABEL_15:
          if ( v10 == 259 )
          {
            return (unsigned int)v10;
          }
          goto LABEL_16;
        case 0x22811Cu:
          if ( (_DWORD)Options == 22 )
          {
            SingleMultiple = WmipTranslateFileHandle((__int64)MasterIrp, (unsigned int *)&Handle);
            goto LABEL_13;
          }
          goto LABEL_28;
        case 0x22812Cu:
          if ( Length >= 0x38 && MasterIrp + 1 <= (unsigned int *)((char *)MasterIrp + Options) )
          {
            v8 = *MasterIrp - 1;
            if ( v8 <= 0xFFE && &MasterIrp[2 * v8 + 4] <= (unsigned int *)((char *)MasterIrp + Options) )
            {
              SingleMultiple = WmipQueryAllDataMultiple(0, 0LL, a2, 1, MasterIrp, Length, MasterIrp, &Handle);
LABEL_13:
              Length = (unsigned int)Handle;
LABEL_14:
              v10 = SingleMultiple;
              goto LABEL_15;
            }
          }
          goto LABEL_77;
        case 0x228130u:
          if ( Length >= 0x38 && MasterIrp + 1 <= (unsigned int *)((char *)MasterIrp + Options) )
          {
            v20 = *MasterIrp - 1;
            if ( (unsigned int)v20 <= 0xFFE && &MasterIrp[6 * v20 + 8] <= (unsigned int *)((char *)MasterIrp + Options) )
            {
              SingleMultiple = WmipQuerySingleMultiple(
                                 a2,
                                 1,
                                 MasterIrp,
                                 Length,
                                 (__int64)MasterIrp,
                                 *MasterIrp,
                                 0LL,
                                 0LL,
                                 (__int64)&Handle);
              goto LABEL_13;
            }
          }
LABEL_77:
          v10 = -1073741811;
          goto LABEL_17;
        default:
          if ( LowPart == 2261316
            && Length >= 0x38
            && (unsigned int)Options >= 0x10
            && *MasterIrp <= (unsigned int)(Options - 8) >> 3 )
          {
            SingleMultiple = WmipReceiveNotifications(MasterIrp, (int *)&Handle, (__int64)a2);
            goto LABEL_13;
          }
          goto LABEL_83;
      }
      LODWORD(Handle) = Options;
      SingleMultiple = WmipQuerySetExecuteSI(0LL, a2, 1, v19, (__int64)MasterIrp, Options, (unsigned int *)&Handle);
      Length = 0;
      goto LABEL_14;
    }
LABEL_93:
    if ( Length >= 8 )
    {
      SingleMultiple = WmipEnumerateGuids(LowPart, MasterIrp, Length, &Handle);
      goto LABEL_13;
    }
    goto LABEL_64;
  }
  if ( LowPart == 2244952 )
  {
    if ( Length >= 0x10 )
    {
      SingleMultiple = WmipEnumerateMofResources(MasterIrp, Length, &Handle);
      goto LABEL_13;
    }
    goto LABEL_77;
  }
  if ( LowPart != 2244608 )
  {
    if ( LowPart == 2244612 )
    {
      if ( Length < 0x38 )
      {
        goto LABEL_64;
      }
      if ( (unsigned int)Options >= 0x40 && Length >= 0x40 )
      {
        v10 = WmipProbeWnodeWorker(
                (__int64)MasterIrp,
                0x40u,
                MasterIrp[12],
                MasterIrp[14],
                MasterIrp[15],
                Options,
                Length,
                1,
                0);
        if ( v10 >= 0 )
        {
          v17 = MasterIrp[11];
          if ( (v17 & 2) != 0 && (_DWORD)Options == *MasterIrp && (v17 & 0xFFFFFF7D) == 0 )
          {
            v10 = 0;
          }
          else
          {
            v10 = -1073741823;
          }
        }
        if ( v10 >= 0 )
        {
          v18 = 1;
LABEL_63:
          LODWORD(Handle) = Options;
          SingleMultiple = WmipQuerySetExecuteSI(0LL, a2, 1, v18, (__int64)MasterIrp, Length, (unsigned int *)&Handle);
          goto LABEL_13;
        }
        goto LABEL_16;
      }
    }
    else
    {
      if ( LowPart != 2244872 )
      {
        switch ( LowPart )
        {
          case 0x224124u:
            if ( Length >= 4 )
            {
              *MasterIrp = 1;
              Length = 4;
              v10 = 0;
              goto LABEL_17;
            }
            goto LABEL_64;
          case 0x224134u:
            goto LABEL_93;
          case 0x224138u:
            if ( Length >= 0x10 )
            {
              SingleMultiple = WmipQueryGuidInfo((__int64)MasterIrp);
              Length = 16;
              goto LABEL_14;
            }
            goto LABEL_64;
        }
        if ( LowPart != 2244924 && LowPart != 2244928 )
        {
LABEL_83:
          v10 = -1073741808;
          goto LABEL_17;
        }
      }
      Handle = 0LL;
      Object = 0LL;
      memset(Destination, 0, 44);
      v24 = 0LL;
      if ( IoIs32bitProcess(0LL) )
      {
        if ( (_DWORD)Options == 16 && Length == 16 )
        {
          v14 = (volatile void *)*MasterIrp;
          v15 = MasterIrp[1];
          goto LABEL_40;
        }
      }
      else if ( (_DWORD)Options == 24 && Length == 24 )
      {
        v14 = *(volatile void **)MasterIrp;
        v15 = MasterIrp[2];
LABEL_40:
        v10 = WmipProbeAndCaptureGuidObjectAttributes(Destination, (__int64)&v24, v25, v14);
        if ( v10 >= 0
          && (*(_QWORD *)&Destination[8]
           || *(_DWORD *)&Destination[24]
           || *(_QWORD *)&Destination[32]
           || *(_QWORD *)&Destination[40]) )
        {
          v10 = -1073741811;
        }
        if ( v10 >= 0 )
        {
          LOBYTE(v16) = 1;
          v10 = WmipOpenBlock(LowPart, v16, (__int64)Destination, v15, &Object);
          if ( v10 >= 0 )
          {
            v10 = ObOpenObjectByPointer(Object, 0, 0LL, v15, WmipGuidObjectType, 1, &Handle);
            if ( v10 >= 0 )
            {
              if ( IoIs32bitProcess(0LL) )
              {
                MasterIrp[2] = (unsigned int)Handle;
              }
              else
              {
                *((_QWORD *)MasterIrp + 2) = Handle;
              }
            }
            ObfDereferenceObject(Object);
          }
          goto LABEL_15;
        }
LABEL_16:
        if ( v10 == -1073741536 )
        {
          return (unsigned int)v10;
        }
        goto LABEL_17;
      }
    }
    v10 = -1073741823;
    goto LABEL_16;
  }
  if ( Length < 0x48 )
  {
LABEL_64:
    v10 = -1073741789;
    goto LABEL_17;
  }
  if ( (unsigned int)Options >= 0x30 )
  {
    v13 = MasterIrp[11];
    if ( (v13 & 1) != 0 && (_DWORD)Options == *MasterIrp && (v13 & 0xFFFFFF7E) == 0 )
    {
      SingleMultiple = WmipQueryAllData(0LL, a2, 1, (__int64)MasterIrp, Length, &Handle);
      goto LABEL_13;
    }
  }
LABEL_28:
  v10 = -1073741823;
LABEL_17:
  v11 = 0LL;
  a2->IoStatus.Status = v10;
  if ( v10 >= 0 )
  {
    v11 = Length;
  }
  a2->IoStatus.Information = v11;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v10;
}
