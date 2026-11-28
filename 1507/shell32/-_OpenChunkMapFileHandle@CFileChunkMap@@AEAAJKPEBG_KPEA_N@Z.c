/*
 * XREFs of ?_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z @ 0x1804758E8
 * Callers:
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x1804753A0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
 * Callees:
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateAlternateStreamFileName@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x180432BC8 (-CreateAlternateStreamFileName@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAPEAG@Z.c)
 *     ?SetMapFileSize@CFileChunkMapAccessChannel@@QEAAJPEAX_K@Z @ 0x180475210 (-SetMapFileSize@CFileChunkMapAccessChannel@@QEAAJPEAX_K@Z.c)
 *     ?s_OpenChannel@CFileChunkMapAccessChannel@@SAJPEBG_KPEAPEAXPEAPEAV1@@Z @ 0x180475AE8 (-s_OpenChannel@CFileChunkMapAccessChannel@@SAJPEBG_KPEAPEAXPEAPEAV1@@Z.c)
 *     CreateFileWithUsnSourceInfo @ 0x180581680 (CreateFileWithUsnSourceInfo.c)
 *     SetUsnSourceInfo @ 0x180581E10 (SetUsnSourceInfo.c)
 */

__int64 __fastcall CFileChunkMap::_OpenChunkMapFileHandle(
        CFileChunkMap *this,
        int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        bool *a5)
{
  void **v5; // r15
  int AlternateStreamFileName; // ebx
  unsigned __int16 **v10; // r9
  __int64 v11; // rcx
  int FileWithUsnSourceInfo; // eax
  unsigned __int64 v13; // rdx
  CFileChunkMapAccessChannel **v14; // r12
  bool v15; // si
  HANDLE v16; // rdi
  int v18; // [rsp+30h] [rbp-51h]
  char FileInformation[8]; // [rsp+58h] [rbp-29h] BYREF
  HANDLE hFile; // [rsp+60h] [rbp-21h] BYREF
  wchar_t *Str; // [rsp+68h] [rbp-19h] BYREF
  __int64 v23; // [rsp+70h] [rbp-11h]
  __int64 v24; // [rsp+78h] [rbp-9h]

  v5 = (void **)((char *)this + 120);
  AlternateStreamFileName = 0;
  *a5 = 0;
  if ( ((*((_QWORD *)this + 15) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_z((__int64)this, &FileChunkMap_Create_Start, a3);
    Str = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
    v23 = -1LL;
    v24 = -1LL;
    AlternateStreamFileName = Windows::Internal::FilePlaceholderHelper::CreateAlternateStreamFileName(
                                a3,
                                L"ms-chunkmap",
                                (unsigned __int16 *)&Str,
                                v10);
    if ( AlternateStreamFileName >= 0 )
    {
      hFile = 0LL;
      FileWithUsnSourceInfo = CreateFileWithUsnSourceInfo(
                                Str,
                                0xC0010000,
                                a2 | 0x80000000,
                                0x200000u,
                                v18,
                                3,
                                8,
                                (__int64)&hFile);
      AlternateStreamFileName = FileWithUsnSourceInfo;
      if ( FileWithUsnSourceInfo >= 0 )
      {
        v14 = (CFileChunkMapAccessChannel **)((char *)this + 112);
        v15 = FileWithUsnSourceInfo != 458935;
        AlternateStreamFileName = CFileChunkMapAccessChannel::s_OpenChannel(
                                    *((const unsigned __int16 **)this + 10),
                                    v13,
                                    (void **)this + 13,
                                    (struct CFileChunkMapAccessChannel **)this + 14);
        if ( AlternateStreamFileName >= 0 )
        {
          v16 = hFile;
          AlternateStreamFileName = SetUsnSourceInfo(hFile, 8LL);
          if ( AlternateStreamFileName < 0 )
            goto LABEL_12;
          if ( v15 )
            AlternateStreamFileName = CFileChunkMapAccessChannel::SetMapFileSize(
                                        *v14,
                                        v16,
                                        ((((unsigned __int64)(a4 + 0x3FFFF) >> 18) + 7) >> 3) + 31);
          if ( AlternateStreamFileName < 0 )
          {
LABEL_12:
            if ( v15 )
            {
              FileInformation[0] = 1;
              if ( SetFileInformationByHandle(v16, FileDispositionInfo, FileInformation, 1u) )
                AlternateStreamFileName = 0;
              else
                AlternateStreamFileName = ResultFromKnownLastError();
            }
          }
          else
          {
            hFile = 0LL;
            CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v5);
            *v5 = v16;
            *a5 = v15;
          }
        }
      }
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_zq(v11, &FileChunkMap_Create_Stop, a3, AlternateStreamFileName);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
  }
  return (unsigned int)AlternateStreamFileName;
}
