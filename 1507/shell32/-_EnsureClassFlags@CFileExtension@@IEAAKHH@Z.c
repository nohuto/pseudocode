/*
 * XREFs of ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x18009D974
 * Callers:
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x18009C890 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ?_ShouldShowExtension@CFileExtension@@IEAAHH@Z @ 0x1801E7E30 (-_ShouldShowExtension@CFileExtension@@IEAAHH@Z.c)
 *     ?ClassFlags@CFileExtension@@UEAAKXZ @ 0x180397180 (-ClassFlags@CFileExtension@@UEAAKXZ.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x1803F31C0 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180065410 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x18009D7A4 (-_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z.c)
 *     ?Class@CFileExtension@@UEAAPEBGXZ @ 0x18009DB80 (-Class@CFileExtension@@UEAAPEBGXZ.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800AFF44 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     AssocCreateForDirectory @ 0x180261370 (AssocCreateForDirectory.c)
 */

__int64 __fastcall CFileExtension::_EnsureClassFlags(CFileExtension *this, int a2, unsigned int a3)
{
  const unsigned __int16 *(__fastcall *v6)(CFileExtension *__hidden); // rbx
  const unsigned __int16 *v7; // rax
  const unsigned __int8 *v8; // rdi
  RTL_SRWLOCK *v9; // rax
  int Value; // ebx
  CByteHashTable *v11; // rcx
  __int64 v12; // rax
  bool v13; // sf
  struct IAssociationArray *v14; // rax
  int v15; // ebx
  RTL_SRWLOCK *v16; // rax
  __int64 v18; // rax
  int v19; // edi
  const unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  int *v22; // [rsp+20h] [rbp-58h]
  struct IAssociationArray *v23; // [rsp+40h] [rbp-38h] BYREF

  if ( !*((_DWORD *)this + 137) )
  {
    if ( !*((_WORD *)this + 12) )
    {
      v6 = *(const unsigned __int16 *(__fastcall **)(CFileExtension *__hidden))(*(_QWORD *)this + 16LL);
      if ( v6 == CFileExtension::Class )
        v7 = CFileExtension::Class(this);
      else
        v7 = v6(this);
      v8 = (const unsigned __int8 *)v7;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassInt_Start);
      v9 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      AcquireSRWLockShared(v9);
      if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
        goto LABEL_19;
      if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
        goto LABEL_19;
      if ( *(_DWORD *)Global_WindowsStorage_esServerMode() != 3 )
      {
        Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
        if ( Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount() )
          goto LABEL_19;
      }
      v11 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)&v8[2 * v12] );
      v13 = (int)CByteHashTable::_GetValue(v11, v8, 2 * (int)v12 + 2, (unsigned __int8 **)&v23, v22, 0LL, 0) < 0;
      v14 = v23;
      if ( v13 )
LABEL_19:
        v14 = (struct IAssociationArray *)&unk_180614B28;
      v15 = *(_DWORD *)v14;
      v16 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      ReleaseSRWLockShared(v16);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassInt_Stop);
      *((_DWORD *)this + 137) = v15;
    }
    if ( !*((_DWORD *)this + 137) )
    {
      v18 = *(_QWORD *)this;
      if ( a3 )
      {
        *((_DWORD *)this + 137) = (*(__int64 (__fastcall **)(CFileExtension *, _QWORD))(v18 + 64))(this, a3);
        v21 = (unsigned __int16 *)(*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
        if ( (int)AssocCreateForDirectory(v21) < 0 )
          goto LABEL_24;
        *((_DWORD *)this + 137) |= CFileExtension::_GetFlagsFromAssocArray(this, v23, a3);
      }
      else
      {
        if ( (*(int (__fastcall **)(CFileExtension *, __int64, GUID *, struct IAssociationArray **))(v18 + 48))(
               this,
               1LL,
               &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
               &v23) < 0 )
        {
LABEL_24:
          if ( a2 && !*((_WORD *)this + 12) )
          {
            v19 = *((_DWORD *)this + 137);
            v20 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
            _SetFileClassInt(v20, 0, v19);
          }
          return *((unsigned int *)this + 137);
        }
        *((_DWORD *)this + 137) = CFileExtension::_GetFlagsFromAssocArray(this, v23, 0);
      }
      (*(void (__fastcall **)(struct IAssociationArray *))(*(_QWORD *)v23 + 16LL))(v23);
      goto LABEL_24;
    }
  }
  return *((unsigned int *)this + 137);
}
