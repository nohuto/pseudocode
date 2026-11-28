/*
 * XREFs of LookupFileClassHandler @ 0x1804081C8
 * Callers:
 *     ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18043D7D0 (-_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDL.c)
 * Callees:
 *     ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x180069410 (-GetItemPtr@-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@.c)
 *     ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800B01CC (-VerifyFileClassTablesAreCurrent@@YA_NXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z @ 0x180408184 (-MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z.c)
 */

__int64 __fastcall LookupFileClassHandler(_WORD *a1, unsigned int a2, GUID *a3, _DWORD *a4)
{
  RTL_SRWLOCK *v8; // rax
  int ItemPtr; // ebx
  CByteHashTable **v10; // rbx
  unsigned __int16 *ClassAndHandlerKey; // rax
  unsigned __int8 *v12; // rcx
  RTL_SRWLOCK *v13; // rax
  unsigned __int8 *v15; // [rsp+20h] [rbp-258h] BYREF
  unsigned __int16 v16[264]; // [rsp+30h] [rbp-248h] BYREF

  *a3 = GUID_NULL;
  if ( a4 )
    *a4 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassHandler_Start);
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockShared(v8);
  ItemPtr = -2147319765;
  if ( VerifyFileClassTablesAreCurrent() )
  {
    v10 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
    ClassAndHandlerKey = MakeClassAndHandlerKey(a1, a2, v16);
    ItemPtr = CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(
                *v10,
                (const unsigned __int8 *)ClassAndHandlerKey,
                &v15);
    if ( ItemPtr >= 0 )
    {
      v12 = v15;
      *a3 = *(GUID *)v15;
      if ( a4 )
        *a4 = *((_DWORD *)v12 + 4);
    }
  }
  v13 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockShared(v13);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassHandler_Stop);
  return (unsigned int)ItemPtr;
}
