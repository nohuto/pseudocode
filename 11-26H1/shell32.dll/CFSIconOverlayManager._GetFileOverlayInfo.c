/*
 * XREFs of ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z
 * Callers:
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z
 *     ?GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z
 * Callees:
 *     ??$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAEAH@Z
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     McGenEventWrite_EtwEventWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall CFSIconOverlayManager::_GetFileOverlayInfo(
        __int64 this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        int *a5,
        unsigned int a6)
{
  int v6; // r15d
  __int64 v7; // r12
  int *v8; // rax
  int v9; // esi
  int i; // edi
  unsigned int v11; // ebx
  char *ItemPtr; // rbx
  __int64 v14; // rax
  int v15; // r15d
  int v16; // eax
  CFSIconOverlayManager *v17; // rcx
  int ImageIndex; // eax
  int j; // esi
  __int64 v20; // rax
  int v21; // eax
  int v22; // [rsp+30h] [rbp-C8h]
  unsigned int v23; // [rsp+34h] [rbp-C4h]
  int v24; // [rsp+38h] [rbp-C0h] BYREF
  int v25; // [rsp+3Ch] [rbp-BCh]
  const unsigned __int16 *v26; // [rsp+40h] [rbp-B8h]
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+48h] [rbp-B0h] BYREF
  _WORD v28[40]; // [rsp+60h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v6 = a4;
  v7 = this;
  v25 = a4;
  v23 = a3;
  v26 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_GetFileOverlayInfo_Start, a3, 1u, &v27);
  }
  *a5 = -1;
  if ( a6 - 1 <= 1 )
  {
    AcquireSRWLockShared((PSRWLOCK)(v7 + 24));
    v8 = *(int **)(v7 + 16);
    if ( v8 )
    {
      v9 = *v8;
    }
    else
    {
      v9 = 0;
    }
    v22 = v9;
    ReleaseSRWLockShared((PSRWLOCK)(v7 + 24));
    for ( i = 0; ; ++i )
    {
      while ( 1 )
      {
        v11 = -2147467259;
        if ( i >= v9 )
        {
          goto LABEL_14;
        }
        AcquireSRWLockShared((PSRWLOCK)(v7 + 24));
        ItemPtr = (char *)DSA_GetItemPtr(*(HDSA *)(v7 + 16), i);
        ReleaseSRWLockShared((PSRWLOCK)(v7 + 24));
        if ( ItemPtr )
        {
          if ( *((_DWORD *)ItemPtr + 9) < v6 )
          {
            this = *(_QWORD *)ItemPtr;
            if ( *(_QWORD *)ItemPtr )
            {
              if ( !(*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)this + 24LL))(
                      this,
                      v26,
                      v23) )
              {
                break;
              }
            }
          }
        }
        ++i;
      }
      v14 = 28LL;
      v15 = i + 5;
      v24 = i + 5;
      this = 32LL;
      if ( a6 != 2 )
      {
        v14 = 32LL;
      }
      v16 = *(_DWORD *)&ItemPtr[v14];
      *a5 = v16;
      if ( v16 == -1 )
      {
        break;
      }
LABEL_21:
      if ( *a5 != -1 )
      {
        v11 = 0;
        goto LABEL_14;
      }
      v6 = v25;
    }
    AcquireSRWLockExclusive((PSRWLOCK)(v7 + 24));
    ImageIndex = *((_DWORD *)ItemPtr + 7);
    if ( ImageIndex == -1 )
    {
      ImageIndex = CFSIconOverlayManager::_GetImageIndex(v17, (const struct FSIconOverlay *)ItemPtr);
      if ( ImageIndex == -1 )
      {
        *(_QWORD *)(ItemPtr + 28) = 0LL;
LABEL_43:
        ReleaseSRWLockExclusive((PSRWLOCK)(v7 + 24));
        goto LABEL_21;
      }
      *((_DWORD *)ItemPtr + 7) = ImageIndex;
    }
    if ( ImageIndex > 0 )
    {
      if ( a6 != 2 )
      {
        if ( *((_DWORD *)ItemPtr + 8) == -1 )
        {
          if ( v15 < 15 )
          {
            for ( j = 0; ; ++j )
            {
              if ( j >= 6 )
              {
                *((_DWORD *)ItemPtr + 8) = v15;
                goto LABEL_36;
              }
              v20 = Global_WindowsStorage_Untyped_rgshil(v17);
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v20 + 8LL * j) + 40LL))(
                     *(_QWORD *)(v20 + 8LL * j),
                     *((unsigned int *)ItemPtr + 7),
                     (unsigned int)v15) < 0 )
              {
                break;
              }
            }
            if ( j > 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgs();
            }
LABEL_36:
            v9 = v22;
          }
          if ( *((_DWORD *)ItemPtr + 8) == -1 )
          {
            v28[0] = 0;
            v21 = SHStringFromGUIDW((__int64)(ItemPtr + 8), (__int64)v28, 39LL);
            if ( v21 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                878LL,
                (__int64)"shell\\shell32\\ovrlaymn.cpp",
                (const char *)(unsigned int)v21);
            }
            CloudFilesTelemetry::IconOverlayHandler_CachingOvrlayIndexFailed<unsigned short (&)[39],int &>(
              (__int64)v28,
              &v24);
          }
        }
        ImageIndex = *((_DWORD *)ItemPtr + 8);
      }
      *a5 = ImageIndex;
    }
    goto LABEL_43;
  }
  v11 = -2147024809;
LABEL_14:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_GetFileOverlayInfo_Stop, a3, 1u, &v27);
  }
  return v11;
}
