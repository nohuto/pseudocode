/*
 * XREFs of ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803BED90
 * Callers:
 *     ?Commit@CExtrinsicPropertyStore@@UEAAJXZ @ 0x1803BE3D0 (-Commit@CExtrinsicPropertyStore@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFileHandleObjectAndDuplicateHandle@CExtrinsicPropertyStore@@AEAAJPEAPEAUIFileHandle@@PEAPEAXK@Z @ 0x1803BF398 (-_GetFileHandleObjectAndDuplicateHandle@CExtrinsicPropertyStore@@AEAAJPEAPEAUIFileHandle@@PEAPEA.c)
 *     ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C2140 (-FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1804331CC (-GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_.c)
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x18043336C (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x18043344C (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 *     ?CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@W4PLACEHOLDER_STATES@@AEBU_GUID@@PEAPEAX@Z @ 0x180474790 (-CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMAT.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::_CommitPlaceholderProperties(CExtrinsicPropertyStore *this)
{
  signed int FileHandleObjectAndDuplicateHandle; // ebx
  char v3; // cl
  __int64 v4; // rax
  char v5; // di
  __int128 v6; // xmm1
  void **v7; // r8
  enum PLACEHOLDER_STATES *v8; // r9
  signed int FilePlaceholderInformationAndStates; // eax
  unsigned int v11; // r8d
  __int64 v12; // rax
  void **v13; // [rsp+28h] [rbp-31h]
  _OWORD v14[2]; // [rsp+30h] [rbp-29h] BYREF
  HANDLE hFile; // [rsp+50h] [rbp-9h] BYREF
  Windows::Internal::FilePlaceholderHelper *v16; // [rsp+58h] [rbp-1h] BYREF
  struct IFileHandle *v17; // [rsp+60h] [rbp+7h] BYREF
  BOOL v18[2]; // [rsp+68h] [rbp+Fh] BYREF
  struct _GUID v19; // [rsp+70h] [rbp+17h] BYREF
  __int64 v20; // [rsp+80h] [rbp+27h]

  hFile = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
  FileHandleObjectAndDuplicateHandle = CExtrinsicPropertyStore::_GetFileHandleObjectAndDuplicateHandle(
                                         this,
                                         &v17,
                                         &hFile,
                                         0x80000000);
  if ( FileHandleObjectAndDuplicateHandle >= 0 )
  {
    if ( GetFileInformationByHandleEx(hFile, FileStandardInfo, v19.Data4, 0x18u)
      || (FileHandleObjectAndDuplicateHandle = ResultFromKnownLastError(), FileHandleObjectAndDuplicateHandle >= 0) )
    {
      *(_QWORD *)v18 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v18);
      FileHandleObjectAndDuplicateHandle = Windows::Internal::FilePlaceholderHelper::CreateFileChunkMap(
                                             *((Windows::Internal::FilePlaceholderHelper **)this + 11),
                                             (const unsigned __int16 *)this + 76,
                                             (const struct FILE_PLACEHOLDER_INFORMATION *)*((unsigned int *)this + 47),
                                             (enum PLACEHOLDER_STATES)&GUID_0095a475_f357_475c_a5b7_cb183e48a1be,
                                             (const struct _GUID *)v18,
                                             v13);
      if ( FileHandleObjectAndDuplicateHandle >= 0 )
      {
        v3 = *((_BYTE *)this + 184);
        if ( !v3 || !*((_BYTE *)this + 185) && ((v4 = *((_QWORD *)this + 21), v4 == -1) || v4 == v20) )
        {
          v5 = 0;
          if ( !v3 )
          {
            if ( GetFileInformationByHandleEx(hFile, FileAttributeTagInfo, &v16, 8u) )
            {
              FileHandleObjectAndDuplicateHandle = 0;
            }
            else
            {
              FileHandleObjectAndDuplicateHandle = ResultFromKnownLastError();
              if ( FileHandleObjectAndDuplicateHandle < 0 )
                goto LABEL_24;
            }
            if ( *((_BYTE *)this + 185) )
              goto LABEL_24;
            if ( (Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                    (Windows::Internal::FilePlaceholderHelper *)(unsigned int)v16,
                    HIDWORD(v16),
                    v11) & 2) == 0 )
              goto LABEL_24;
            v12 = *((_QWORD *)this + 21);
            if ( v12 != -1 && v12 != v20 )
              goto LABEL_24;
            FilePlaceholderInformationAndStates = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v18 + 40LL))(
                                                    *(_QWORD *)v18,
                                                    2LL);
            goto LABEL_23;
          }
        }
        else
        {
          v5 = 1;
        }
        v6 = *(_OWORD *)((char *)this + 168);
        v14[0] = *(_OWORD *)((char *)this + 152);
        v14[1] = v6;
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
        FileHandleObjectAndDuplicateHandle = CExtrinsicPropertyStore::_GetFileHandleObjectAndDuplicateHandle(
                                               this,
                                               &v17,
                                               &hFile,
                                               0x40000000u);
        if ( FileHandleObjectAndDuplicateHandle >= 0 )
        {
          if ( !v5 )
          {
LABEL_19:
            if ( FileHandleObjectAndDuplicateHandle < 0 )
              goto LABEL_24;
            if ( !*((_BYTE *)this + 184) )
              goto LABEL_24;
            FileHandleObjectAndDuplicateHandle = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                                                   hFile,
                                                   v14,
                                                   0LL,
                                                   0LL);
            if ( FileHandleObjectAndDuplicateHandle < 0 )
              goto LABEL_24;
            FilePlaceholderInformationAndStates = Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStates(
                                                    hFile,
                                                    (char *)this + 152,
                                                    0LL,
                                                    v8);
            *((_BYTE *)this + 184) = 0;
LABEL_23:
            FileHandleObjectAndDuplicateHandle = FilePlaceholderInformationAndStates;
            goto LABEL_24;
          }
          FileHandleObjectAndDuplicateHandle = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v18 + 40LL))(
                                                 *(_QWORD *)v18,
                                                 1LL);
          if ( FileHandleObjectAndDuplicateHandle >= 0 )
          {
            *(_QWORD *)&v19.Data1 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
            FileHandleObjectAndDuplicateHandle = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
                                                   (Windows::Internal::FilePlaceholderHelper *)&GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
                                                   &v19,
                                                   v7);
            if ( FileHandleObjectAndDuplicateHandle >= 0 )
            {
              FileHandleObjectAndDuplicateHandle = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v19.Data1
                                                                                             + 24LL))(
                                                     *(_QWORD *)&v19.Data1,
                                                     *((unsigned int *)this + 49));
              if ( FileHandleObjectAndDuplicateHandle >= 0 )
              {
                v16 = 0LL;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
                FileHandleObjectAndDuplicateHandle = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Windows::Internal::FilePlaceholderHelper **))&v19.Data1)(
                                                       *(_QWORD *)&v19.Data1,
                                                       &GUID_c8b34e60_6ee3_4881_9138_6b4fb6bfb461,
                                                       &v16);
                if ( FileHandleObjectAndDuplicateHandle >= 0 )
                  FileHandleObjectAndDuplicateHandle = (*(__int64 (__fastcall **)(Windows::Internal::FilePlaceholderHelper *, struct IFileHandle *, _QWORD))(*(_QWORD *)v16 + 32LL))(
                                                         v16,
                                                         v17,
                                                         0LL);
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
              }
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
            goto LABEL_19;
          }
        }
      }
LABEL_24:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v18);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
  return (unsigned int)FileHandleObjectAndDuplicateHandle;
}
