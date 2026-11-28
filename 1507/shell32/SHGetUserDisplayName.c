/*
 * XREFs of SHGetUserDisplayName @ 0x18020E870
 * Callers:
 *     ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180253150 (-InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z @ 0x180346400 (-s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x1803626B0 (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x180393D74 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     IsSystemUpgradeInProgress @ 0x1800FD2FC (IsSystemUpgradeInProgress.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ResultFromKnownError@@YAJK@Z @ 0x1801EDFCC (-ResultFromKnownError@@YAJK@Z.c)
 */

__int64 __fastcall SHGetUserDisplayName(unsigned __int16 *a1, PULONG nSize)
{
  __int64 v4; // rbp
  int v5; // ebx
  DWORD LastError; // ebx
  DWORD Info; // eax
  char *v8; // r8
  __int64 v9; // rax
  int v10; // ecx
  LPBYTE bufptr; // [rsp+20h] [rbp-248h] BYREF
  DWORD pcbBuffer; // [rsp+28h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( !a1 || !nSize )
    return (unsigned int)-2147024809;
  v4 = *nSize;
  v5 = 0;
  if ( IsSystemUpgradeInProgress() )
  {
    *a1 = 0;
    *nSize = 0;
    return (unsigned int)v5;
  }
  if ( GetUserNameExW(NameDisplay, a1, nSize) )
    return (unsigned int)v5;
  pcbBuffer = 257;
  LastError = GetLastError();
  if ( !GetUserNameW(Buffer, &pcbBuffer) )
    return (unsigned int)ResultFromKnownLastError();
  if ( LastError == 1332 )
  {
    Info = NetUserGetInfo(0LL, Buffer, 2u, &bufptr);
    if ( !Info )
    {
      v8 = (char *)*((_QWORD *)bufptr + 8);
      if ( *(_WORD *)v8 )
      {
        v5 = StringCchCopyW((char *)a1, v4, v8);
        if ( v5 >= 0 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( a1[v9] );
          *nSize = v9 + 1;
        }
      }
      else
      {
        v5 = -2147467259;
      }
      NetApiBufferFree(bufptr);
      goto LABEL_19;
    }
    v10 = Info;
  }
  else
  {
    v10 = LastError;
  }
  v5 = ResultFromKnownError(v10);
LABEL_19:
  if ( v5 < 0 )
  {
    v5 = StringCchCopyW((char *)a1, v4, (char *)Buffer);
    if ( v5 >= 0 )
      *nSize = pcbBuffer;
  }
  return (unsigned int)v5;
}
