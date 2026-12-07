/*
 * XREFs of RawSetInformation
 * Callers:
 *     RawDispatch
 * Callees:
 *     IofCompleteRequest
 *     IoGetRelatedDeviceObject
 *     RawBeginOperation
 *     RawEndOperation
 */

__int64 __fastcall RawSetInformation(__int64 a1, IRP *a2, __int64 a3)
{
  unsigned int v6; // ebx
  struct _FILE_OBJECT *v7; // rbp
  struct _IRP *MasterIrp; // rbx
  LARGE_INTEGER v9; // rax

  if ( RawBeginOperation(a1, *(_QWORD *)(a3 + 48)) )
  {
    if ( *(_DWORD *)(a3 + 16) == 14 )
    {
      v7 = *(struct _FILE_OBJECT **)(a3 + 48);
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      if ( (IoGetRelatedDeviceObject(v7)->AlignmentRequirement & *(_DWORD *)&MasterIrp->Type) != 0 )
      {
        v6 = -1073741811;
      }
      else
      {
        v9 = *(LARGE_INTEGER *)&MasterIrp->Type;
        v6 = 0;
        v7->CurrentByteOffset = v9;
      }
    }
    else
    {
      v6 = -1073741808;
    }
    RawEndOperation(a1, *(_QWORD *)(a3 + 48));
  }
  else
  {
    v6 = -1073741202;
  }
  a2->IoStatus.Status = v6;
  IofCompleteRequest(a2, 1);
  return v6;
}
