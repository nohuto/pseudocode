/*
 * XREFs of ?SetFileNameAndMode@CExtrinsicPropertyStore@@UEAAJPEBGK@Z @ 0x1803BE980
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1803BE588 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?CreateAlternateStreamFileName@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x180432BC8 (-CreateAlternateStreamFileName@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::SetFileNameAndMode(
        CExtrinsicPropertyStore *this,
        const unsigned __int16 *a2,
        int a3)
{
  int AlternateStreamFileName; // ebx
  unsigned __int16 **v7; // r9
  unsigned __int16 **v8; // r9
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 8, &SRWLock);
  if ( !*((_QWORD *)this + 9)
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)this + 9,
         a2,
         -1) == 2 )
  {
    AlternateStreamFileName = 0;
    if ( *((_QWORD *)this + 9) )
      goto LABEL_8;
    AlternateStreamFileName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (LPVOID *)this + 9,
                                (__int64)a2,
                                0xFFFFFFFFFFFFFFFFuLL);
    if ( AlternateStreamFileName >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
      *((_QWORD *)this + 13) = -1LL;
      *((_QWORD *)this + 14) = -1LL;
      AlternateStreamFileName = Windows::Internal::FilePlaceholderHelper::CreateAlternateStreamFileName(
                                  a2,
                                  L"ms-properties",
                                  (const unsigned __int16 *)this + 48,
                                  v7);
      if ( AlternateStreamFileName >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 184);
        *((_QWORD *)this + 24) = -1LL;
        *((_QWORD *)this + 25) = -1LL;
        AlternateStreamFileName = Windows::Internal::FilePlaceholderHelper::CreateAlternateStreamFileName(
                                    a2,
                                    L"ms-thumbnail",
                                    (const unsigned __int16 *)this + 92,
                                    v8);
        if ( AlternateStreamFileName >= 0 )
LABEL_8:
          *((_DWORD *)this + 30) = a3;
      }
    }
  }
  else
  {
    AlternateStreamFileName = -2147024809;
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)AlternateStreamFileName;
}
