/*
 * XREFs of SetFileClassHandler @ 0x180408368
 * Callers:
 *     ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x18043DB90 (-_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAG.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180065588 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x180069410 (-GetItemPtr@-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800B009C (-EnsureFileClassTables@@YA_NXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z @ 0x180408184 (-MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z.c)
 */

void __fastcall SetFileClassHandler(_WORD *a1, unsigned int a2, _OWORD *a3, int a4)
{
  RTL_SRWLOCK *v8; // rax
  CByteHashTable **v9; // rax
  unsigned __int8 *v10; // rax
  CByteHashTable **v11; // rax
  __int64 v12; // rcx
  RTL_SRWLOCK *v13; // rax
  unsigned __int8 *v14; // [rsp+30h] [rbp-278h]
  unsigned __int8 *v15; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int8 Src[16]; // [rsp+48h] [rbp-260h] BYREF
  int v17; // [rsp+58h] [rbp-250h]
  unsigned __int16 v18[264]; // [rsp+60h] [rbp-248h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_SetFileClassHandler_Start);
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v8);
  if ( EnsureFileClassTables() )
  {
    v15 = 0LL;
    MakeClassAndHandlerKey(a1, a2, v18);
    v9 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( (int)CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(*v9, (const unsigned __int8 *)v18, &v15) < 0 )
    {
      *(_OWORD *)Src = *a3;
      v17 = a4;
      v11 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
      v12 = -1LL;
      do
        ++v12;
      while ( v18[v12] );
      CByteHashTable::_AddUpdateItem(*v11, 1, (const unsigned __int8 *)v18, 2 * v12 + 2, Src, 0x14u, v14, 0);
    }
    else
    {
      v10 = v15;
      *(_OWORD *)v15 = *a3;
      *((_DWORD *)v10 + 4) = a4;
    }
  }
  v13 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v13);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_SetFileClassHandler_Stop);
}
