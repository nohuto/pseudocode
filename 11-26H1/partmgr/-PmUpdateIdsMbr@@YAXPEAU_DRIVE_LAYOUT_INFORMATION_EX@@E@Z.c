/*
 * XREFs of ?PmUpdateIdsMbr@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1400234F8
 * Callers:
 *     ?PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400232BC (-PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?PmUuidCreate@@YAXPEAU_GUID@@@Z @ 0x140023598 (-PmUuidCreate@@YAXPEAU_GUID@@@Z.c)
 */

void __fastcall PmUpdateIdsMbr(struct _DRIVE_LAYOUT_INFORMATION_EX *a1)
{
  __int64 v2; // rdi
  DWORD v3; // ebx
  __int64 Buffer; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+28h] [rbp-40h]
  __int128 v6; // [rsp+38h] [rbp-30h]
  struct _GUID v7; // [rsp+48h] [rbp-20h] BYREF

  Buffer = 0LL;
  v5 = 0LL;
  *(_QWORD *)&v7.Data1 = 0LL;
  v2 = *((_QWORD *)PmControlObject + 8);
  v6 = 0LL;
  *(_QWORD *)v7.Data4 = 0LL;
  do
  {
    PmUuidCreate(&v7);
    v3 = *(_DWORD *)&v7.Data4[4] ^ *(_DWORD *)v7.Data4 ^ *(_DWORD *)&v7.Data2 ^ v7.Data1;
    LODWORD(v6) = v3;
  }
  while ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 200), &Buffer) );
  a1->Mbr.Signature = v3;
}
