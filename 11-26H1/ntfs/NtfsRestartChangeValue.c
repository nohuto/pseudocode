/*
 * XREFs of NtfsRestartChangeValue @ 0x140209DC0
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x140035B04 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x14004F700 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsModifyAttributeFlags @ 0x1400C01F8 (NtfsModifyAttributeFlags.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1400F13E8 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1400F1514 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x140040938 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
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
  __int64 v7; // rbx
  __int64 v8; // r15
  unsigned int v12; // r14d
  void *v13; // rcx
  unsigned __int64 result; // rax
  void *v15; // rcx

  v6 = 0;
  v7 = a1 + a2;
  v8 = a3;
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      a1,
      &attrsup_c14944,
      *(unsigned __int16 *)(a1 + 42),
      *(_DWORD *)(a1 + 44),
      *(_BYTE *)(a1 + 32),
      *(_DWORD *)v7);
  if ( !a6 )
    goto LABEL_10;
  v12 = (v8 + Size + 7) & 0xFFFFFFF8;
  if ( v12 < *(_DWORD *)(v7 + 4) )
  {
    v6 = 1;
    if ( Size )
    {
      v13 = (void *)(v7 + v8);
      if ( a4 )
        memmove(v13, a4, Size);
      else
        memset(v13, 0, Size);
    }
  }
  memmove(
    (void *)(v7 + v12),
    (const void *)(v7 + *(unsigned int *)(v7 + 4)),
    *(_DWORD *)(a1 + 24) - *(_DWORD *)(v7 + 4) - a2);
  *(_DWORD *)(a1 + 24) += v12 - *(_DWORD *)(v7 + 4);
  LOWORD(result) = v8 + Size - *(_WORD *)(v7 + 20);
  *(_DWORD *)(v7 + 4) = v12;
  result = (unsigned __int16)result;
  *(_DWORD *)(v7 + 16) = (unsigned __int16)result;
  if ( !v6 )
  {
LABEL_10:
    v15 = (void *)(v7 + v8);
    if ( a4 )
      return (unsigned __int64)memmove(v15, a4, Size);
    else
      return (unsigned __int64)memset(v15, 0, Size);
  }
  return result;
}
