/*
 * XREFs of GetAttributesFromItem @ 0x18051791C
 * Callers:
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1801E6CB4 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 *     IsFastLocation @ 0x180522F14 (IsFastLocation.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetAttributesFromItem(__int64 a1, unsigned int a2)
{
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v3);
  return v3;
}
