/*
 * XREFs of RaidGetSrbIoctlFromIrp
 * Callers:
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaUnitScsiMiniportIoctl
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidGetSrbIoctlFromIrp(_IRP *a1, _QWORD *a2, _DWORD *a3, unsigned int *a4, int a5)
{
  _IRP *MasterIrp; // r10
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned __int64 Options; // r11
  unsigned __int64 v11; // rdx
  unsigned int Length; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int Flags; // eax

  MasterIrp = a1->AssociatedIrp.MasterIrp;
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( (unsigned int)Options >= 0x1C )
  {
    if ( *(_DWORD *)&MasterIrp->Type != 28 )
    {
      return 3221225561LL;
    }
    v11 = (unsigned int)MasterIrp->AssociatedIrp.IrpCount + 28LL;
    if ( v11 <= 0xFFFFFFFF )
    {
      Length = CurrentStackLocation->Parameters.Read.Length;
      if ( Length < (unsigned int)v11 && (unsigned int)Options < (unsigned int)v11 )
      {
        return 3221225507LL;
      }
      if ( a2 )
      {
        *a2 = MasterIrp;
      }
      if ( a3 )
      {
        *a3 = v11;
      }
      if ( a4 )
      {
        *a4 = Length;
      }
      if ( a5 == 1 )
      {
        v13 = *(_QWORD *)(&MasterIrp->Size + 1);
        if ( v13 != 0x4B53494452425948LL
          && v13 != 0x4B53494449534353LL
          && v13 != 0x455241574D524946LL
          && v13 != 0x464E494555455551LL
          && v13 != 0x5551455441455243LL
          && v13 != 0x55514554454C4544LL
          && v13 != 0x464E495255444E45LL
          && v13 != 0x524F545350534155LL )
        {
          return 3221225488LL;
        }
        v14 = *(_QWORD *)(&MasterIrp->Size + 1);
        if ( v14 != 0x4B53494452425948LL
          && v14 != 0x455241574D524946LL
          && v14 != 0x464E494555455551LL
          && v14 != 0x5551455441455243LL
          && v14 != 0x55514554454C4544LL
          && v14 != 0x464E495255444E45LL
          && a1->RequestorMode )
        {
          return 3221225506LL;
        }
      }
      Flags = MasterIrp->Flags;
      if ( Flags == 1771008 )
      {
        if ( (unsigned int)Options >= 0x22 )
        {
          if ( LOWORD(MasterIrp->ThreadListEntry.Flink) != 224 || !a1->RequestorMode )
          {
            return 0LL;
          }
          return 3221225506LL;
        }
        return 3221225485LL;
      }
      if ( Flags != 1771040 )
      {
        return 0LL;
      }
      if ( (unsigned int)Options >= 0x34 )
      {
        if ( HIDWORD(MasterIrp->ThreadListEntry.Flink) != 1 && a1->RequestorMode )
        {
          return 3221225506LL;
        }
        if ( (unsigned int)Options >= (unsigned int)v11 )
        {
          return Options < HIDWORD(MasterIrp->ThreadListEntry.Blink)
                         + (unsigned __int64)(unsigned int)MasterIrp->IoStatus.Status
               ? 0xC000000D
               : 0;
        }
      }
    }
  }
  return 3221225485LL;
}
