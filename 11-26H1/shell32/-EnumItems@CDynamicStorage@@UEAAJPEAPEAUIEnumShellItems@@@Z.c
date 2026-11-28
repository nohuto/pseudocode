/*
 * XREFs of ?EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z @ 0x180418CA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     CDynamicStorageEnum_CreateInstance @ 0x1804199F4 (CDynamicStorageEnum_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDynamicStorage::EnumItems(CDynamicStorage *this, struct IEnumShellItems **a2)
{
  int Instance; // ebx

  *a2 = 0LL;
  Instance = CDynamicStorageEnum_CreateInstance((CDynamicStorage *)((char *)this - 8));
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(_QWORD, GUID *, struct IEnumShellItems **))*MEMORY[0])(
                 0LL,
                 &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                 a2);
    (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
  }
  return (unsigned int)Instance;
}
