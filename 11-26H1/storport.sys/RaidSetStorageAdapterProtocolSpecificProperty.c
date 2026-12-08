/*
 * XREFs of RaidSetStorageAdapterProtocolSpecificProperty
 * Callers:
 *     RaidAdapterStorageSetPropertyIoctl
 * Callees:
 *     memmove
 *     RaBuildSetProtocolSpecificPropertyBufferForMiniport
 *     RaidAdapterSendSrbIoControlSynchronously
 */

__int64 __fastcall RaidSetStorageAdapterProtocolSpecificProperty(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // rsi
  unsigned int *v6; // r14
  unsigned __int64 Options; // rdi
  int v8; // r13d
  unsigned __int64 Length; // r9
  int v10; // eax
  int v11; // edi
  char v12; // bl
  unsigned int v13; // eax
  _DWORD *p_Flags; // r12
  __int64 v15; // r11
  __int64 v16; // rdx
  unsigned int SystemBuffer_high; // ecx
  unsigned int v18; // ebx
  int v19; // eax
  char v21[4]; // [rsp+40h] [rbp-18h] BYREF
  ULONG v22; // [rsp+44h] [rbp-14h] BYREF
  unsigned int *v23; // [rsp+48h] [rbp-10h] BYREF
  char v27; // [rsp+B8h] [rbp+60h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v6 = 0LL;
  v23 = 0LL;
  v22 = 0;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v8 = 1;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v10 = *(_DWORD *)&MasterIrp->Type;
  v21[0] = 0;
  v27 = 0;
  *a3 = 0LL;
  if ( v10 == 49 )
  {
    v12 = 0;
    v13 = 72;
  }
  else
  {
    if ( v10 != 67 )
    {
      return (unsigned int)-1073741585;
    }
    v12 = 1;
    v13 = 80;
  }
  if ( (unsigned int)Options < v13 )
  {
    return (unsigned int)-1073741585;
  }
  if ( v12 )
  {
    if ( LODWORD(MasterIrp->MdlAddress) != 1 || HIDWORD(MasterIrp->MdlAddress) != 72 )
    {
      return (unsigned int)-1073741585;
    }
    p_Flags = &MasterIrp->Flags;
  }
  else
  {
    p_Flags = &MasterIrp->MdlAddress;
  }
  v15 = (unsigned int)p_Flags[5];
  v16 = (unsigned int)p_Flags[4];
  if ( Options < (unsigned __int64)p_Flags + v16 + v15 - (_QWORD)MasterIrp )
  {
    return (unsigned int)-1073741585;
  }
  if ( *p_Flags && p_Flags[1] && (!(_DWORD)v16 || (unsigned int)v16 >= 0x40 && (_DWORD)v15) )
  {
    if ( (unsigned int)Length >= 0x48 )
    {
      if ( Length < v15 + v16 + 8 )
      {
        return (unsigned int)-1073741585;
      }
      v11 = RaBuildSetProtocolSpecificPropertyBufferForMiniport(*(_QWORD **)(a1 + 8), a2, &v23, &v22, v21, &v27);
      if ( v11 < 0 )
      {
        v6 = v23;
      }
      else
      {
        v6 = v23;
        v11 = RaidAdapterSendSrbIoControlSynchronously(a1, a2, v23, v22, 0LL, v27, 64, 0);
        if ( v11 >= 0 )
        {
          if ( v12 )
          {
            memmove(&MasterIrp->MdlAddress, p_Flags, 0x40uLL);
          }
          else
          {
            v8 = 72;
          }
          *(_DWORD *)&MasterIrp->Type = v8;
          SystemBuffer_high = HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer);
          *(_DWORD *)(&MasterIrp->Size + 1) = 72;
          LODWORD(MasterIrp->ThreadListEntry.Flink) = v6[15];
          if ( SystemBuffer_high )
          {
            if ( SystemBuffer_high >= v6[14] )
            {
              SystemBuffer_high = v6[14];
            }
            v18 = SystemBuffer_high;
            memmove(
              (char *)&MasterIrp->MdlAddress + (unsigned int)MasterIrp->AssociatedIrp.IrpCount,
              (char *)v6 + v6[13] + 36,
              SystemBuffer_high);
            v19 = MasterIrp->AssociatedIrp.IrpCount + 8;
            HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = v18;
            *a3 = v18 + v19;
          }
          else
          {
            *a3 = 72LL;
          }
        }
      }
    }
    else
    {
      if ( (unsigned int)Length < 8 )
      {
        return (unsigned int)-1073741789;
      }
      *(_DWORD *)&MasterIrp->Type = v12 != 0 ? 1 : 72;
      v11 = 0;
      *(_DWORD *)(&MasterIrp->Size + 1) = 72;
      *a3 = 8LL;
    }
  }
  else
  {
    v11 = -1073741585;
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'rSaR');
  }
  return (unsigned int)v11;
}
