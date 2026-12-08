/*
 * XREFs of ndisEtwWriteMiniportDriverRundown
 * Callers:
 *     ndisEtwRundownMiniportDrivers
 * Callees:
 *     McTemplateK0wwwuuqqq_EtwWriteTransfer
 */

int __fastcall ndisEtwWriteMiniportDriverRundown(struct _NDIS_M_DRIVER_BLOCK *a1)
{
  wchar_t *Buffer; // rbx
  __int16 v3; // r9
  unsigned int Flags; // r10d
  wchar_t *v5; // rsi
  unsigned __int16 v6; // dx
  wchar_t *v7; // rdi
  unsigned __int16 v8; // cx
  wchar_t *v9; // rax
  char MajorNdisVersion; // r11

  Buffer = L"NULL";
  v3 = 4;
  LOBYTE(Flags) = 0;
  v5 = L"NULL";
  v6 = 4;
  v7 = L"NULL";
  v8 = 4;
  if ( a1->ServiceName.Buffer )
  {
    Buffer = a1->ServiceName.Buffer;
    v3 = a1->ServiceName.Length >> 1;
  }
  if ( a1->ImageName.Buffer )
  {
    v5 = a1->ImageName.Buffer;
    v6 = a1->ImageName.Length >> 1;
  }
  v9 = a1->ServiceRegPath.Buffer;
  if ( v9 )
  {
    v7 = a1->ServiceRegPath.Buffer;
    v8 = a1->ServiceRegPath.Length >> 1;
  }
  MajorNdisVersion = a1->MajorNdisVersion;
  if ( (unsigned __int8)MajorNdisVersion >= 6u )
  {
    Flags = a1->MiniportDriverCharacteristics.Flags;
  }
  if ( (byte_140123046 & 8) != 0 )
  {
    LODWORD(v9) = McTemplateK0wwwuuqqq_EtwWriteTransfer(
                    v8,
                    v6,
                    (__int64)a1,
                    v3,
                    (__int64)Buffer,
                    v6,
                    (__int64)v5,
                    v8,
                    (__int64)v7,
                    MajorNdisVersion,
                    a1->MinorNdisVersion,
                    a1->DriverVersion,
                    a1->Flags,
                    Flags);
  }
  return (int)v9;
}
