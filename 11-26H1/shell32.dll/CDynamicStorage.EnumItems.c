/*
 * XREFs of ?EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CDynamicStorageEnum_CreateInstance
 */

__int64 __fastcall CDynamicStorage::EnumItems(CDynamicStorage *this, struct IEnumShellItems **a2)
{
  int v3; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = CDynamicStorageEnum_CreateInstance(
         (CDynamicStorage *)((char *)this - 8),
         (__int64)a2,
         &GUID_70629033_e363_4a28_a567_0db78006e6d7,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IEnumShellItems **))v5)(
           v5,
           &GUID_70629033_e363_4a28_a567_0db78006e6d7,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
