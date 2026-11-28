/*
 * XREFs of ?_LookupFileClassString@@YAJPEBGHPEAGK@Z @ 0x18001775C
 * Callers:
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x180016E30 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 *     LookupCachedPropListByClass @ 0x18020CD90 (LookupCachedPropListByClass.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x1800B015C (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

__int64 __fastcall _LookupFileClassString(const unsigned __int16 *a1, int a2, unsigned __int16 *a3, unsigned int a4)
{
  unsigned __int64 v5; // rdi
  __int64 v7; // rsi
  RTL_SRWLOCK *v8; // rax
  const unsigned __int16 *v9; // r8
  unsigned int v10; // ebx
  RTL_SRWLOCK *v11; // rax

  v5 = a4;
  v7 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassString_Start);
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockShared(v8);
  v9 = (const unsigned __int16 *)*((_QWORD *)_LookupForGet(a1) + v7 + 4);
  if ( v9 )
  {
    v10 = StringCchCopyW(a3, v5, v9);
  }
  else
  {
    *a3 = 0;
    v10 = -2147023728;
  }
  v11 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockShared(v11);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassString_Stop);
  return v10;
}
