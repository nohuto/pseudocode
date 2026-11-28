/*
 * XREFs of NtfsRestartChangeValue @ 0x1C00E0C98
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C0022024 (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C0038014 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C003EE34 (NtfsUpdateRepairConfigurationFlags.c)
 *     DoAction @ 0x1C0092FF0 (DoAction.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsModifyAttributeFlags @ 0x1C015F8C4 (NtfsModifyAttributeFlags.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01A2E48 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01A2FB4 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01A30DC (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 */

unsigned __int64 __fastcall NtfsRestartChangeValue(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        const void *a4,
        unsigned int Size,
        char a6)
{
  char v6; // r12
  __int64 v10; // rsi
  __int64 v11; // rbx
  unsigned int v12; // r14d
  unsigned __int64 result; // rax
  void *v14; // rcx
  void *v15; // rcx

  v6 = 0;
  v10 = a3;
  v11 = a1 + a2;
  if ( !a6 )
    goto LABEL_4;
  v12 = (a3 + Size + 7) & 0xFFFFFFF8;
  if ( v12 < *(_DWORD *)(v11 + 4) )
  {
    v6 = 1;
    if ( Size )
    {
      v15 = (void *)(v11 + a3);
      if ( a4 )
        memmove(v15, a4, Size);
      else
        memset(v15, 0, Size);
    }
  }
  memmove(
    (void *)(v11 + v12),
    (const void *)(v11 + *(unsigned int *)(v11 + 4)),
    *(_DWORD *)(a1 + 24) - *(_DWORD *)(v11 + 4) - a2);
  *(_DWORD *)(a1 + 24) += v12 - *(_DWORD *)(v11 + 4);
  LOWORD(result) = v10 + Size - *(_WORD *)(v11 + 20);
  *(_DWORD *)(v11 + 4) = v12;
  result = (unsigned __int16)result;
  *(_DWORD *)(v11 + 16) = (unsigned __int16)result;
  if ( !v6 )
  {
LABEL_4:
    v14 = (void *)(v11 + v10);
    if ( a4 )
      return (unsigned __int64)memmove(v14, a4, Size);
    else
      return (unsigned __int64)memset(v14, 0, Size);
  }
  return result;
}
