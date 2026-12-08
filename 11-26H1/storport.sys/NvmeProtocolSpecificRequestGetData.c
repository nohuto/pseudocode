/*
 * XREFs of NvmeProtocolSpecificRequestGetData
 * Callers:
 *     NvmeProcessQueryProtocolSpecificProperty
 *     NvmeProcessSetProtocolSpecificProperty
 *     NvmeQueryProtocolInfoCompletion
 *     NvmeQueryProtocolInfoFeatureData
 *     NvmeQueryProtocolInfoIdentifyData
 *     NvmeQueryProtocolInfoLogPageData
 *     NvmeSetProtocolInfoCompletion
 *     NvmeSetProtocolInfoFeatureData
 * Callees:
 *     <none>
 */

__int64 __fastcall NvmeProtocolSpecificRequestGetData(PIRP a1, char a2, _QWORD *a3, char *a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Options; // r10d
  unsigned int LowPart; // eax
  char v9; // r9
  char v10; // r11
  _IRP *MasterIrp; // r8
  _IRP *p_MdlAddress; // rdx
  _IRP *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  bool v17; // cf
  __int64 result; // rax

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  *a3 = 0LL;
  *a4 = 0;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 8 )
  {
    return 3221225485LL;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v9 = 1;
  if ( LowPart == 2954240 )
  {
    v10 = 1;
  }
  else
  {
    if ( LowPart != 2987004 )
    {
      return 3221225485LL;
    }
    v10 = 0;
  }
  MasterIrp = a1->AssociatedIrp.MasterIrp;
  if ( a2 )
  {
    p_MdlAddress = a1->AssociatedIrp.MasterIrp;
    v13 = (_IRP *)((char *)MasterIrp + Options - 8);
    v14 = *(_QWORD *)&v13->Type;
  }
  else
  {
    v14 = *(_QWORD *)&MasterIrp->Type;
    p_MdlAddress = (_IRP *)&MasterIrp->MdlAddress;
    v13 = a1->AssociatedIrp.MasterIrp;
  }
  if ( !HIDWORD(*(_QWORD *)&v13->Type) )
  {
    v15 = v14 - 49;
    if ( v15 && (v16 = v15 - 1) != 0 )
    {
      if ( (unsigned int)(v16 - 17) <= 1 && Options >= 0x50 )
      {
        p_MdlAddress = (_IRP *)((char *)p_MdlAddress + 8);
LABEL_20:
        *a3 = p_MdlAddress;
        result = 0LL;
        *a4 = v9;
        return result;
      }
    }
    else
    {
      if ( v10 )
      {
        v17 = Options < 0x30;
      }
      else
      {
        v17 = Options < 0x48;
      }
      if ( !v17 )
      {
        v9 = 0;
        goto LABEL_20;
      }
    }
  }
  return 3221225485LL;
}
