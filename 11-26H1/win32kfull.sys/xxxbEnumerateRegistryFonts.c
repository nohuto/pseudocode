/*
 * XREFs of ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 * Callers:
 *     ?xxxLoadPermanentFonts@@YAHXZ
 *     xxxLW_LoadFonts
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 *     ExchangeW32ThreadLock
 *     PopAndFreeAlwaysW32ThreadLock
 *     PopAndFreeW32ThreadLock
 */

__int64 __fastcall xxxbEnumerateRegistryFonts(
        int a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int *v4; // r15
  ULONG v7; // r12d
  __int64 ProfileUserName; // rax
  __int64 v9; // rdx
  void *v10; // rbx
  unsigned int v11; // edi
  unsigned int *v12; // rsi
  struct tagTHREADINFO *v13; // rax
  ULONG v14; // r14d
  NTSTATUS v15; // eax
  __int64 v16; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int128 v20; // [rsp+30h] [rbp-49h] BYREF
  __int128 v21; // [rsp+40h] [rbp-39h] BYREF
  __int64 v22; // [rsp+50h] [rbp-29h]
  _QWORD v23[2]; // [rsp+58h] [rbp-21h] BYREF
  void (*v24)(void *); // [rsp+68h] [rbp-11h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-9h] BYREF
  ULONG ResultLength; // [rsp+E8h] [rbp+6Fh] BYREF
  HANDLE KeyHandle; // [rsp+F8h] [rbp+7Fh] BYREF

  LOWORD(v4) = 0;
  KeyHandle = 0LL;
  ResultLength = 0;
  v22 = -1LL;
  v24 = 0LL;
  v7 = 544;
  ProfileUserName = 0LL;
  v20 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v21 = 0LL;
  if ( a2 == 56 )
  {
    ProfileUserName = CreateProfileUserName((__int64)&v21);
    if ( !ProfileUserName )
    {
      if ( v22 != -1 )
      {
        PopAndFreeAlwaysW32ThreadLock((__int64)&v21, v19);
      }
      return 0LL;
    }
  }
  v10 = (void *)OpenCacheKeyEx(ProfileUserName, a2, 131097LL, 0LL);
  if ( v22 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v21, v9);
    v22 = -1LL;
  }
  if ( !v10 )
  {
    return 0LL;
  }
  v11 = xxxbEnumerateRegistryFontsInternal(v10, a1);
  v12 = (unsigned int *)Win32AllocPoolZInit(544LL, 1919972181LL);
  if ( !v12 )
  {
    return v11;
  }
  v13 = PtiCurrent();
  v14 = 0;
  v23[0] = *((_QWORD *)v13 + 47);
  *((_QWORD *)v13 + 47) = v23;
  v24 = Win32FreePool;
  v23[1] = v12;
  while ( 1 )
  {
    v15 = ZwEnumerateKey(v10, v14, KeyBasicInformation, v12, v7 - 2, &ResultLength);
    if ( v15 != STATUS_BUFFER_OVERFLOW && v15 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    ResultLength += 2;
    v18 = Win32AllocPoolZInit(ResultLength, 1919972181LL);
    v4 = (unsigned int *)v18;
    if ( v18 )
    {
      ExchangeW32ThreadLock(v18, (__int64)v23);
      v7 = ResultLength;
      v12 = v4;
      v15 = ZwEnumerateKey(v10, v14, KeyBasicInformation, v4, ResultLength - 2, &ResultLength);
      LOWORD(v4) = 0;
      if ( v15 != STATUS_BUFFER_OVERFLOW && v15 != STATUS_BUFFER_TOO_SMALL )
      {
        break;
      }
    }
LABEL_14:
    ++v14;
  }
  if ( v15 >= 0 )
  {
    *((_WORD *)v12 + ((unsigned __int64)v12[3] >> 1) + 8) = (_WORD)v4;
    *((_QWORD *)&v20 + 1) = v12 + 4;
    LOWORD(v20) = *((_WORD *)v12 + 6);
    WORD1(v20) = v20;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v20;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v10;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      v11 |= xxxbEnumerateRegistryFontsInternal(KeyHandle, a1);
      ZwClose(KeyHandle);
    }
    goto LABEL_14;
  }
  ZwClose(v10);
  PopAndFreeW32ThreadLock((__int64)v23, v16);
  return v11;
}
