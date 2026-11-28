/*
 * XREFs of DSA_Clone @ 0x18057AFC4
 * Callers:
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x18032DED4 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 * Callees:
 *     DSA_Preallocate @ 0x180034CC8 (DSA_Preallocate.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z @ 0x180162548 (-ULongLongToUInt@@YAJ_KPEAI@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

HDSA __stdcall DSA_Clone(HDSA hdsa)
{
  void **v2; // rbx
  unsigned __int64 v3; // rcx
  int v4; // r9d
  size_t Size; // [rsp+30h] [rbp+8h] BYREF

  v2 = (void **)DSA_Create(*((_DWORD *)hdsa + 5), *((_DWORD *)hdsa + 6));
  if ( v2 )
  {
    v3 = *(unsigned int *)hdsa * (unsigned __int64)*((unsigned int *)hdsa + 5);
    LODWORD(Size) = 0;
    if ( (int)ULongLongToUInt(v3, (unsigned int *)&Size) >= 0 && (unsigned int)DSA_Preallocate((__int64)v2, v4) )
    {
      memcpy_0(v2[1], *((const void **)hdsa + 1), (unsigned int)Size);
      *(_DWORD *)v2 = *(_DWORD *)hdsa;
    }
    else
    {
      DSA_Destroy((HDSA)v2);
      return 0LL;
    }
  }
  return (HDSA)v2;
}
