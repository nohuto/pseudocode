/*
 * XREFs of ?FlushFileClassExclusive@@YAX_N@Z @ 0x18006A12C
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800A73BC (-_ProcessDetach@@YAXH@Z.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800B009C (-EnsureFileClassTables@@YA_NXZ.c)
 *     FlushFileClass @ 0x1800BE998 (FlushFileClass.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800656EC (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall FlushFileClassExclusive()
{
  CByteHashTable **v0; // rax
  __int64 v1; // rdx
  void *v2; // rcx
  CByteHashTable **v3; // rax
  __int64 v4; // rdx
  void *v5; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v0 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    v6[1] = 0LL;
    v6[0] = sub_1800665C0;
    CByteHashTable::_RemoveCallback(
      *v0,
      v1,
      (void (*)(unsigned __int8 *, unsigned int, void *))CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback,
      v6);
    v2 = *(void **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( v2 )
      CZeroInitNew::operator delete(v2);
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v3 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
    CByteHashTable::_RemoveCallback(*v3, v4, 0LL, 0LL);
    v5 = *(void **)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( v5 )
      CZeroInitNew::operator delete(v5);
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
  }
}
