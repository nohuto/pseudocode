/*
 * XREFs of ?AddSidMappingToLsa@@YAJPEAU_UNICODE_STRING@@0PEAXPEAW4_LSA_SID_NAME_MAPPING_OPERATION_ERROR@@@Z @ 0x14003C720
 * Callers:
 *     ?MapUmfdVirtualAccount@@YAJXZ @ 0x14002FD98 (-MapUmfdVirtualAccount@@YAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddSidMappingToLsa(
        struct _UNICODE_STRING *a1,
        struct _UNICODE_STRING *a2,
        void *a3,
        enum _LSA_SID_NAME_MAPPING_OPERATION_ERROR *a4)
{
  int v5; // eax
  int v6; // ebx
  int v7; // edi
  _OWORD v9[3]; // [rsp+20h] [rbp-38h] BYREF
  PVOID Buffer; // [rsp+60h] [rbp+8h] BYREF

  Buffer = 0LL;
  memset((char *)v9 + 2, 0, 46);
  v9[0] = *a1;
  if ( a2 )
    v9[1] = *a2;
  *(_QWORD *)&v9[2] = a3;
  v5 = LsaLookupManageSidNameMapping(0LL, v9, &Buffer);
  v6 = v5 | 0x10000000;
  if ( v5 >= 0 )
    v6 = 0;
  if ( Buffer )
  {
    v7 = *(_DWORD *)Buffer;
    if ( v6 < 0 && (unsigned int)(v7 - 2) <= 1 )
      v6 = 0;
    LsaLookupFreeMemory(Buffer);
  }
  else
  {
    v7 = 1;
  }
  *(_DWORD *)a4 = v7;
  return (unsigned int)v6;
}
