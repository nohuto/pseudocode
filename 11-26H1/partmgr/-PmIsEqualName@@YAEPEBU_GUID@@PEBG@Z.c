/*
 * XREFs of ?PmIsEqualName@@YAEPEBU_GUID@@PEBG@Z @ 0x14000D91C
 * Callers:
 *     ?PmAssociatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x14000A264 (-PmAssociatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 * Callees:
 *     ?PmNameFromGuid@@YAXPEBU_GUID@@PEAG@Z @ 0x14000DA40 (-PmNameFromGuid@@YAXPEBU_GUID@@PEAG@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     memset @ 0x140012200 (memset.c)
 */

bool __fastcall PmIsEqualName(const struct _GUID *a1, const unsigned __int16 *Source2)
{
  unsigned __int16 Source1[72]; // [rsp+20h] [rbp-A8h] BYREF

  memset(Source1, 0, sizeof(Source1));
  PmNameFromGuid(a1, Source1);
  return RtlCompareMemory(Source1, Source2, 0x48uLL) == 72;
}
