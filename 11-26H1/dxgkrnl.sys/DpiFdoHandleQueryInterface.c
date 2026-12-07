/*
 * XREFs of DpiFdoHandleQueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiFdoHandleQueryThermalInterface
 */

__int64 __fastcall DpiFdoHandleQueryInterface(__int64 a1, _IRP *a2)
{
  __int64 v2; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  unsigned int v6; // esi
  _QWORD *p_SecurityQos; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  unsigned __int32 v10; // edi

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = 0;
  while ( 1 )
  {
    p_SecurityQos = &CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos;
    v8 = (_QWORD *)*((_QWORD *)&off_140168350 + 2 * v6);
    v9 = *v8 - *p_SecurityQos;
    if ( *v8 == *p_SecurityQos )
    {
      v9 = v8[1] - p_SecurityQos[1];
    }
    if ( !v9 )
    {
      v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))*(&funcs_14041D370 + 2 * v6))(
              a1,
              CurrentStackLocation->Parameters.QueryInterface.Size,
              CurrentStackLocation->Parameters.QueryInterface.Version,
              (LARGE_INTEGER)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart,
              CurrentStackLocation->Parameters.CreatePipe.Parameters);
      if ( v10 != -1073741637 )
      {
        break;
      }
    }
    if ( ++v6 >= 4 )
    {
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      return (unsigned __int32)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 160), a2);
    }
  }
  a2->IoStatus.Status = v10;
  IofCompleteRequest(a2, 0);
  return v10;
}
